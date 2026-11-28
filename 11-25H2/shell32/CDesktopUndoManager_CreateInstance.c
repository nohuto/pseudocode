/*
 * XREFs of CDesktopUndoManager_CreateInstance @ 0x18030A760
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CUndoManager@@UEAAKXZ @ 0x18006B4E0 (-Release@CUndoManager@@UEAAKXZ.c)
 *     ??0CUndoManager@@QEAA@PEAUIThreadUndoManager@@@Z @ 0x18006B794 (--0CUndoManager@@QEAA@PEAUIThreadUndoManager@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ?DelayAllocateTLS@@YAJPEAKPEBG@Z @ 0x1800BADC4 (-DelayAllocateTLS@@YAJPEAKPEBG@Z.c)
 */

__int64 __fastcall CDesktopUndoManager_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  HRESULT TLS; // ebx
  CUndoManager *v6; // rax
  CUndoManager *v7; // rax
  CUndoManager *v8; // rdi

  *a3 = 0LL;
  TLS = DelayAllocateTLS(&g_tlsUndoManager, L"UndoManager");
  if ( TLS >= 0 )
  {
    TLS = -2147024882;
    v6 = (CUndoManager *)operator new(0xF8uLL);
    if ( v6 )
    {
      v7 = CUndoManager::CUndoManager(v6, 0LL);
      v8 = v7;
      if ( v7 )
      {
        TLS = QISearch(v7, &`CUndoManager::QueryInterface'::`2'::qit, a2, a3);
        CUndoManager::Release(v8);
      }
    }
  }
  return (unsigned int)TLS;
}
