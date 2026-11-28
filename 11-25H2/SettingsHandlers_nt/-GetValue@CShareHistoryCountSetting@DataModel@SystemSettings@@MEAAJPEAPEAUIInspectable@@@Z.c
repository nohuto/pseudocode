/*
 * XREFs of ?GetValue@CShareHistoryCountSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1801163B0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180033D60 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180036B70 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18009FB48 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CShareHistoryCountSetting::GetValue(
        SystemSettings::DataModel::CShareHistoryCountSetting *this,
        struct IInspectable **a2)
{
  __int64 v2; // rax
  __int64 v5; // rax
  int String; // ebx
  unsigned int v7; // r8d
  unsigned __int16 *v9[4]; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v10; // [rsp+60h] [rbp+10h] BYREF
  DWORD v11; // [rsp+70h] [rbp+20h] BYREF

  v2 = *((_QWORD *)this + 11);
  v10 = 0;
  v11 = 4;
  if ( SHGetValueW(*(HKEY *)(v2 + 40), *(LPCWSTR *)(v2 + 48), *(LPCWSTR *)(v2 + 56), 0LL, &v10, &v11)
    || (v5 = *((_QWORD *)this + 11), v10 < *(_DWORD *)(v5 + 28))
    || v10 > *(_DWORD *)(v5 + 24) )
  {
    v10 = *(_DWORD *)(*((_QWORD *)this + 11) + 32LL);
  }
  memset(v9, 0, 24);
  String = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
             v9,
             L"%i");
  if ( String >= 0 )
    String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v9[0], a2, v7);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v9);
  return (unsigned int)String;
}
