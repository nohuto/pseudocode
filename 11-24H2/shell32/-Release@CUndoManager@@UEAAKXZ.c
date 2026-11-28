/*
 * XREFs of ?Release@CUndoManager@@UEAAKXZ @ 0x18003C980
 * Callers:
 *     ?GetUndoRedoText@@YAJPEAGIHH@Z @ 0x18003C7D8 (-GetUndoRedoText@@YAJPEAGIHH@Z.c)
 *     SHCreateThreadUndoManager @ 0x18003CE60 (SHCreateThreadUndoManager.c)
 *     ?GetToolTip@CUndoRedoCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180136740 (-GetToolTip@CUndoRedoCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ??1CEnumOleUndoUnit@@AEAA@XZ @ 0x1801A1AB4 (--1CEnumOleUndoUnit@@AEAA@XZ.c)
 *     ?Release@CUndoManager@@W7EAAKXZ @ 0x1803031E0 (-Release@CUndoManager@@W7EAAKXZ.c)
 *     CDesktopUndoManager_CreateInstance @ 0x180303740 (CDesktopUndoManager_CreateInstance.c)
 * Callees:
 *     ??1CUndoManager@@AEAA@XZ @ 0x18003CA0C (--1CUndoManager@@AEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
