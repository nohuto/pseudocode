/*
 * XREFs of ?_OnStateChange@CDefView@@AEAAJI@Z
 * Callers:
 *     ?_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z
 *     ?_HandleNM_SETFOCUS@CDefView@@AEAAXXZ
 *     ?_OnDelayedContentsChanged@CDefView@@AEAAXXZ
 *     ?_ProcessDelayActivationWorker@CDefView@@AEAAXXZ
 *     ?HandleRenameComplete@CDefView@@AEAAX_J@Z
 *     ?OnFocusChange@CDefView@@UEAAJH@Z
 *     ?OnItemStateChanged@CDefView@@UEAAJW4LC_ITEM_FLAGS@@0@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::_OnStateChange(CDefView *this, unsigned int a2)
{
  CDefView *v3; // rdi
  unsigned int v4; // esi
  __int64 v5; // rbx

  v3 = this;
  v4 = -2147467263;
  v5 = *((_QWORD *)this + 81);
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    if ( *((_QWORD *)v3 + 76) )
    {
      v3 = (CDefView *)*((_QWORD *)v3 + 76);
    }
    v4 = (*(__int64 (__fastcall **)(__int64, CDefView *, _QWORD))(*(_QWORD *)v5 + 32LL))(v5, v3, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v4;
}
