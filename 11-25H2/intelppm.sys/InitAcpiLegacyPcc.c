/*
 * XREFs of InitAcpiLegacyPcc
 * Callers:
 *     ProcLibDeviceStart
 * Callees:
 *     _guard_dispatch_icall
 *     AcpiEval_PCCP
 *     AcquirePccInterface
 *     ValidatePccEntry
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_dd
 */

__int64 __fastcall InitAcpiLegacyPcc(__int64 a1)
{
  int v2; // eax
  int v3; // ebx
  int v4; // eax

  v2 = AcquirePccInterface(a1);
  v3 = v2;
  if ( v2 >= 0 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 2504))(
      WdfDriverGlobals,
      *(_QWORD *)(a1 + 208),
      0LL);
    v4 = AcpiEval_PCCP(a1, (_QWORD *)(a1 + 584));
    v3 = v4;
    if ( v4 < 0 )
    {
      if ( v4 == -1073741772 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            (ULONG)2,
            0xCu,
            (LPGUID)&WPP_1a39ca8f7f5332c003c13dd9f9db03c5_Traceguids);
        }
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_D(
          WPP_GLOBAL_Control->AutoLogContext,
          3u,
          (ULONG)3,
          0xDu,
          (LPGUID)&WPP_1a39ca8f7f5332c003c13dd9f9db03c5_Traceguids,
          v4);
      }
      goto LABEL_19;
    }
    v3 = ValidatePccEntry(*(_DWORD **)(a1 + 584), *(const wchar_t **)(a1 + 64));
    if ( v3 >= 0 )
    {
      if ( (unsigned int)(*(_DWORD *)dword_14001989C - 1) > 0x26 )
      {
LABEL_19:
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
          WdfDriverGlobals,
          *(_QWORD *)(a1 + 208));
        return (unsigned int)v3;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_dd(
          WPP_GLOBAL_Control->AutoLogContext,
          3u,
          (ULONG)1,
          0xEu,
          (LPGUID)&WPP_1a39ca8f7f5332c003c13dd9f9db03c5_Traceguids,
          *(_DWORD *)dword_14001989C,
          40);
      }
      v3 = -1073741823;
    }
    *(_QWORD *)(a1 + 280) &= ~0x80000000uLL;
    goto LABEL_19;
  }
  if ( v2 == -1073741637 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        (ULONG)2,
        0xAu,
        (LPGUID)&WPP_1a39ca8f7f5332c003c13dd9f9db03c5_Traceguids);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_D(
      WPP_GLOBAL_Control->AutoLogContext,
      3u,
      (ULONG)3,
      0xBu,
      (LPGUID)&WPP_1a39ca8f7f5332c003c13dd9f9db03c5_Traceguids,
      v2);
  }
  return (unsigned int)v3;
}
