/*
 * XREFs of ?DeletePDAKeyIfPhysicalDeviceAccessed@CloudPCHelpers@@YAXXZ
 * Callers:
 *     ?unsubscribe_from_services@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@UEAAXPEAUIServiceProvider@@@Z
 * Callees:
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ
 *     ?IsPhysicalDeviceAccessPolicyEnabled@CloudPCHelpers@@YA_NXZ
 */

void __fastcall CloudPCHelpers::DeletePDAKeyIfPhysicalDeviceAccessed(CloudPCHelpers *this)
{
  CloudPCHelpers *v1; // rcx
  unsigned __int32 ValueW; // eax
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int pvData; // [rsp+50h] [rbp+8h] BYREF
  DWORD pcbData; // [rsp+58h] [rbp+10h] BYREF

  if ( CloudPCHelpers::IsBootToCloudModeRegistryCheck(this) && CloudPCHelpers::IsPhysicalDeviceAccessPolicyEnabled(v1) )
  {
    pvData = 0;
    pcbData = 4;
    ValueW = RegGetValueW(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\BootToCloud\\PhysicalDeviceAccess",
               L"PhysicalDeviceAccessed",
               0x10u,
               0LL,
               &pvData,
               &pcbData);
    if ( ValueW )
    {
      v3 = 138LL;
LABEL_8:
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        v3,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\CloudPCCommon.h",
        (const char *)ValueW);
      return;
    }
    if ( pvData == 1 )
    {
      ValueW = RegDeleteKeyExW(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\BootToCloud\\PhysicalDeviceAccess",
                 0,
                 0);
      if ( ValueW )
      {
        v3 = 155LL;
        goto LABEL_8;
      }
    }
  }
}
