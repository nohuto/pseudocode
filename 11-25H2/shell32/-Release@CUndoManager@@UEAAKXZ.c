/*
 * XREFs of ?Release@CUndoManager@@UEAAKXZ @ 0x18006B4E0
 * Callers:
 *     ?GetUndoRedoText@@YAJPEAGIHH@Z @ 0x18006B338 (-GetUndoRedoText@@YAJPEAGIHH@Z.c)
 *     SHCreateThreadUndoManager @ 0x18006B9C0 (SHCreateThreadUndoManager.c)
 *     ?GetToolTip@CUndoRedoCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x18012FA70 (-GetToolTip@CUndoRedoCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ??1CEnumOleUndoUnit@@AEAA@XZ @ 0x18019B204 (--1CEnumOleUndoUnit@@AEAA@XZ.c)
 *     ?Release@CUndoManager@@W7EAAKXZ @ 0x18030A200 (-Release@CUndoManager@@W7EAAKXZ.c)
 *     CDesktopUndoManager_CreateInstance @ 0x18030A760 (CDesktopUndoManager_CreateInstance.c)
 * Callees:
 *     ??1CUndoManager@@AEAA@XZ @ 0x18006B56C (--1CUndoManager@@AEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CUndoManager::Release(CUndoManager *this)
{
  unsigned __int32 v2; // edi
  __int64 v4; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 49);
  if ( !v2 )
  {
    if ( *((_QWORD *)this + 25) && g_tlsUndoManager != -1 )
      TlsSetValue(g_tlsUndoManager, 0LL);
    v4 = *((_QWORD *)this + 25);
    *((_QWORD *)this + 25) = 0LL;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    CUndoManager::~CUndoManager(this);
    operator delete(this, (const struct std::nothrow_t *)0xF8);
  }
  return v2;
}
