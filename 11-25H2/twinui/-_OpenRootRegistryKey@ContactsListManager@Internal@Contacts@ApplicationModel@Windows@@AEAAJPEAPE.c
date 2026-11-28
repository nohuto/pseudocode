/*
 * XREFs of ?_OpenRootRegistryKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAPEAUHKEY__@@@Z @ 0x1803A9220
 * Callers:
 *     ?RuntimeClassInitialize@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@@Z @ 0x1803A8D80 (-RuntimeClassInitialize@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEA.c)
 * Callees:
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180020554 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ?_SetAclForRootKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUHKEY__@@@Z @ 0x1803A92F4 (-_SetAclForRootKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUHKEY.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactsListManager::_OpenRootRegistryKey(
        Windows::ApplicationModel::Contacts::Internal::ContactsListManager *this,
        HKEY *a2)
{
  LSTATUS v3; // eax
  Windows::ApplicationModel::Contacts::Internal::ContactsListManager *v4; // rcx
  signed int v5; // ebx
  HKEY v6; // rax
  DWORD v8; // [rsp+60h] [rbp+8h] BYREF
  int v9; // [rsp+64h] [rbp+Ch]
  HKEY v10; // [rsp+70h] [rbp+18h] BYREF

  v9 = HIDWORD(this);
  v10 = 0LL;
  v8 = 0;
  v3 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ContactsMRU",
         0,
         0LL,
         0,
         0xF003Fu,
         0LL,
         &v10,
         &v8);
  v5 = v3;
  if ( v3 > 0 )
    v5 = (unsigned __int16)v3 | 0x80070000;
  if ( v5 >= 0 )
  {
    if ( v8 == 1
      && (v5 = Windows::ApplicationModel::Contacts::Internal::ContactsListManager::_SetAclForRootKey(v4, v10), v5 < 0) )
    {
      RegDeleteKeyW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ContactsMRU");
    }
    else
    {
      v6 = v10;
      v10 = 0LL;
      *a2 = v6;
    }
  }
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&v10);
  return (unsigned int)v5;
}
