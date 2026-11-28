/*
 * XREFs of SetDefaultShellPath @ 0x1801C6814
 * Callers:
 *     ?Initialize@CACLIShellFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804400E0 (-Initialize@CACLIShellFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_StartAsyncParse@CShellUrl@@SAKPEAX@Z @ 0x1804466D0 (-_StartAsyncParse@CShellUrl@@SAKPEAX@Z.c)
 *     CreateItemFromUserInput @ 0x180534C08 (CreateItemFromUserInput.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SetDefaultShellPath(__int64 a1)
{
  unsigned int v2; // ebx
  int *v3; // rdi
  int v4; // edx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(__int64, const ITEMIDLIST *))(*(_QWORD *)a1 + 88LL))(a1, &c_idlDesktop);
  v2 = 0;
  v3 = (int *)&unk_18066C8F8;
  do
  {
    v4 = *v3;
    ppidl = 0LL;
    if ( SHGetSpecialFolderLocation(0LL, v4, &ppidl) >= 0 && ppidl )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 88LL))(a1);
      ILFree(ppidl);
    }
    ++v2;
    ++v3;
  }
  while ( v2 < 3 );
  return 0LL;
}
