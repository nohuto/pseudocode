/*
 * XREFs of ?IsPhysicalDeviceAccessPolicyEnabled@CloudPCHelpers@@YA_NXZ @ 0x180221844
 * Callers:
 *     ?IsPhysicalDeviceAccessConfigured@CloudPCHelpers@@YA_NXZ @ 0x1802216F8 (-IsPhysicalDeviceAccessConfigured@CloudPCHelpers@@YA_NXZ.c)
 * Callees:
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18022A3DC (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

char __fastcall CloudPCHelpers::IsPhysicalDeviceAccessPolicyEnabled(CloudPCHelpers *this)
{
  char v1; // bl
  unsigned __int32 ValueW; // eax
  unsigned __int32 v3; // eax
  unsigned int pdwType; // [rsp+20h] [rbp-28h]
  unsigned int pdwTypea; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int pvData; // [rsp+50h] [rbp+8h] BYREF
  DWORD pcbData; // [rsp+58h] [rbp+10h] BYREF

  v1 = 0;
  pcbData = 4;
  pvData = 0;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\CloudDesktop\\NodeValues",
             L"EnablePhysicalDeviceAccessOnCtrlAltDel",
             0x10u,
             0LL,
             &pvData,
             &pcbData);
  if ( ValueW )
  {
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      (void *)0x55,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\CloudPCCommon.h",
      (const char *)ValueW,
      pdwType);
  }
  else if ( pvData == 1 )
  {
    return 1;
  }
  pvData = 0;
  pcbData = 4;
  v3 = RegGetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\CloudDesktop\\NodeValues",
         L"EnablePhysicalDeviceAccessOnErrorScreens",
         0x10u,
         0LL,
         &pvData,
         &pcbData);
  if ( !v3 )
  {
    if ( pvData != 1 )
      return v1;
    return 1;
  }
  wil::details::in1diag3::_Log_Win32(
    retaddr,
    (void *)0x60,
    (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\CloudPCCommon.h",
    (const char *)v3,
    pdwTypea);
  return v1;
}
