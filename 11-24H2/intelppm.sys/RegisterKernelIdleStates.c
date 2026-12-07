/*
 * XREFs of RegisterKernelIdleStates
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DeregisterKernelIdleDomains
 *     DisplayKernelIdleStates
 *     RegisterIdleComplete
 *     RegisterKernelCStates
 *     RegisterKernelIdleDomains
 *     RegisterKernelLpiStates
 *     RegisterKernelPepIdleStatesV2
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall RegisterKernelIdleStates(__int64 a1)
{
  void *v1; // r15
  char v3; // r12
  __int64 v4; // rax
  int *v5; // rbp
  int v6; // ebp
  _DWORD *Pool2; // rsi
  _PROCESSOR_NUMBER *v8; // rax
  _PROCESSOR_NUMBER *v9; // r14
  __int64 v10; // rdx
  NTSTATUS ProcessorNumberFromIndex; // ebx
  __int64 v12; // r8
  __int64 v13; // rax
  int v14; // eax
  int v15; // eax
  __int64 v17; // r10
  unsigned int i; // r11d
  __int64 v19; // rcx
  __int64 v20; // r9
  unsigned int v21; // eax
  USHORT v22; // r9
  int v23; // eax
  __int64 v24; // rbp
  unsigned int v25; // eax
  __int64 v26; // [rsp+28h] [rbp-30h]

  v1 = 0LL;
  if ( *(_DWORD *)(a1 + 80) )
  {
    return (unsigned int)((__int64 (*)(void))qword_1400196F0)();
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
    WdfDriverGlobals,
    qword_140019178,
    0LL);
  v3 = 0;
  if ( !*(_BYTE *)(a1 + 720) )
  {
    if ( qword_140019340 )
    {
      qword_140019340(a1);
    }
    *(_BYTE *)(a1 + 720) = 1;
    v3 = 1;
  }
  DeregisterKernelIdleDomains(a1);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, qword_140019178);
  v4 = *(_QWORD *)(a1 + 280);
  if ( (v4 & 0x200000200LL) != 0 )
  {
    v5 = *(int **)(a1 + 1144);
    if ( !v5 )
    {
      return (unsigned int)-1073741823;
    }
    v6 = *v5;
LABEL_6:
    if ( v6 )
    {
      goto LABEL_7;
    }
    return (unsigned int)-1073741823;
  }
  if ( (v4 & 0x20E0000000000LL) != 0 )
  {
    v24 = *(_QWORD *)(a1 + 544);
    if ( !v24 )
    {
      return (unsigned int)-1073741823;
    }
    v6 = *(_DWORD *)(v24 + 16);
    goto LABEL_6;
  }
  if ( (v4 & 0x7F077) == 0 )
  {
    return (unsigned int)-1073741637;
  }
  v6 = 3;
LABEL_7:
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(88 * v6 + 48), (ULONG)1919119952);
  if ( !Pool2 )
  {
    return (unsigned int)-1073741670;
  }
  v8 = (_PROCESSOR_NUMBER *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(32 * v6 + 104), (ULONG)1919119952);
  v9 = v8;
  if ( v8 )
  {
    ProcessorNumberFromIndex = KeGetProcessorNumberFromIndex(*(ULONG *)(a1 + 56), v8 + 1);
    if ( ProcessorNumberFromIndex < 0 )
    {
      goto LABEL_21;
    }
    v9[24] = (_PROCESSOR_NUMBER)v6;
    *v9 = (_PROCESSOR_NUMBER)82;
    *(_QWORD *)&v9[2].Group = Pool2;
    Pool2[10] = v6;
    *(_QWORD *)Pool2 = *(_QWORD *)(a1 + 1120);
    v13 = *(_QWORD *)(a1 + 280);
    if ( (v13 & 0x200000200LL) != 0 )
    {
      v14 = RegisterKernelPepIdleStatesV2(a1, (__int64)v9, (__int64)Pool2);
      if ( v14 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v22 = 10;
        goto LABEL_43;
      }
    }
    else if ( (v13 & 0x20E0000000000LL) != 0 )
    {
      v14 = RegisterKernelLpiStates(a1, (__int64)v9, (__int64)Pool2);
      if ( v14 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v22 = 11;
        goto LABEL_43;
      }
    }
    else if ( (v13 & 0x7F077) != 0 )
    {
      v14 = RegisterKernelCStates(a1, (__int64)v9, (__int64)Pool2);
      if ( v14 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v22 = 12;
LABEL_43:
        WPP_RECORDER_SF_D(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          (ULONG)3,
          v22,
          (LPGUID)&WPP_662aec314a513a40b20add3a4cbfc493_Traceguids,
          v14);
      }
    }
    if ( (*(_DWORD *)(a1 + 280) & 0x200LL) != 0 )
    {
      v17 = 0LL;
      for ( i = 1; i <= 3; ++i )
      {
        v12 = 0LL;
        v10 = 0LL;
        if ( v9[24] )
        {
          do
          {
            v19 = 22LL * (unsigned int)v10;
            v20 = *(_QWORD *)&Pool2[v19 + 12];
            if ( v20 )
            {
              v21 = *(unsigned __int8 *)(v20 + 12);
              if ( v21 > 3 )
              {
                v21 = 3;
              }
              if ( v21 == i && (!v12 || *(_DWORD *)(v20 + 16) < *(_DWORD *)(v12 + 16)) )
              {
                v12 = *(_QWORD *)&Pool2[v19 + 12];
                *((_BYTE *)Pool2 + v17 + 21) = v10;
              }
            }
            v10 = (unsigned int)(v10 + 1);
          }
          while ( (unsigned int)v10 < *(_DWORD *)&v9[24] );
          if ( v12 )
          {
            v17 = (unsigned int)(v17 + 1);
          }
        }
      }
      *((_BYTE *)Pool2 + 20) = v17;
    }
    if ( (*(_DWORD *)(a1 + 280) & 0x7F277) != 0 )
    {
      if ( !*((_BYTE *)Pool2 + 20) )
      {
        ProcessorNumberFromIndex = STATUS_UNSUCCESSFUL;
        goto LABEL_21;
      }
    }
    else
    {
      v25 = (unsigned int)v9[24];
      *((_BYTE *)Pool2 + 21) = 0;
      if ( v25 > 2 )
      {
        LOBYTE(v25) = 2;
      }
      *((_BYTE *)Pool2 + 20) = v25;
      if ( (_BYTE)v25 == 2 )
      {
        *((_BYTE *)Pool2 + 22) = LOBYTE(v9[24].Group) - 1;
      }
    }
    DisplayKernelIdleStates((__int64)v9, v10, v12);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
      WdfDriverGlobals,
      qword_140019178,
      0LL);
    if ( (*(_QWORD *)(a1 + 280) & 0x100200000200LL) != 0 && *(_QWORD *)(a1 + 712) )
    {
      HIBYTE(v9[4].Group) = 1;
    }
    v15 = ((__int64 (__fastcall *)(_PROCESSOR_NUMBER *))qword_1400194A8)(v9);
    ProcessorNumberFromIndex = v15;
    if ( v15 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v26) = v15;
        WPP_RECORDER_SF_D(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          (ULONG)3,
          0xDu,
          (LPGUID)&WPP_662aec314a513a40b20add3a4cbfc493_Traceguids,
          v26);
      }
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(
        WdfDriverGlobals,
        qword_140019178);
    }
    else
    {
      v1 = *(void **)(a1 + 712);
      *(_QWORD *)(a1 + 712) = Pool2;
      if ( v3 )
      {
        RegisterIdleComplete(a1);
      }
      Pool2 = 0LL;
      if ( (*(_DWORD *)(a1 + 280) & 0x7F070) != 0 )
      {
        v23 = RegisterKernelIdleDomains((_QWORD *)a1);
        if ( v23 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v26) = v23;
          WPP_RECORDER_SF_D(
            WPP_GLOBAL_Control->AutoLogContext,
            3u,
            (ULONG)3,
            0xEu,
            (LPGUID)&WPP_662aec314a513a40b20add3a4cbfc493_Traceguids,
            v26);
        }
      }
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(
        WdfDriverGlobals,
        qword_140019178);
      ProcessorNumberFromIndex = 0;
    }
LABEL_21:
    ExFreePoolWithTag(v9, (ULONG)1919119952);
    if ( !Pool2 )
    {
      goto LABEL_22;
    }
    goto LABEL_67;
  }
  ProcessorNumberFromIndex = STATUS_INSUFFICIENT_RESOURCES;
LABEL_67:
  ExFreePoolWithTag(Pool2, (ULONG)1919119952);
LABEL_22:
  if ( v1 )
  {
    ExFreePoolWithTag(v1, (ULONG)1919119952);
  }
  return (unsigned int)ProcessorNumberFromIndex;
}
