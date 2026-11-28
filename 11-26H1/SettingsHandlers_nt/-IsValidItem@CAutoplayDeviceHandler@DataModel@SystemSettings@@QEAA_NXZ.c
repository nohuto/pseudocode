/*
 * XREFs of ?IsValidItem@CAutoplayDeviceHandler@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800AD818
 * Callers:
 *     ?GetValue@CAutoplayKnownDevices@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800AD400 (-GetValue@CAutoplayKnownDevices@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180051014 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall SystemSettings::DataModel::CAutoplayDeviceHandler::IsValidItem(
        SystemSettings::DataModel::CAutoplayDeviceHandler *this)
{
  char v1; // bl
  __int64 v2; // rdi
  int (__fastcall *v3)(__int64, _WORD **); // rbx
  _WORD *v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h]
  __int64 v7; // [rsp+30h] [rbp-18h]

  v1 = *((_BYTE *)this + 208);
  if ( v1 )
  {
    v5 = 0LL;
    v6 = 0LL;
    v7 = 0LL;
    v2 = *((_QWORD *)this + 27);
    v3 = *(int (__fastcall **)(__int64, _WORD **))(*(_QWORD *)v2 + 72LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v5);
    v6 = -1LL;
    v7 = -1LL;
    if ( v3(v2, &v5) < 0 || !v5 || (v1 = 1, !*v5) )
      v1 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v5);
  }
  return v1;
}
