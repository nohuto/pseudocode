/*
 * XREFs of ?SetItemSet@CShellFolderSet@@UEAAJIPEAPEAUIShellItem@@@Z @ 0x180436220
 * Callers:
 *     <none>
 * Callees:
 *     DPA_EnumCallback @ 0x1800682DC (DPA_EnumCallback.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x18006FC2C (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     DPA_DeleteAllPtrs @ 0x180119538 (DPA_DeleteAllPtrs.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CShellFolderSet::SetItemSet(HDPA *this, unsigned int a2, struct IShellItem **a3)
{
  HDPA *v3; // rsi
  unsigned int v6; // ebx
  __int64 v7; // rdi
  __int64 v8; // rbp
  int appended; // eax

  v3 = this + 11;
  DPA_EnumCallback(this[11], (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
  if ( *v3 )
    DPA_DeleteAllPtrs(*v3);
  v6 = 0;
  v7 = 0LL;
  while ( (unsigned int)v7 < a2 )
  {
    v8 = (unsigned int)v7;
    appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(v3, a3[v7]);
    v7 = (unsigned int)(v7 + 1);
    v6 = appended;
    if ( appended < 0 )
      break;
    ((void (__fastcall *)(struct IShellItem *))a3[v8]->lpVtbl->AddRef)(a3[v8]);
  }
  return v6;
}
