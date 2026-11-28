/*
 * XREFs of ?CreateACLedTabtipRegKey@@YAJPEAG@Z @ 0x18000FA0C
 * Callers:
 *     ?CreateTabtipRegKey@@YAXPEAX@Z @ 0x18000F9A0 (-CreateTabtipRegKey@@YAXPEAX@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180011280 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001451C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180015A10 (__security_check_cookie.c)
 *     memset_0 @ 0x180016834 (memset_0.c)
 *     ?GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z @ 0x1800316BC (-GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z.c)
 */

__int64 __fastcall CreateACLedTabtipRegKey(unsigned __int16 *a1)
{
  const unsigned __int16 *v2; // rdx
  signed int CustomSecurityDescriptor; // ebx
  LSTATUS v4; // eax
  DWORD dwDisposition; // [rsp+50h] [rbp-B0h] BYREF
  BOOL bDaclDefaulted; // [rsp+54h] [rbp-ACh] BYREF
  BOOL bDaclPresent; // [rsp+58h] [rbp-A8h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-A0h] BYREF
  PACL pDacl; // [rsp+68h] [rbp-98h] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+70h] [rbp-90h] BYREF
  _OWORD pSecurityDescriptor[2]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v13; // [rsp+A8h] [rbp-58h]
  WCHAR SubKey[264]; // [rsp+B0h] [rbp-50h] BYREF

  memset_0(SubKey, 0, 0x208uLL);
  CustomSecurityDescriptor = StringCchCopyW(
                               (unsigned __int16 *)SubKey,
                               0x104uLL,
                               L"Software\\Microsoft\\Windows\\CurrentVersion\\TouchKeyboard\\Users\\");
  if ( CustomSecurityDescriptor >= 0 )
    CustomSecurityDescriptor = StringCchCatW((unsigned __int16 *)SubKey, (unsigned __int64)v2, a1);
  if ( CustomSecurityDescriptor >= 0 )
  {
    memset(pSecurityDescriptor, 0, sizeof(pSecurityDescriptor));
    v13 = 0LL;
    CustomSecurityDescriptor = GetCustomSecurityDescriptor(a1, v2, pSecurityDescriptor);
    if ( CustomSecurityDescriptor >= 0 )
    {
      *(_QWORD *)&SecurityAttributes.nLength = 24LL;
      SecurityAttributes.lpSecurityDescriptor = pSecurityDescriptor;
      *(_QWORD *)&SecurityAttributes.bInheritHandle = 0LL;
      hKey = 0LL;
      dwDisposition = 0;
      v4 = RegCreateKeyExW(
             HKEY_LOCAL_MACHINE,
             SubKey,
             0,
             (LPWSTR)&Data,
             0,
             0x2011Fu,
             &SecurityAttributes,
             &hKey,
             &dwDisposition);
      CustomSecurityDescriptor = v4;
      if ( v4 > 0 )
        CustomSecurityDescriptor = (unsigned __int16)v4 | 0x80070000;
      if ( CustomSecurityDescriptor >= 0 )
        RegCloseKey(hKey);
      pDacl = 0LL;
      bDaclPresent = 0;
      bDaclDefaulted = 0;
      if ( GetSecurityDescriptorDacl(pSecurityDescriptor, &bDaclPresent, &pDacl, &bDaclDefaulted) && pDacl )
        LocalFree(pDacl);
    }
  }
  return (unsigned int)CustomSecurityDescriptor;
}
