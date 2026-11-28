/*
 * XREFs of SetLibraryDefaultSaveLocation @ 0x180522C60
 * Callers:
 *     LibraryEnsureSaveLocation @ 0x180522A98 (LibraryEnsureSaveLocation.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_IsValidSaveLocation@@YAHPEAUILibraryDescription@@PEAUILocationDescription@@W4DSLFLAGS@@@Z @ 0x1805214F4 (-_IsValidSaveLocation@@YAHPEAUILibraryDescription@@PEAUILocationDescription@@W4DSLFLAGS@@@Z.c)
 *     SetLocationDefaultSaveProperty @ 0x180522DD0 (SetLocationDefaultSaveProperty.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SetLibraryDefaultSaveLocation(struct ILibraryDescription *a1, unsigned int a2, unsigned int a3)
{
  __int64 v3; // rax
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF

  v3 = *(_QWORD *)a1;
  v8 = 0LL;
  v6 = (*(__int64 (__fastcall **)(struct ILibraryDescription *, _QWORD, __int64 *))(v3 + 112))(a1, a3, &v8);
  if ( v6 >= 0 )
  {
    if ( (unsigned int)_IsValidSaveLocation(a1, v8, a2) )
      v6 = SetLocationDefaultSaveProperty(a2, a1, v8);
    else
      v6 = -2147467259;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
