/*
 * XREFs of ?GetContentLabel@CAutoplayDeviceHandler@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800ACE30
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180020CB4 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180051014 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CAutoplayDeviceHandler::GetContentLabel(
        SystemSettings::DataModel::CAutoplayDeviceHandler *this,
        struct IInspectable **a2)
{
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, unsigned __int16 **); // rbx
  int String; // ebx
  unsigned __int16 *v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h]
  __int64 v9; // [rsp+30h] [rbp-18h]

  *a2 = 0LL;
  if ( !*((_BYTE *)this + 208) )
    return 2147500037LL;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v4 = *((_QWORD *)this + 27);
  v5 = *(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v4 + 72LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
  v8 = -1LL;
  v9 = -1LL;
  String = v5(v4, &v7);
  if ( String >= 0 )
    String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v7, a2);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
  return (unsigned int)String;
}
