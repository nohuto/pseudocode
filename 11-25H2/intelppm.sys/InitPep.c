/*
 * XREFs of InitPep
 * Callers:
 *     ProcLibDeviceStart
 * Callees:
 *     _guard_dispatch_icall
 *     PepNotifyQuerySocIdentifier
 *     RegisterPepDevice
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall InitPep(__int64 a1)
{
  int v2; // esi
  __int64 *v3; // rdi
  __int64 v4; // rax
  __int64 v5; // rcx
  int v6; // eax
  char v7; // dl
  char v9; // [rsp+40h] [rbp+8h] BYREF

  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 2504))(
    WdfDriverGlobals,
    *(_QWORD *)(a1 + 208),
    0LL);
  v2 = RegisterPepDevice((PDEVICE_OBJECT *)a1);
  if ( v2 >= 0 )
  {
    v3 = (__int64 *)(a1 + 1120);
    if ( !*(_DWORD *)(a1 + 80) )
    {
      ((void (__fastcall *)(_QWORD, __int64))qword_140019638)(*(unsigned int *)(a1 + 56), *v3);
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
      WdfDriverGlobals,
      qword_1400192B8,
      0LL);
    if ( !PepSocIdInitialized )
    {
      PepNotifyQuerySocIdentifier(a1);
      PepSocIdInitialized = 1;
    }
    if ( !PepLpiInitialized )
    {
      v4 = *(_QWORD *)(a1 + 280);
      if ( (v4 & 0x100000000000LL) != 0 && (v4 & 0x20E0000000000LL) != 0 )
      {
        v5 = *v3;
        v9 = 0;
        v6 = PoFxProcessorNotification(v5, 34LL, (__int64)&v9);
        v7 = 0;
        if ( v6 >= 0 )
        {
          v7 = v9;
        }
        PepLpiDisabled = v7;
      }
      PepLpiInitialized = 1;
    }
    if ( PepLpiDisabled )
    {
      *(_QWORD *)(a1 + 280) &= 0xFFFDE1FFFFFFFFFFuLL;
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(
      WdfDriverGlobals,
      qword_1400192B8);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_D(
      WPP_GLOBAL_Control->AutoLogContext,
      3u,
      (ULONG)3,
      0xDu,
      (LPGUID)&WPP_1e2c66cd4e403eb679a1b1edce07a74a_Traceguids,
      v2);
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
    WdfDriverGlobals,
    *(_QWORD *)(a1 + 208));
  return (unsigned int)v2;
}
