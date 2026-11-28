/*
 * XREFs of ?GetValue@CDirectAccessMediaItemHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800B3EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180020CB4 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180021EB8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18004EA00 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180051014 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CDirectAccessMediaItemHandler::GetValue(
        SystemSettings::DataModel::CDirectAccessMediaItemHandler *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const WCHAR *v5; // rdi
  const unsigned __int16 *v6; // r8
  unsigned __int16 **v7; // r8
  int ResourceStringById; // ebx
  unsigned __int16 v10[4]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+28h] [rbp-20h]
  __int64 v12; // [rsp+30h] [rbp-18h]

  v5 = 0LL;
  *a3 = 0LL;
  (*(void (__fastcall **)(char *))(*((_QWORD *)this + 26) + 24LL))((char *)this + 208);
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180300390, v6) )
    return (unsigned int)-2147024809;
  *(_QWORD *)v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  if ( dword_1803A59D8 != 3 )
    goto LABEL_5;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v10);
  v11 = -1LL;
  v12 = -1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Connections_Connected",
                         v10,
                         v7);
  if ( ResourceStringById >= 0 )
  {
    v5 = *(const WCHAR **)v10;
LABEL_5:
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(v5, a3);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v10);
  return (unsigned int)ResourceStringById;
}
