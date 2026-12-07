/*
 * XREFs of Controller_PopulateTestRegistrySettings
 * Callers:
 *     Controller_PopulateDeviceFlags
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_d
 */

int __fastcall Controller_PopulateTestRegistrySettings(__int64 a1)
{
  __int64 v1; // rax
  char v4[8]; // [rsp+28h] [rbp-20h]
  int v5; // [rsp+50h] [rbp+8h] BYREF
  __int64 v6; // [rsp+58h] [rbp+10h] BYREF

  v1 = g_WdfDriverUsbXhciContext;
  *(_DWORD *)(a1 + 1444) = 0;
  v6 = 0LL;
  v5 = 0;
  if ( *(_BYTE *)(v1 + 28) )
  {
    LODWORD(v1) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, const wchar_t *, __int64, _QWORD, __int64 *))(WdfFunctions_01033 + 1832))(
                    WdfDriverGlobals,
                    0LL,
                    L"vx",
                    131097LL,
                    0LL,
                    &v6);
    if ( (int)v1 >= 0 )
    {
      LODWORD(v1) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const wchar_t *, __int64, int *, _QWORD, _QWORD))(WdfFunctions_01033 + 1880))(
                      WdfDriverGlobals,
                      v6,
                      L"(*",
                      4LL,
                      &v5,
                      0LL,
                      0LL);
      if ( (int)v1 >= 0 )
      {
        LODWORD(v1) = v5;
        if ( v5 )
        {
          if ( v5 == 1 )
          {
            *(_DWORD *)(a1 + 1444) |= 1u;
          }
        }
        else
        {
          *(_DWORD *)(a1 + 1444) &= ~1u;
        }
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v4 = v1;
      LODWORD(v1) = WPP_RECORDER_SF_d(
                      *(PVOID *)(a1 + 72),
                      3u,
                      4u,
                      0xC9u,
                      (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
                      *(_QWORD *)v4);
    }
    if ( v6 )
    {
      LODWORD(v1) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01033 + 1848))(WdfDriverGlobals);
    }
  }
  return v1;
}
