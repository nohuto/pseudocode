/*
 * XREFs of InitPerfFeedbackInternal
 * Callers:
 *     RegisterHvPerfFeedbackCounters
 *     RegisterKernelPerfFeedback
 * Callees:
 *     _guard_dispatch_icall
 *     AllocateAndInitKernelPerfStatesRegistration
 *     EnumerateNextDevice
 *     GetLogicalProcessorIndex
 *     GetPerfDomain
 *     GetRegistryDwordValue
 *     InitCommonPerfStateContext
 *     ResetEnumerationContext
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall InitPerfFeedbackInternal(_QWORD *a1, __int64 (__fastcall *a2)(_QWORD *))
{
  void (__fastcall *v3)(PWDF_DRIVER_GLOBALS, __int64, _QWORD); // rax
  _QWORD *v4; // rsi
  int PerfDomain; // ebx
  char *v6; // r14
  int v7; // ebx
  _QWORD *inited; // rax
  _DWORD *v9; // r13
  __int64 v10; // rax
  __int64 v11; // rax
  _QWORD *v12; // rsi
  __int64 *v13; // r12
  __int64 v14; // r14
  __int64 v15; // rdi
  _QWORD *v17; // [rsp+30h] [rbp-40h]
  _QWORD *v18; // [rsp+38h] [rbp-38h]
  _DWORD *Pool2; // [rsp+40h] [rbp-30h]
  _OWORD v20[2]; // [rsp+48h] [rbp-28h] BYREF
  __int64 v22; // [rsp+C0h] [rbp+50h] BYREF
  __int64 v23; // [rsp+C8h] [rbp+58h] BYREF

  v23 = 0LL;
  v3 = *(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504);
  v4 = 0LL;
  memset(v20, 0, sizeof(v20));
  LODWORD(v22) = 0;
  v3(WdfDriverGlobals, qword_1400165E8, 0LL);
  PerfDomain = GetPerfDomain((__int64)a1, (__int64)v20, &v22);
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(576 * PerfDomain), (ULONG)1919119952);
  v6 = (char *)Pool2;
  if ( Pool2
    && (inited = AllocateAndInitKernelPerfStatesRegistration((__int64)a1, PerfDomain, 1),
        v18 = inited,
        (v4 = inited) != 0LL) )
  {
    *((_WORD *)inited + 2) = v22;
    *((_DWORD *)inited + 6) = 100;
    v9 = (_DWORD *)inited + 5;
    *((_DWORD *)inited + 7) = 100;
    *((_DWORD *)inited + 8) = 100;
    inited[59] = AcpiCStateIdleComplete;
    *((_WORD *)inited + 3) = 1;
    *((_BYTE *)inited + 52) = 2;
    *((_BYTE *)inited + 14) = byte_140016B88;
    inited[57] = PerfSelectionFeedback;
    inited[60] = AcpiCStateIdleComplete;
    inited[7] = 100LL;
    inited[8] = 100LL;
    inited[56] = PerfTargetDefaultHandler;
    *((_DWORD *)inited + 5) = 0;
    GetRegistryDwordValue(
      L"\\Registry\\Machine\\Hardware\\Description\\System\\CentralProcessor\\0",
      L"~MHz",
      (_DWORD *)inited + 5);
    if ( *v9 )
    {
      v10 = a1[43];
      if ( v10 )
      {
        v4[47] = v10;
      }
      v11 = v4[71];
      *(_QWORD *)v11 = PerfReadWrappingCounter;
      *(_QWORD *)(v11 + 8) = 0x10000LL;
      *(_WORD *)(v11 + 16) = 257;
      v17 = (_QWORD *)v4[73];
      v22 = v4[72];
      ResetEnumerationContext((__int64 *)v20);
      if ( !(unsigned int)EnumerateNextDevice((__int64 *)v20, &v23) )
      {
        v12 = v17;
        v13 = (__int64 *)(Pool2 + 26);
        v14 = v22;
        do
        {
          v15 = v23;
          InitCommonPerfStateContext(v23, v13 - 13, v14, 100, 0);
          a1[27] = v13 - 13;
          *((_DWORD *)v13 + 116) = *v9;
          *(_DWORD *)v13 = GetLogicalProcessorIndex(v15);
          *(v13 - 2) = *(_QWORD *)(v15 + 336);
          v14 += 32LL;
          *v12 = v13 - 8;
          v13 += 72;
          ++v12;
        }
        while ( !(unsigned int)EnumerateNextDevice((__int64 *)v20, &v23) );
        v4 = v18;
        v6 = (char *)Pool2;
      }
      v7 = a2(v4);
      if ( v7 >= 0 )
      {
        ResetEnumerationContext((__int64 *)v20);
        while ( !(unsigned int)EnumerateNextDevice((__int64 *)v20, &v23) )
        {
          *(_QWORD *)(v23 + 232) = v6;
          v6 += 576;
        }
        v6 = 0LL;
        v7 = 0;
      }
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          (ULONG)3,
          0x1Eu,
          (LPGUID)&WPP_cba3f7556d013b244d3f95d724507a97_Traceguids);
      }
      a1[35] &= ~0x4000000uLL;
      v7 = -1073741823;
    }
  }
  else
  {
    v7 = -1073741670;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, qword_1400165E8);
  if ( v4 )
  {
    ExFreePoolWithTag(v4, (ULONG)1919119952);
  }
  if ( v6 )
  {
    ExFreePoolWithTag(v6, (ULONG)1919119952);
  }
  return (unsigned int)v7;
}
