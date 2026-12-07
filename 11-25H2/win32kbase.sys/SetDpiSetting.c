/*
 * XREFs of SetDpiSetting
 * Callers:
 *     ?DrvCreateMDEV@@YAPEAU_MDEV@@PEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAXKPEAU1@KHHPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?SetDPIinSetup@@YAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall SetDpiSetting(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  __int64 (__fastcall *v5)(__int64, _QWORD); // rax

  v4 = a2;
  v5 = *(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 3152LL);
  if ( v5 )
  {
    return v5(1LL, v4);
  }
  else
  {
    return 3221225659LL;
  }
}
