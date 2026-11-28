/*
 * XREFs of ?GetValue@CRegDwordRangeSetting@DataModel@SystemSettings@@UEAAKXZ @ 0x18012AA10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CRegDwordRangeSetting::GetValue(
        SystemSettings::DataModel::CRegDwordRangeSetting *this)
{
  __int64 v1; // rcx
  unsigned int v3; // [rsp+40h] [rbp+8h] BYREF
  DWORD v4; // [rsp+48h] [rbp+10h] BYREF

  v1 = *((_QWORD *)this + 11);
  v3 = *(_DWORD *)(v1 + 32);
  v4 = 4;
  SHGetValueW(*(HKEY *)(v1 + 40), *(LPCWSTR *)(v1 + 48), *(LPCWSTR *)(v1 + 56), 0LL, &v3, &v4);
  return v3;
}
