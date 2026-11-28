/*
 * XREFs of ?_GetLinkTargetFromFirstItem@@YAJPEAUIShellItemArray@@PEAPEAUIShellItem@@@Z @ 0x1801BD26C
 * Callers:
 *     ?_GetSelectedItem@@YAJPEAUIUnknown@@PEAPEAUIShellItem@@@Z @ 0x1801DF0D0 (-_GetSelectedItem@@YAJPEAUIUnknown@@PEAPEAUIShellItem@@@Z.c)
 *     ?GetIcon@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1802A4510 (-GetIcon@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?GetPackageFullName@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1802A49C0 (-GetPackageFullName@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?GetTitle@COpenWithGalleryButton@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1802A5670 (-GetTitle@COpenWithGalleryButton@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 * Callees:
 *     ?SHGetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18013F7A0 (-SHGetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _GetLinkTargetFromFirstItem(struct IShellItemArray *a1, struct IShellItem **a2)
{
  int v3; // ebx
  int v4; // eax
  struct IShellItem *v5; // rcx
  struct IShellItem *v7; // rax
  struct IShellItem *v8; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  if ( !a1 )
    return (unsigned int)-2147467259;
  v8 = 0LL;
  v3 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))a1->lpVtbl->GetItemAt)(
         a1,
         0LL,
         &v8);
  if ( v3 < 0 )
    goto LABEL_6;
  v9 = 0;
  v4 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))v8->lpVtbl->GetAttributes)(v8, 1073807360LL, &v9);
  v3 = v4;
  if ( !v4 )
  {
    v3 = SHGetTargetItem(v8, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a2);
LABEL_6:
    v5 = v8;
    goto LABEL_7;
  }
  if ( v4 != 1 )
    goto LABEL_6;
  v7 = v8;
  v5 = 0LL;
  v8 = 0LL;
  *a2 = v7;
  v3 = 0;
LABEL_7:
  if ( v5 )
    ((void (__fastcall *)(struct IShellItem *))v5->lpVtbl->Release)(v5);
  return (unsigned int)v3;
}
