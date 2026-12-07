/*
 * XREFs of Controller_IsRegKeySetToDisableS0Idle
 * Callers:
 *     Controller_ConfigureS0IdleSettings
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_d
 */

bool __fastcall Controller_IsRegKeySetToDisableS0Idle(__int64 a1)
{
  int v2; // eax
  char v4[8]; // [rsp+28h] [rbp-20h]
  int v5; // [rsp+58h] [rbp+10h] BYREF
  __int64 v6; // [rsp+60h] [rbp+18h] BYREF

  v6 = 0LL;
  v5 = 0;
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, const wchar_t *, __int64, _QWORD, __int64 *))(WdfFunctions_01033 + 1832))(
         WdfDriverGlobals,
         0LL,
         L"vx",
         131097LL,
         0LL,
         &v6);
  if ( v2 >= 0 )
  {
    if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *, __int64, int *, _QWORD, _QWORD))(WdfFunctions_01033 + 1880))(
           WdfDriverGlobals,
           v6,
           &g_DisableHCS0Idle,
           4LL,
           &v5,
           0LL,
           0LL) < 0 )
    {
      v5 = 0;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v4 = v2;
    WPP_RECORDER_SF_d(
      *(PVOID *)(a1 + 72),
      3u,
      4u,
      0x16u,
      (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
      *(_QWORD *)v4);
  }
  if ( v6 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01033 + 1848))(WdfDriverGlobals);
  }
  return v5 != 0;
}
