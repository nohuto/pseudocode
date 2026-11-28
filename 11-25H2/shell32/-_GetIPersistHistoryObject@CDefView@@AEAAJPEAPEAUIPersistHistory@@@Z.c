/*
 * XREFs of ?_GetIPersistHistoryObject@CDefView@@AEAAJPEAPEAUIPersistHistory@@@Z @ 0x1800533C4
 * Callers:
 *     ?GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800519D0 (-GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180018870 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ??0CDefViewPersistHistory@@QEAA@XZ @ 0x18005433C (--0CDefViewPersistHistory@@QEAA@XZ.c)
 *     ?Release@CDefViewPersistHistory@@UEAAKXZ @ 0x180054A60 (-Release@CDefViewPersistHistory@@UEAAKXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::_GetIPersistHistoryObject(CDefView *this, struct IPersistHistory **a2)
{
  IUnknown **v3; // rcx
  __int64 (__fastcall *lpVtbl)(IUnknown **, unsigned int, struct _GUID *, unsigned __int16 **); // rax
  int v5; // eax
  unsigned int v6; // ebx
  CDefViewPersistHistory *v8; // rax
  CDefViewPersistHistory *v9; // rax
  CDefViewPersistHistory *v10; // rsi

  if ( a2 )
    *a2 = 0LL;
  v3 = (IUnknown **)*((_QWORD *)this + 116);
  if ( !v3
    || ((lpVtbl = (__int64 (__fastcall *)(IUnknown **, unsigned int, struct _GUID *, unsigned __int16 **))(*v3)[3].lpVtbl,
         lpVtbl != CBaseShellFolderViewCB::MessageSFVCB)
      ? (v5 = lpVtbl(v3, 67u, 0LL, (unsigned __int16 **)a2))
      : (v5 = CBaseShellFolderViewCB::MessageSFVCB(v3, 0x43u, 0LL, (unsigned __int16 **)a2)),
        v6 = v5,
        v5 < 0) )
  {
    if ( a2 )
    {
      v8 = (CDefViewPersistHistory *)operator new(0x28uLL);
      if ( v8 && (v9 = CDefViewPersistHistory::CDefViewPersistHistory(v8), (v10 = v9) != 0LL) )
      {
        v6 = QISearch(v9, &stru_180626910, &GUID_91a565c1_e38f_11d0_94bf_00a0c9055cbf, (void **)a2);
        CDefViewPersistHistory::Release(v10);
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
    else
    {
      return 1;
    }
  }
  return v6;
}
