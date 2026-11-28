/*
 * XREFs of ?GetAutoplayHandlerId@DataModel@SystemSettings@@YAJPEAUIAutoplayHandler@@PEAPEAUIInspectable@@@Z @ 0x1800ACCE0
 * Callers:
 *     ??$GetAutoplayHandlerList@UIAutoplayDeviceHandler@@@DataModel@SystemSettings@@YAJPEAUIAutoplayDeviceHandler@@PEAPEAUIInspectable@@@Z @ 0x1800AC448 (--$GetAutoplayHandlerList@UIAutoplayDeviceHandler@@@DataModel@SystemSettings@@YAJPEAUIAutoplayDe.c)
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180020CB4 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180051014 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::GetAutoplayHandlerId(
        SystemSettings::DataModel *this,
        struct IInspectable **a2,
        struct IInspectable **a3)
{
  __int64 (__fastcall *v5)(SystemSettings::DataModel *, unsigned __int16 **); // rbx
  int String; // ebx
  unsigned __int16 *v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h]
  __int64 v10; // [rsp+30h] [rbp-18h]

  *a2 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v5 = *(__int64 (__fastcall **)(SystemSettings::DataModel *, unsigned __int16 **))(*(_QWORD *)this + 32LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  v9 = -1LL;
  v10 = -1LL;
  String = v5(this, &v8);
  if ( String >= 0 )
    String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v8, a2);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  return (unsigned int)String;
}
