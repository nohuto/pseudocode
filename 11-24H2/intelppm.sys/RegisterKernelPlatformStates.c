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
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall RegisterKernelPlatformStates(__int64 a1)
{
  __int64 v1; // rbx
  int v2; // esi
  __int64 v3; // r14
  int ProcessorNumberFromIndex; // ebx
  unsigned int v5; // r12d
  char *Pool2; // rdi
  _DWORD *v7; // r15
  unsigned int v8; // r13d
  char *v9; // rbp
  int v10; // ecx
  __int64 v11; // r10
  __int64 v12; // rax
  __int64 v13; // rdx
  bool IsAnyHypervisorPresent; // al
  void *v15; // rcx
  USHORT v16; // r9
  UCHAR v17; // dl
  ULONG v18; // r8d
  PVOID *v19; // rsi
  __int64 v20; // rbp

  v1 = a1;
  v2 = dword_140019174;
  if ( byte_140019A88 && dword_140019A84 > (unsigned int)dword_140019174 )
  {
    v2 = dword_140019A84;
  }
  v3 = (unsigned int)dword_14001980C;
  if ( !dword_14001980C )
  {
    return 0;
  }
  v5 = (48 * dword_14001980C + 51) & 0xFFFFFFFC;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v5 + 8 * dword_14001980C * v2, (ULONG)1919119952);
  if ( !Pool2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)4,
        0x10u,
        (LPGUID)&WPP_662aec314a513a40b20add3a4cbfc493_Traceguids);
    }
    return (unsigned int)-1073741670;
  }
  v7 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(16 * v2 + 40), (ULONG)1919119952);
  if ( v7 )
  {
    v8 = 0;
    if ( (_DWORD)v3 )
    {
      v9 = Pool2 + 56;
      while ( 1 )
      {
        memset(v7, 0, (unsigned int)(16 * v2 + 40));
        *v7 = v8;
        v7[8] = v2;
        ProcessorNumberFromIndex = ((__int64 (__fastcall *)(_QWORD, _DWORD *, _QWORD))qword_140019510)(
                                     *(_QWORD *)(v1 + 1120),
                                     v7,
                                     0LL);
        if ( ProcessorNumberFromIndex < 0 )
        {
          break;
        }
        ProcessorNumberFromIndex = ValidatePlatformIdleState(v7);
        if ( ProcessorNumberFromIndex < 0 )
        {
          goto LABEL_33;
        }
        v1 = a1;
        PepQueryName(a1, v8, 0x1Bu, (__int64)(v9 + 16));
        *(_DWORD *)v9 = v7[5];
        *((_DWORD *)v9 + 1) = v7[6];
        *(v9 - 3) = *((_BYTE *)v7 + 16);
        if ( *((_QWORD *)v7 + 1) )
        {
          *(v9 - 4) = 1;
          ProcessorNumberFromIndex = KeGetProcessorNumberFromIndex(
                                       *(ULONG *)(*((_QWORD *)v7 + 1) + 56LL),
                                       (PPROCESSOR_NUMBER)v9 - 2);
          if ( ProcessorNumberFromIndex < 0 )
          {
            goto LABEL_33;
          }
          v1 = a1;
        }
        v10 = v7[7];
        v11 = 0LL;
        v12 = v5;
        v5 += 8 * v2;
        *((_DWORD *)v9 + 2) = v10;
        *((_QWORD *)v9 + 4) = &Pool2[v12];
        if ( v10 )
        {
          do
          {
            v13 = *((_QWORD *)v9 + 4);
            *(_DWORD *)(v13 + 8 * v11) = *(_DWORD *)(*(_QWORD *)&v7[4 * (unsigned int)v11 + 10] + 56LL);
            *(_BYTE *)(v13 + 8 * v11 + 4) = v7[4 * (unsigned int)v11 + 12];
            *(_BYTE *)(v13 + 8 * v11 + 6) = BYTE2(v7[4 * (unsigned int)v11 + 12]);
            *(_BYTE *)(v13 + 8 * v11 + 5) = BYTE1(v7[4 * (unsigned int)v11 + 12]);
            v11 = (unsigned int)(v11 + 1);
          }
          while ( (unsigned int)v11 < *((_DWORD *)v9 + 2) );
        }
        ++v8;
        v9 += 48;
        if ( v8 >= (unsigned int)v3 )
        {
          goto LABEL_24;
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v16 = 18;
        v17 = 3;
        v18 = 2;
LABEL_31:
        WPP_RECORDER_SF_D(
          WPP_GLOBAL_Control->AutoLogContext,
          v17,
          v18,
          v16,
          (LPGUID)&WPP_662aec314a513a40b20add3a4cbfc493_Traceguids,
          ProcessorNumberFromIndex);
      }
    }
    else
    {
LABEL_24:
      *(_DWORD *)Pool2 = 82;
      *((_DWORD *)Pool2 + 1) = dword_14001980C;
      *((_QWORD *)Pool2 + 4) = PepQueryPlatformStateResidency;
      IsAnyHypervisorPresent = HviIsAnyHypervisorPresent();
      v15 = PepIdleVmTest;
      if ( !IsAnyHypervisorPresent )
      {
        v15 = PepIdleTest;
      }
      *((_QWORD *)Pool2 + 1) = v15;
      *((_QWORD *)Pool2 + 2) = PepIdlePreExecute;
      *((_QWORD *)Pool2 + 3) = PepIdleComplete;
      ProcessorNumberFromIndex = ((__int64 (__fastcall *)(char *))qword_1400194B8)(Pool2);
      if ( ProcessorNumberFromIndex < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_33;
        }
        v16 = 19;
        v17 = 2;
        v18 = 3;
        goto LABEL_31;
      }
      Src = Pool2;
      Pool2 = 0LL;
      byte_140019810 = 1;
      ProcLibTracePlatformIdleStates(0);
      ProcessorNumberFromIndex = 0;
    }
LABEL_33:
    ExFreePoolWithTag(v7, (ULONG)1919119952);
    if ( !Pool2 )
    {
      return (unsigned int)ProcessorNumberFromIndex;
    }
    goto LABEL_34;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)4,
      0x11u,
      (LPGUID)&WPP_662aec314a513a40b20add3a4cbfc493_Traceguids);
  }
  ProcessorNumberFromIndex = -1073741670;
LABEL_34:
  if ( (_DWORD)v3 )
  {
    v19 = (PVOID *)(Pool2 + 80);
    v20 = v3;
    do
    {
      if ( *v19 )
      {
        ExFreePoolWithTag(*v19, (ULONG)1919119952);
      }
      v19 += 6;
      --v20;
    }
    while ( v20 );
  }
  ExFreePoolWithTag(Pool2, (ULONG)1919119952);
  return (unsigned int)ProcessorNumberFromIndex;
}
