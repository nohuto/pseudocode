/*
 * XREFs of ?_GetIPersistHistoryObject@CDefView@@AEAAJPEAPEAUIPersistHistory@@@Z @ 0x180095D20
 * Callers:
 *     ?GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180093CE0 (-GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??0CDefViewPersistHistory@@QEAA@XZ @ 0x180095DF4 (--0CDefViewPersistHistory@@QEAA@XZ.c)
 *     ?Release@CDefViewPersistHistory@@UEAAKXZ @ 0x180095E40 (-Release@CDefViewPersistHistory@@UEAAKXZ.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x1800A3D00 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::_GetIPersistHistoryObject(CDefView *this, struct IPersistHistory **a2)
{
  CBaseShellFolderViewCB *v3; // rcx
  __int64 (__fastcall *v4)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64); // rax
  int v5; // eax
  unsigned int v6; // ebx
  CDefViewPersistHistory *v8; // rax
  CDefViewPersistHistory *v9; // rax
  CDefViewPersistHistory *v10; // rsi

  if ( a2 )
    *a2 = 0LL;
  v3 = (CBaseShellFolderViewCB *)*((_QWORD *)this + 116);
  if ( !v3
    || ((v4 = *(__int64 (__fastcall **)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v3 + 24LL),
         v4 != CBaseShellFolderViewCB::MessageSFVCB)
      ? (v5 = v4(v3, 67u, 0LL, (__int64)a2))
      : (v5 = CBaseShellFolderViewCB::MessageSFVCB(v3, 0x43u, 0LL, (__int64)a2)),
        v6 = v5,
        v5 < 0) )
  {
    if ( a2 )
    {
      v8 = (CDefViewPersistHistory *)operator new(0x28uLL);
      if ( v8 && (v9 = CDefViewPersistHistory::CDefViewPersistHistory(v8), (v10 = v9) != 0LL) )
      {
        v6 = QISearch(v9, &stru_18060FF40, &GUID_91a565c1_e38f_11d0_94bf_00a0c9055cbf, (void **)a2);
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
