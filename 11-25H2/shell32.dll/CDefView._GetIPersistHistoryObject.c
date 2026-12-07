/*
 * XREFs of ?_GetIPersistHistoryObject@CDefView@@AEAAJPEAPEAUIPersistHistory@@@Z
 * Callers:
 *     ?GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CDefViewPersistHistory@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z
 *     ?Release@CDefViewPersistHistory@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDefView::_GetIPersistHistoryObject(CDefView *this, struct IPersistHistory **a2)
{
  struct IUnknown *v3; // rcx
  __int64 (__fastcall *QueryInterface)(struct IUnknown *, __int64, struct _GUID *, unsigned __int16 **); // rax
  int v5; // eax
  unsigned int v6; // ebx
  CDefViewPersistHistory *v8; // rax
  CDefViewPersistHistory *v9; // rax
  CDefViewPersistHistory *v10; // rsi

  if ( a2 )
  {
    *a2 = 0LL;
  }
  v3 = (struct IUnknown *)*((_QWORD *)this + 116);
  if ( !v3
    || ((QueryInterface = (__int64 (__fastcall *)(struct IUnknown *, __int64, struct _GUID *, unsigned __int16 **))v3->lpVtbl[1].QueryInterface,
         QueryInterface != CBaseShellFolderViewCB::MessageSFVCB)
      ? (v5 = QueryInterface(v3, 67LL, 0LL, (unsigned __int16 **)a2))
      : (v5 = CBaseShellFolderViewCB::MessageSFVCB(v3, 67LL, 0LL, (unsigned __int16 **)a2)),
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
