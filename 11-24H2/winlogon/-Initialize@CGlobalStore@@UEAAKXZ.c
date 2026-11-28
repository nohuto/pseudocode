/*
 * XREFs of ?Initialize@CGlobalStore@@UEAAKXZ @ 0x140074BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@CDataStoreObject@@MEAAKXZ @ 0x140035BF0 (-Initialize@CDataStoreObject@@MEAAKXZ.c)
 */

__int64 __fastcall CGlobalStore::Initialize(CGlobalStore *this)
{
  BYTE *v1; // rdi
  DWORD cbData; // [rsp+40h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+48h] [rbp+10h] BYREF

  hKey = 0LL;
  v1 = (BYTE *)this + 200;
  cbData = 0;
  *((_DWORD *)this + 50) = 0;
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"System\\CurrentControlSet\\Control\\SafeBoot\\Option", 0, 1u, &hKey) )
  {
    cbData = 4;
    RegQueryValueExW(hKey, L"OptionValue", 0LL, 0LL, v1, &cbData);
    RegCloseKey(hKey);
  }
  return CDataStoreObject::Initialize(this);
}
