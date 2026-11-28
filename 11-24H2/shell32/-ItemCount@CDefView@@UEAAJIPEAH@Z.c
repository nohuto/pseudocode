/*
 * XREFs of ?ItemCount@CDefView@@UEAAJIPEAH@Z @ 0x180092FE0
 * Callers:
 *     ?_InitRefreshButtons@CCommandModuleInner@@AEAAXH@Z @ 0x180031A04 (-_InitRefreshButtons@CCommandModuleInner@@AEAAXH@Z.c)
 *     ?_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ @ 0x180092D50 (-_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ.c)
 *     ?_GetShellItemArrayView@CStatusBarModuleInner@@AEAAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAI@Z @ 0x180092EF8 (-_GetShellItemArrayView@CStatusBarModuleInner@@AEAAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEA.c)
 *     ?_GetSelectedCount@CPreviewTitleAreaInner@@AEAAJPEAI@Z @ 0x180093FC0 (-_GetSelectedCount@CPreviewTitleAreaInner@@AEAAJPEAI@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::ItemCount(CDefView *this, char a2, int *a3)
{
  unsigned int v3; // r9d
  __int64 result; // rax
  __int64 v5; // rcx
  int v6; // edx

  v3 = 0;
  result = 2147500037LL;
  *a3 = 0;
  v5 = *((_QWORD *)this + 161);
  if ( v5 )
  {
    v6 = (a2 & 0xF) - 1;
    if ( v6 )
    {
      if ( v6 == 2 )
        v3 = 2;
    }
    else
    {
      v3 = 1;
    }
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 232LL))(v5, v3);
  }
  return result;
}
