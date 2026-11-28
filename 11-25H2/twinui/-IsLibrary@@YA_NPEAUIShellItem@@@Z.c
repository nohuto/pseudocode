/*
 * XREFs of ?IsLibrary@@YA_NPEAUIShellItem@@@Z @ 0x1802AD7A8
 * Callers:
 *     ?_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x1802B0BC4 (-_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180013614 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall IsLibrary(struct IShellItem *a1)
{
  char v2; // si
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rbx
  __int64 *v4; // rax
  __int64 v5; // rax
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  __int128 v8; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0;
  v7 = 0LL;
  QueryInterface = a1->lpVtbl->QueryInterface;
  v4 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(&v7);
  if ( ((int (__fastcall *)(struct IShellItem *, GUID *, __int64 *))QueryInterface)(
         a1,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         v4) >= 0 )
  {
    v8 = 0LL;
    if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, __int128 *))(*(_QWORD *)v7 + 112LL))(
           v7,
           &PKEY_NamespaceCLSID,
           &v8) >= 0 )
    {
      v5 = v8 - *(_QWORD *)&GUID_a5a3563a_5755_4a6f_854e_afa3230b199f.Data1;
      if ( (_QWORD)v8 == *(_QWORD *)&GUID_a5a3563a_5755_4a6f_854e_afa3230b199f.Data1 )
        v5 = *((_QWORD *)&v8 + 1) - *(_QWORD *)GUID_a5a3563a_5755_4a6f_854e_afa3230b199f.Data4;
      if ( !v5 )
        v2 = 1;
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v7);
  return v2;
}
