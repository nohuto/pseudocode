/*
 * XREFs of SHDestroyPropSheetExtArray @ 0x1802CD730
 * Callers:
 *     SHCreatePropSheetExtArrayEx @ 0x1802CD550 (SHCreatePropSheetExtArrayEx.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __stdcall SHDestroyPropSheetExtArray(HPSXA hpsxa)
{
  __int64 i; // rdi

  for ( i = 0LL; (unsigned int)i < *(_DWORD *)hpsxa; i = (unsigned int)(i + 1) )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)hpsxa + i + 1) + 16LL))(*((_QWORD *)hpsxa + i + 1));
  LocalFree(hpsxa);
}
