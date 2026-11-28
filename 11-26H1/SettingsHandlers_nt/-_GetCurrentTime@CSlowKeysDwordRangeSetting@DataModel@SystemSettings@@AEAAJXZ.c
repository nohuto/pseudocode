/*
 * XREFs of ?_GetCurrentTime@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800759E8
 * Callers:
 *     ?GetValue@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180074C20 (-GetValue@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CSlowKeysDwordRangeSetting::_GetCurrentTime(
        SystemSettings::DataModel::CSlowKeysDwordRangeSetting *this)
{
  unsigned __int64 v2; // rbx
  __int64 v3; // rcx
  int v4; // edx
  __int64 v5; // rcx
  int v7; // [rsp+40h] [rbp+8h] BYREF
  DWORD v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = 4;
  v2 = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  v3 = *((_QWORD *)this + 11);
  v7 = 0;
  if ( SHGetValueW(*(HKEY *)(v3 + 32), *(LPCWSTR *)(v3 + 40), *(LPCWSTR *)(v3 + 48), 0LL, &v7, &v8) )
    return 2147500037LL;
  v4 = v7;
  while ( v2 < *((_QWORD *)this + 32) )
  {
    v5 = *(_QWORD *)(*((_QWORD *)this + 31) + 8 * v2);
    if ( *(_DWORD *)(v5 + 24) == v4 )
      *((_QWORD *)this + 30) = v5;
    ++v2;
  }
  return *((_QWORD *)this + 30) == 0LL ? 0x80004005 : 0;
}
