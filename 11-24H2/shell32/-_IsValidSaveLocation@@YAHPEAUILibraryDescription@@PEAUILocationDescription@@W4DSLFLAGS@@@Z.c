/*
 * XREFs of ?_IsValidSaveLocation@@YAHPEAUILibraryDescription@@PEAUILocationDescription@@W4DSLFLAGS@@@Z @ 0x1805214F4
 * Callers:
 *     SetLibraryDefaultSaveLocation @ 0x180522C60 (SetLibraryDefaultSaveLocation.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z @ 0x180520BB4 (-DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z.c)
 *     IsValidSaveLocationUsingFlags @ 0x180522318 (IsValidSaveLocationUsingFlags.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _IsValidSaveLocation(struct ILibraryDescription *a1, __int64 a2, int a3)
{
  unsigned int v5; // edi
  int (__fastcall *v6)(__int64, GUID *, struct IShellItem **); // rax
  int valid; // ebx
  struct IShellItem *v9; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0;
  v6 = *(int (__fastcall **)(__int64, GUID *, struct IShellItem **))(*(_QWORD *)a2 + 112LL);
  v9 = 0LL;
  if ( v6(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v9) >= 0 )
  {
    if ( a3 == 1 )
      DoesCurrentUserOwnLibrary(a1);
    valid = IsValidSaveLocationUsingFlags(v9);
    ((void (__fastcall *)(struct IShellItem *))v9->lpVtbl->Release)(v9);
    LOBYTE(v5) = valid == 0;
  }
  return v5;
}
