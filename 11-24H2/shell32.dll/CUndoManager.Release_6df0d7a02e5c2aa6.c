/*
 * XREFs of ?Release@CUndoManager@@UEAAKXZ
 * Callers:
 *     ??1CEnumOleUndoUnit@@AEAA@XZ
 *     ?GetToolTip@CUndoRedoCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 *     ?GetUndoRedoText@@YAJPEAGIHH@Z
 *     ?Release@CUndoManager@@W7EAAKXZ
 *     CDesktopUndoManager_CreateInstance
 *     SHCreateThreadUndoManager
 * Callees:
 *     ??1CUndoManager@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CUndoManager::Release(CUndoManager *this)
{
  unsigned __int32 v2; // edi
  __int64 v4; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 49);
  if ( !v2 )
  {
    if ( *((_QWORD *)this + 25) && g_tlsUndoManager != -1 )
    {
      TlsSetValue(g_tlsUndoManager, 0LL);
    }
    v4 = *((_QWORD *)this + 25);
    *((_QWORD *)this + 25) = 0LL;
    if ( v4 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    CUndoManager::~CUndoManager(this);
    operator delete(this, (const struct std::nothrow_t *)0xF8);
  }
  return v2;
}
