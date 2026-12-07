/*
 * XREFs of CpcGuaranteedNotifyWorker
 * Callers:
 *     AcpiCppcGuaranteedNotifyWorker
 *     CpcNativeInterruptWorker
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ExecutePccCommand
 *     ProcLibCapChange
 *     ProcLibTracePccCapChange
 *     ReadGenAddrMaybeHiddenEx
 *     StartPccCommand
 *     WPP_RECORDER_SF_s
 *     WPP_RECORDER_SF_sD
 */

NTSTATUS __fastcall CpcGuaranteedNotifyWorker(__int64 a1, _IO_WORKITEM *a2, const char *a3)
{
  __int64 v5; // rdi
  NTSTATUS result; // eax
  __int64 v7; // rsi
  __int64 v8; // rbx
  USHORT v9; // r9
  int started; // eax
  USHORT v11; // r9
  char v12; // bp
  unsigned __int64 GenAddrMaybeHidden; // r14
  unsigned __int64 v14; // rcx
  unsigned int v15; // ebx
  _GROUP_AFFINITY Affinity; // [rsp+40h] [rbp-58h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+50h] [rbp-48h] BYREF

  Affinity = 0LL;
  PreviousAffinity = 0LL;
  if ( a2 )
  {
    IoFreeWorkItem(a2);
  }
  v5 = *(_QWORD *)(a1 + 64);
  result = *(_DWORD *)(v5 + 280);
  if ( (result & 0x8000000) != 0 )
  {
    v7 = *(_QWORD *)(v5 + 248);
    if ( v7 )
    {
      v8 = *(_QWORD *)(v7 + 144);
      if ( !*(_BYTE *)(v7 + 131) )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return result;
        }
        v9 = 22;
        return WPP_RECORDER_SF_s(
                 WPP_GLOBAL_Control->AutoLogContext,
                 2u,
                 (ULONG)1,
                 v9,
                 (LPGUID)&WPP_3811e805137834c013381b794b6128cc_Traceguids,
                 a3);
      }
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
        WdfDriverGlobals,
        qword_1400155D8,
        0LL);
      if ( *(_BYTE *)(v7 + 133) )
      {
        started = StartPccCommand(*(_QWORD *)(v5 + 256));
        if ( started < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(
                     WdfDriverGlobals,
                     qword_1400155D8);
          }
          v11 = 23;
LABEL_12:
          WPP_RECORDER_SF_sD(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            (ULONG)3,
            v11,
            (LPGUID)&WPP_3811e805137834c013381b794b6128cc_Traceguids,
            a3,
            started);
          return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(
                   WdfDriverGlobals,
                   qword_1400155D8);
        }
        started = ExecutePccCommand(*(_QWORD *)(v5 + 256), 0LL);
        if ( started < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(
                     WdfDriverGlobals,
                     qword_1400155D8);
          }
          v11 = 24;
          goto LABEL_12;
        }
      }
      if ( *(_BYTE *)(v8 + 104) != 127 || *(_DWORD *)(v5 + 80) )
      {
        v12 = 0;
      }
      else
      {
        KeProcessorGroupAffinity((__int64)&Affinity, *(unsigned int *)(v5 + 56));
        KeSetSystemGroupAffinityThread(&Affinity, &PreviousAffinity);
        v12 = 1;
      }
      GenAddrMaybeHidden = ReadGenAddrMaybeHiddenEx(v5, (unsigned __int8 *)(v8 + 104));
      if ( v12 )
      {
        KeRevertToUserGroupAffinityThread(&PreviousAffinity);
      }
      v14 = *(_QWORD *)(v7 + 48);
      if ( GenAddrMaybeHidden > v14 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_s(
            WPP_GLOBAL_Control->AutoLogContext,
            3u,
            (ULONG)1,
            0x19u,
            (LPGUID)&WPP_3811e805137834c013381b794b6128cc_Traceguids,
            a3);
        }
        GenAddrMaybeHidden = *(_QWORD *)(v7 + 48);
        v14 = GenAddrMaybeHidden;
      }
      if ( GenAddrMaybeHidden < *(_QWORD *)(v7 + 64) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_s(
            WPP_GLOBAL_Control->AutoLogContext,
            3u,
            (ULONG)1,
            0x1Au,
            (LPGUID)&WPP_3811e805137834c013381b794b6128cc_Traceguids,
            a3);
          v14 = *(_QWORD *)(v7 + 48);
        }
        GenAddrMaybeHidden = *(_QWORD *)(v7 + 64);
      }
      v15 = *(_DWORD *)(v7 + 112);
      *(_QWORD *)(v7 + 88) = GenAddrMaybeHidden;
      if ( (unsigned int)(100 * GenAddrMaybeHidden / v14) > v15 )
      {
        v15 = 100 * GenAddrMaybeHidden / v14;
      }
      *(_DWORD *)(v7 + 116) = v15;
      if ( v15 != *(_DWORD *)(v5 + 740) )
      {
        ProcLibCapChange(v5, *(_DWORD *)(v5 + 464), *(_DWORD *)(v5 + 512), v15);
        ((void (__fastcall *)(__int64))qword_140015B18)(v5);
      }
      ProcLibTracePccCapChange(v5, v15);
      return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(
               WdfDriverGlobals,
               qword_1400155D8);
    }
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    return result;
  }
  v9 = 21;
  return WPP_RECORDER_SF_s(
           WPP_GLOBAL_Control->AutoLogContext,
           2u,
           (ULONG)1,
           v9,
           (LPGUID)&WPP_3811e805137834c013381b794b6128cc_Traceguids,
           a3);
}
