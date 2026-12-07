/*
 * XREFs of UpdateKernelPlatformStates
 * Callers:
 *     AcpiCStateNotifyWorker
 *     PepUpdatePlatformStateWorker
 * Callees:
 *     _guard_dispatch_icall
 *     memmove
 *     memset
 *     ProcLibTracePlatformIdleStates
 *     ValidatePlatformIdleState
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall UpdateKernelPlatformStates(__int64 a1, char a2)
{
  char v2; // r15
  _DWORD *v3; // rsi
  unsigned int *v4; // rbx
  int v5; // r13d
  unsigned int v6; // r14d
  PVOID v7; // rdi
  unsigned int v8; // r15d
  unsigned int *Pool2; // rax
  signed __int64 v10; // rdi
  unsigned int *v11; // rbp
  __int64 v12; // r12
  __int64 v13; // rcx
  _BYTE *v14; // rcx
  size_t v15; // r8
  PVOID v16; // rbp
  int ProcessorNumberFromIndex; // edi
  SIZE_T v18; // rdi
  __int64 v19; // r12
  __int64 v20; // r8
  __int64 v21; // r15
  unsigned int *v22; // rdx
  unsigned int v23; // eax
  __int64 v24; // r10
  __int64 v25; // r8
  char v29; // [rsp+90h] [rbp+18h]

  v29 = 0;
  v2 = a2;
  v3 = 0LL;
  v4 = 0LL;
  v5 = 0;
  v6 = 0;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
    WdfDriverGlobals,
    qword_1400165E8,
    0LL);
  v7 = Src;
  if ( Src )
  {
    v6 = *((_DWORD *)Src + 1);
    v5 = dword_1400165E4;
    v8 = (48 * v6 + 51) & 0xFFFFFFFC;
    Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, v8 + 8 * dword_1400165E4 * v6, (ULONG)1919119952);
    v4 = Pool2;
    if ( Pool2 )
    {
      memmove(Pool2, v7, (int)(48 * v6 + 48));
      if ( v6 )
      {
        v10 = (_BYTE *)v7 - (_BYTE *)v4;
        v11 = v4 + 16;
        v12 = v6;
        do
        {
          v13 = v8;
          v8 += 8 * v5;
          v14 = (char *)v4 + v13;
          v15 = 8LL * *v11;
          *((_QWORD *)v11 + 3) = v14;
          memmove(v14, *(const void **)((char *)v11 + v10 + 24), v15);
          v11 += 12;
          --v12;
        }
        while ( v12 );
        v3 = 0LL;
      }
    }
    v2 = a2;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, qword_1400165E8);
  v16 = 0LL;
  if ( !v4 )
  {
    ProcessorNumberFromIndex = -1073741670;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)4,
        0x18u,
        (LPGUID)&WPP_cba3f7556d013b244d3f95d724507a97_Traceguids);
    }
    return (unsigned int)ProcessorNumberFromIndex;
  }
  if ( !v2 )
  {
LABEL_28:
    *((_BYTE *)v4 + 40) = 1;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
      WdfDriverGlobals,
      qword_1400165E8,
      0LL);
    ProcessorNumberFromIndex = ((__int64 (__fastcall *)(unsigned int *))qword_140016930)(v4);
    if ( ProcessorNumberFromIndex < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          (ULONG)3,
          0x1Au,
          (LPGUID)&WPP_cba3f7556d013b244d3f95d724507a97_Traceguids,
          ProcessorNumberFromIndex);
      }
    }
    else
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
        WdfDriverGlobals,
        qword_1400165F8,
        0LL);
      v16 = Src;
      Src = v4;
      v4 = 0LL;
      ProcLibTracePlatformIdleStates(0);
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(
        WdfDriverGlobals,
        qword_1400165F8);
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(
      WdfDriverGlobals,
      qword_1400165E8);
    if ( !v3 )
    {
LABEL_34:
      if ( !v4 )
      {
        goto LABEL_36;
      }
      goto LABEL_35;
    }
LABEL_33:
    ExFreePoolWithTag(v3, (ULONG)1919119952);
    goto LABEL_34;
  }
  v18 = (unsigned int)(16 * v5 + 40);
  v3 = ExAllocatePool2(POOL_FLAG_PAGED, v18, (ULONG)1919119952);
  if ( v3 )
  {
    v19 = 0LL;
    if ( v6 )
    {
      do
      {
        memset(v3, 0, v18);
        LOBYTE(v20) = 1;
        *v3 = v19;
        v3[8] = v5;
        if ( (int)((__int64 (__fastcall *)(_QWORD, _DWORD *, __int64))qword_140016988)(*(_QWORD *)(a1 + 1120), v3, v20) >= 0 )
        {
          ProcessorNumberFromIndex = ValidatePlatformIdleState(v3);
          if ( ProcessorNumberFromIndex < 0 )
          {
            goto LABEL_33;
          }
          v29 = 1;
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
            WdfDriverGlobals,
            qword_1400165F8,
            0LL);
          v21 = 12 * v19;
          v22 = &v4[12 * v19 + 12];
          v22[2] = v3[5];
          v22[3] = v3[6];
          *((_BYTE *)v22 + 5) = *((_BYTE *)v3 + 16);
          if ( *((_QWORD *)v3 + 1) )
          {
            LOBYTE(v4[v21 + 13]) = 1;
            ProcessorNumberFromIndex = KeGetProcessorNumberFromIndex(
                                         *(ULONG *)(*((_QWORD *)v3 + 1) + 56LL),
                                         (PPROCESSOR_NUMBER)v22);
            if ( ProcessorNumberFromIndex < 0 )
            {
              (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(
                WdfDriverGlobals,
                qword_1400165F8);
              goto LABEL_33;
            }
          }
          memset(*(void **)&v4[v21 + 22], 0, 8LL * v4[v21 + 16]);
          v23 = v3[7];
          v24 = 0LL;
          for ( v4[v21 + 16] = v23; (unsigned int)v24 < v4[v21 + 16]; v24 = (unsigned int)(v24 + 1) )
          {
            v25 = *(_QWORD *)&v4[v21 + 22];
            *(_DWORD *)(v25 + 8 * v24) = *(_DWORD *)(*(_QWORD *)&v3[4 * (unsigned int)v24 + 10] + 56LL);
            *(_BYTE *)(v25 + 8 * v24 + 4) = v3[4 * v24 + 12];
            *(_BYTE *)(v25 + 8 * v24 + 6) = BYTE2(v3[4 * (unsigned int)v24 + 12]);
            *(_BYTE *)(v25 + 8 * v24 + 5) = BYTE1(v3[4 * (unsigned int)v24 + 12]);
          }
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(
            WdfDriverGlobals,
            qword_1400165F8);
          v18 = (unsigned int)(16 * v5 + 40);
        }
        v19 = (unsigned int)(v19 + 1);
      }
      while ( (unsigned int)v19 < v6 );
      if ( v29 )
      {
        goto LABEL_28;
      }
    }
    ProcessorNumberFromIndex = 0;
    goto LABEL_33;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)4,
      0x19u,
      (LPGUID)&WPP_cba3f7556d013b244d3f95d724507a97_Traceguids);
  }
  ProcessorNumberFromIndex = -1073741670;
LABEL_35:
  ExFreePoolWithTag(v4, (ULONG)1919119952);
LABEL_36:
  if ( v16 )
  {
    ExFreePoolWithTag(v16, (ULONG)1919119952);
  }
  return (unsigned int)ProcessorNumberFromIndex;
}
