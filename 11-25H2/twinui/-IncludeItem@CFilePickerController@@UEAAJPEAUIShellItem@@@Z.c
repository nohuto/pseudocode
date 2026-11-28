/*
 * XREFs of ?IncludeItem@CFilePickerController@@UEAAJPEAUIShellItem@@@Z @ 0x1800A7790
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180013614 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_ShouldShowAppList@CFilePickerController@@AEAA_NXZ @ 0x1800CFB3C (-_ShouldShowAppList@CFilePickerController@@AEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFilePickerController::IncludeItem(CFilePickerController *this, struct IShellItem *a2)
{
  unsigned int v3; // edi
  int (__fastcall ***v5)(struct IShellItem *, GUID *, __int64 *); // rdx
  int (__fastcall *v6)(struct IShellItem *, GUID *, __int64 *); // rbx
  __int64 *v7; // rax
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, const PROPERTYKEY *, __int64 *); // rdi
  __int64 v10; // [rsp+20h] [rbp-20h] BYREF
  __int64 v11; // [rsp+28h] [rbp-18h]
  __int64 v12; // [rsp+30h] [rbp-10h]
  __int64 v13; // [rsp+50h] [rbp+10h] BYREF

  v3 = 0;
  if ( *((_BYTE *)this + 1088) && CFilePickerController::_ShouldShowAppList((CFilePickerController *)((char *)this - 8)) )
  {
    v3 = 1;
    v13 = 0LL;
    v6 = **v5;
    v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(&v13);
    if ( v6(a2, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, v7) >= 0 )
    {
      v10 = 0LL;
      v11 = 0LL;
      v12 = 0LL;
      v8 = v13;
      v9 = *(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, __int64 *))(*(_QWORD *)v13 + 136LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
      v11 = -1LL;
      v12 = -1LL;
      LODWORD(v9) = v9(v8, &PKEY_AppUserModel_ID, &v10);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
      v3 = (unsigned int)v9 >> 31;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
  }
  return v3;
}
