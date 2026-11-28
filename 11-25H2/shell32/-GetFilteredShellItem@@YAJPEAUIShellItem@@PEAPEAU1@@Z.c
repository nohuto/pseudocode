/*
 * XREFs of ?GetFilteredShellItem@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x18059AA3C
 * Callers:
 *     ?s_LoadPIDLFromPath@CFileSource@@CAJPEAUICachedPrivateProfile@@PEBG1_NPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEA_NH@Z @ 0x1800B3F7C (-s_LoadPIDLFromPath@CFileSource@@CAJPEAUICachedPrivateProfile@@PEBG1_NPEAPEAU_ITEMIDLIST_ABSOLUT.c)
 * Callees:
 *     ?GetImageFileExtensionFilterCondition@@YAJPEAPEAUICondition@@@Z @ 0x18059AB40 (-GetImageFileExtensionFilterCondition@@YAJPEAPEAUICondition@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetFilteredShellItem(struct IShellItem *a1, struct IShellItem **a2)
{
  HRESULT ImageFileExtensionFilterCondition; // ebx
  struct IShellItemVtbl *lpVtbl; // rax
  int v6; // eax
  struct ICondition *v7; // rdi
  LPVOID pv; // [rsp+68h] [rbp+10h] BYREF
  LPVOID v10; // [rsp+70h] [rbp+18h] BYREF
  struct ICondition *v11; // [rsp+78h] [rbp+20h] BYREF

  *a2 = 0LL;
  v10 = 0LL;
  ImageFileExtensionFilterCondition = CoCreateInstance(
                                        &GUID_36a479ef_8b67_4d01_8dda_753cfcb2dd96,
                                        0LL,
                                        0x15u,
                                        &GUID_a4cbb5d1_b912_4bf6_a96b_b02855169492,
                                        &v10);
  if ( ImageFileExtensionFilterCondition >= 0 )
  {
    v11 = 0LL;
    ImageFileExtensionFilterCondition = GetImageFileExtensionFilterCondition(&v11);
    if ( ImageFileExtensionFilterCondition >= 0 )
    {
      lpVtbl = a1->lpVtbl;
      pv = 0LL;
      v6 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, LPVOID *))lpVtbl->GetDisplayName)(a1, 0LL, &pv);
      v7 = v11;
      ImageFileExtensionFilterCondition = v6;
      if ( v6 >= 0 )
      {
        ImageFileExtensionFilterCondition = (*(__int64 (__fastcall **)(LPVOID, struct IShellItem *, LPVOID, struct ICondition *, GUID *, struct IShellItem **))(*(_QWORD *)v10 + 24LL))(
                                              v10,
                                              a1,
                                              pv,
                                              v11,
                                              &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                              a2);
        CoTaskMemFree(pv);
      }
      ((void (__fastcall *)(struct ICondition *))v7->lpVtbl->Release)(v7);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)ImageFileExtensionFilterCondition;
}
