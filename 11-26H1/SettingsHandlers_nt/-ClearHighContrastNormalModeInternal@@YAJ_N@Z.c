/*
 * XREFs of ?ClearHighContrastNormalModeInternal@@YAJ_N@Z @ 0x18023BFFC
 * Callers:
 *     ?ActivateTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAUIThemeManager2@@@Z @ 0x180063AE8 (-ActivateTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAUIThemeManager2@.c)
 *     ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x180065830 (-HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18004BEEC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     _anonymous_namespace_::IsThemeHighContrast @ 0x18023CB64 (_anonymous_namespace_--IsThemeHighContrast.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ClearHighContrastNormalModeInternal()
{
  HRESULT v0; // ebx
  int ValueW; // eax
  _BYTE v3[4]; // [rsp+40h] [rbp-C0h] BYREF
  DWORD pcbData; // [rsp+44h] [rbp-BCh] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-B8h] BYREF
  _WORD pvData[264]; // [rsp+50h] [rbp-B0h] BYREF

  ppv = 0LL;
  v0 = CoCreateInstance(&CLSID_ThemeManager2, 0LL, 0x17u, &GUID_c1e8c83e_845d_4d95_81db_e283fdffc000, &ppv);
  if ( v0 >= 0 )
  {
    v0 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 2LL);
    if ( v0 >= 0 )
    {
      memset_0(pvData, 0, 0x208uLL);
      pcbData = 520;
      ValueW = RegGetValueW(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\HighContrast",
                 L"Pre-High Contrast Scheme",
                 2u,
                 0LL,
                 pvData,
                 &pcbData);
      if ( ValueW )
      {
        pvData[0] = 0;
        if ( ValueW > 0 )
          ValueW = (unsigned __int16)ValueW | 0x80070000;
      }
      v3[0] = 0;
      if ( ValueW < 0
        || (int)anonymous_namespace_::IsThemeHighContrast(ppv, pvData, v3) < 0
        || v3[0]
        || (v0 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _WORD *, __int64, _DWORD))(*(_QWORD *)ppv + 160LL))(
                   ppv,
                   0LL,
                   pvData,
                   384LL,
                   0),
            v0 < 0)
        || v3[0] )
      {
        pcbData = 0;
        v0 = (*(__int64 (__fastcall **)(LPVOID, DWORD *))(*(_QWORD *)ppv + 112LL))(ppv, &pcbData);
        if ( v0 >= 0 )
          v0 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, __int64, int, _DWORD))(*(_QWORD *)ppv + 96LL))(
                 ppv,
                 0LL,
                 pcbData,
                 1LL,
                 384,
                 0);
      }
    }
  }
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&ppv);
  return (unsigned int)v0;
}
