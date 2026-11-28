/*
 * XREFs of ?IsChangingLockImageRestrictedByMDMPolicy@Personalization@SystemSettings@@YA_NXZ @ 0x1801A29B0
 * Callers:
 *     ?IsChangingLockImageRestricted@Personalization@SystemSettings@@YA_NXZ @ 0x1801A2940 (-IsChangingLockImageRestricted@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?_IsChangingLockImageRestrictedByPolicies@CLockScreenBackgroundPicker@DataModel@SystemSettings@@AEAA_NXZ @ 0x1801D4228 (-_IsChangingLockImageRestrictedByPolicies@CLockScreenBackgroundPicker@DataModel@SystemSettings@@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18001360C (--0last_error_context@wil@@QEAA@XZ.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180013EAC (--1last_error_context@wil@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AJPEAG@Z$1?PolicyManager_FreeStringValue@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801A2850 (--1-$unique_storage@U-$resource_policy@PEAGP6AJPEAG@Z$1-PolicyManager_FreeStringValue@@YAJ0@ZU-$.c)
 */

bool __fastcall SystemSettings::Personalization::IsChangingLockImageRestrictedByMDMPolicy(
        SystemSettings::Personalization *this)
{
  __int64 v1; // rax
  bool v2; // bl
  _WORD *v3; // rdi
  DWORD pcbData[2]; // [rsp+38h] [rbp-D0h] BYREF
  _WORD *v6; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE v7[16]; // [rsp+48h] [rbp-C0h] BYREF
  _WORD pvData[264]; // [rsp+58h] [rbp-B0h] BYREF

  pcbData[0] = 260;
  v6 = 0LL;
  if ( SHGetValueW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\PersonalizationCSP",
         L"LockScreenImagePath",
         0LL,
         pvData,
         pcbData) )
  {
    goto LABEL_7;
  }
  if ( !pcbData[0] )
    goto LABEL_7;
  v1 = -1LL;
  do
    ++v1;
  while ( pvData[v1] );
  if ( v1 )
  {
    v2 = 1;
  }
  else
  {
LABEL_7:
    v3 = v6;
    v2 = 0;
    if ( v6 )
    {
      wil::last_error_context::last_error_context((wil::last_error_context *)v7);
      PolicyManager_FreeStringValue(v3);
      wil::last_error_context::~last_error_context((wil::last_error_context *)v7);
    }
    if ( (int)PolicyManager_GetPolicyString(L"DeviceLock", L"EnforceLockScreenAndLogonImage", &v6) >= 0 && v6 )
      v2 = *v6 != 0;
  }
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,long (*)(unsigned short *),&long PolicyManager_FreeStringValue(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,long (*)(unsigned short *),&long PolicyManager_FreeStringValue(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v6);
  return v2;
}
