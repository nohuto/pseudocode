/*
 * XREFs of ?GetValue@CShareHistoryCountSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 */

__int64 __fastcall SystemSettings::DataModel::CShareHistoryCountSetting::GetValue(
        SystemSettings::DataModel::CShareHistoryCountSetting *this,
        struct IInspectable **a2)
{
  __int64 v4; // rax
  int String; // ebx
  unsigned __int16 *v7[4]; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v8; // [rsp+60h] [rbp+10h] BYREF
  DWORD v9; // [rsp+70h] [rbp+20h] BYREF

  v8 = 0;
  v9 = 4;
  if ( SHGetValueW(
         *(HKEY *)(*((_QWORD *)this + 11) + 40LL),
         *(LPCWSTR *)(*((_QWORD *)this + 11) + 48LL),
         *(LPCWSTR *)(*((_QWORD *)this + 11) + 56LL),
         0LL,
         &v8,
         &v9)
    || (v4 = *((_QWORD *)this + 11), v8 < *(_DWORD *)(v4 + 28))
    || v8 > *(_DWORD *)(v4 + 24) )
  {
    v8 = *(_DWORD *)(*((_QWORD *)this + 11) + 32LL);
  }
  memset(v7, 0, 24);
  String = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
             (__int64)v7,
             (size_t *)L"%i");
  if ( String >= 0 )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateString(v7[0], a2);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v7);
  return (unsigned int)String;
}
