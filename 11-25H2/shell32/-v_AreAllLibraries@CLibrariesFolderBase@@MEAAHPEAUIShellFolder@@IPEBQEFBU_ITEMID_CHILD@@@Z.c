/*
 * XREFs of ?v_AreAllLibraries@CLibrariesFolderBase@@MEAAHPEAUIShellFolder@@IPEBQEFBU_ITEMID_CHILD@@@Z @ 0x1805C19B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLibrariesFolderBase::v_AreAllLibraries(
        CLibrariesFolderBase *this,
        struct IShellFolder *a2,
        unsigned int a3,
        const struct _ITEMID_CHILD *const *a4)
{
  unsigned int v4; // esi
  __int64 result; // rax

  v4 = 0;
  for ( result = 1LL; v4 < a3; ++a4 )
  {
    if ( !(_DWORD)result )
      break;
    result = (*(__int64 (__fastcall **)(CLibrariesFolderBase *, struct IShellFolder *, _QWORD))(*(_QWORD *)this + 168LL))(
               this,
               a2,
               *a4);
    ++v4;
  }
  return result;
}
