/*
 * XREFs of ?GetValue@CShareHistoryCountSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800BC880
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180020CB4 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18004F46C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180051014 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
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
    String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v7[0], a2);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v7);
  return (unsigned int)String;
}
