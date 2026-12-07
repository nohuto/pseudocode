/*
 * XREFs of RegisterKernelPlatformStates
 * Callers:
 *     RegisterIdleComplete
 * Callees:
 *     _guard_dispatch_icall
 *     HviIsAnyHypervisorPresent
 *     memset
 *     PepQueryName
 *     ProcLibTracePlatformIdleStates
 *     ValidatePlatformIdleState
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall RegisterKernelPlatformStates(__int64 a1)
{
  __int64 v1; // rbx
  int v2; // esi
  __int64 v3; // r14
  int ProcessorNumberFromIndex; // ebx
  unsigned int v5; // r12d
  char *Pool2; // rdi
  SIZE_T v7; // r13
  _DWORD *v8; // r15
  __int64 v9; // rbp
  char *v10; // rbx
  int v11; // ecx
  __int64 v12; // r10
  __int64 v13; // rax
  __int64 v14; // r8
  USHORT v15; // r9
  UCHAR v16; // dl
  ULONG v17; // r8d
  bool IsAnyHypervisorPresent; // al
  void *v19; // rcx
  PVOID *v20; // rsi
  __int64 v21; // rbp

  v1 = a1;
  v2 = dword_1400165E4;
  if ( byte_140016F10 && dword_140016F0C > (unsigned int)dword_1400165E4 )
  {
    v2 = dword_140016F0C;
  }
  v3 = (unsigned int)dword_140016C94;
  if ( !dword_140016C94 )
  {
    return 0;
  }
  v5 = (48 * dword_140016C94 + 51) & 0xFFFFFFFC;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v5 + 8 * dword_140016C94 * v2, (ULONG)1919119952);
  if ( !Pool2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)4,
        0x10u,
        (LPGUID)&WPP_cba3f7556d013b244d3f95d724507a97_Traceguids);
    }
    return (unsigned int)-1073741670;
  }
  v7 = (unsigned int)(16 * v2 + 40);
  v8 = ExAllocatePool2(POOL_FLAG_PAGED, v7, (ULONG)1919119952);
  if ( v8 )
  {
    v9 = 0LL;
    if ( (_DWORD)v3 )
    {
      while ( 1 )
      {
        memset(v8, 0, v7);
        *v8 = v9;
        v8[8] = v2;
        ProcessorNumberFromIndex = ((__int64 (__fastcall *)(_QWORD, _DWORD *, _QWORD))qword_140016988)(
                                     *(_QWORD *)(v1 + 1120),
                                     v8,
                                     0LL);
        if ( ProcessorNumberFromIndex < 0 )
        {
          break;
        }
        ProcessorNumberFromIndex = ValidatePlatformIdleState(v8);
        if ( ProcessorNumberFromIndex < 0 )
        {
          goto LABEL_32;
        }
        v10 = &Pool2[48 * v9];
        PepQueryName(a1, v9, 0x1Bu, (__int64)(v10 + 72));
        *((_DWORD *)v10 + 14) = v8[5];
        *((_DWORD *)v10 + 15) = v8[6];
        v10[53] = *((_BYTE *)v8 + 16);
        if ( *((_QWORD *)v8 + 1) )
        {
          Pool2[48 * v9 + 52] = 1;
          ProcessorNumberFromIndex = KeGetProcessorNumberFromIndex(
                                       *(ULONG *)(*((_QWORD *)v8 + 1) + 56LL),
                                       (PPROCESSOR_NUMBER)v10 + 12);
          if ( ProcessorNumberFromIndex < 0 )
          {
            goto LABEL_32;
          }
        }
        v11 = v8[7];
        v12 = 0LL;
        v13 = v5;
        v5 += 8 * v2;
        *(_DWORD *)&Pool2[48 * v9 + 64] = v11;
        *(_QWORD *)&Pool2[48 * v9 + 88] = &Pool2[v13];
        if ( v11 )
        {
          do
          {
            v14 = *(_QWORD *)&Pool2[48 * v9 + 88];
            *(_DWORD *)(v14 + 8 * v12) = *(_DWORD *)(*(_QWORD *)&v8[4 * (unsigned int)v12 + 10] + 56LL);
            *(_BYTE *)(v14 + 8 * v12 + 4) = v8[4 * v12 + 12];
            *(_BYTE *)(v14 + 8 * v12 + 6) = BYTE2(v8[4 * (unsigned int)v12 + 12]);
            *(_BYTE *)(v14 + 8 * v12 + 5) = BYTE1(v8[4 * (unsigned int)v12 + 12]);
            v12 = (unsigned int)(v12 + 1);
          }
          while ( (unsigned int)v12 < *(_DWORD *)&Pool2[48 * v9 + 64] );
        }
        v9 = (unsigned int)(v9 + 1);
        if ( (unsigned int)v9 >= (unsigned int)v3 )
        {
          goto LABEL_26;
        }
        v1 = a1;
        v7 = (unsigned int)(16 * v2 + 40);
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v15 = 18;
        v16 = 3;
        v17 = 2;
LABEL_25:
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->AutoLogContext,
          v16,
          v17,
          v15,
          (LPGUID)&WPP_cba3f7556d013b244d3f95d724507a97_Traceguids,
          ProcessorNumberFromIndex);
      }
    }
    else
    {
LABEL_26:
      *(_DWORD *)Pool2 = 87;
      *((_DWORD *)Pool2 + 1) = dword_140016C94;
      *((_QWORD *)Pool2 + 4) = PepQueryPlatformStateResidency;
      IsAnyHypervisorPresent = HviIsAnyHypervisorPresent();
      v19 = PepIdleVmTest;
      if ( !IsAnyHypervisorPresent )
      {
        v19 = PepIdleTest;
      }
      *((_QWORD *)Pool2 + 1) = v19;
      *((_QWORD *)Pool2 + 2) = PepIdlePreExecute;
      *((_QWORD *)Pool2 + 3) = PepIdleComplete;
      ProcessorNumberFromIndex = ((__int64 (__fastcall *)(char *))qword_140016930)(Pool2);
      if ( ProcessorNumberFromIndex >= 0 )
      {
        Src = Pool2;
        Pool2 = 0LL;
        byte_140016C98 = 1;
        ProcLibTracePlatformIdleStates(0);
        ProcessorNumberFromIndex = 0;
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v15 = 19;
        v16 = 2;
        v17 = 3;
        goto LABEL_25;
      }
    }
LABEL_32:
    ExFreePoolWithTag(v8, (ULONG)1919119952);
    if ( !Pool2 )
    {
      return (unsigned int)ProcessorNumberFromIndex;
    }
    goto LABEL_33;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)4,
      0x11u,
      (LPGUID)&WPP_cba3f7556d013b244d3f95d724507a97_Traceguids);
  }
  ProcessorNumberFromIndex = -1073741670;
LABEL_33:
  if ( (_DWORD)v3 )
  {
    v20 = (PVOID *)(Pool2 + 80);
    v21 = v3;
    do
    {
      if ( *v20 )
      {
        ExFreePoolWithTag(*v20, (ULONG)1919119952);
      }
      v20 += 6;
      --v21;
    }
    while ( v21 );
  }
  ExFreePoolWithTag(Pool2, (ULONG)1919119952);
  return (unsigned int)ProcessorNumberFromIndex;
}
