/*
 * XREFs of ?Next@?$CEnumAny@UIEnumExplorerCommand@@PEAUIExplorerCommand@@@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x1800D2A00
 * Callers:
 *     <none>
 * Callees:
 *     ?_Next@CCommandFolderEnum@@MEAAHPEAPEAU_ITEMID_CHILD@@@Z @ 0x1800D2D00 (-_Next@CCommandFolderEnum@@MEAAHPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CEnumAny<IEnumExplorerCommand,IExplorerCommand *>::Next(
        CCommandFolderEnum *this,
        unsigned int a2,
        char *a3,
        unsigned int *a4)
{
  unsigned int v7; // edi
  unsigned int v9; // ebx
  struct _ITEMID_CHILD **v10; // rdx
  int v11; // eax

  v7 = 0;
  v9 = 0;
  memset_0(a3, 0, 8LL * a2);
  if ( a2 )
  {
    do
    {
      v10 = (struct _ITEMID_CHILD **)&a3[8 * v9];
      if ( *(__int64 (__fastcall **)(CCommandFolderEnum *__hidden, struct _ITEMID_CHILD **))(*(_QWORD *)this + 64LL) == CCommandFolderEnum::_Next )
        v11 = CCommandFolderEnum::_Next(this, v10);
      else
        v11 = (*(__int64 (__fastcall **)(CCommandFolderEnum *, struct _ITEMID_CHILD **))(*(_QWORD *)this + 64LL))(
                this,
                v10);
      if ( !v11 )
        break;
      ++*((_DWORD *)this + 3);
      ++v9;
    }
    while ( v9 < a2 );
  }
  if ( a4 )
    *a4 = v9;
  LOBYTE(v7) = a2 != v9;
  return v7;
}
