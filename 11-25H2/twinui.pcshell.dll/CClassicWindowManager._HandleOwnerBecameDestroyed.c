/*
 * XREFs of ?_HandleOwnerBecameDestroyed@CClassicWindowManager@@AEAAXPEAUIClassicWindow@@@Z
 * Callers:
 *     ?_ChangeWindowType@CClassicWindowManager@@AEAA?AW4WindowChangeFlags@@PEAUIClassicWindow@@W42@@Z
 *     ?_CheckPseudoTrayAndChangeWindowType@CClassicWindowManager@@AEAA?AW4WindowChangeFlags@@PEAUIClassicWindow@@W42@@Z
 *     ?_HandleDestructionOrHide@CClassicWindowManager@@AEAA_NPEAUHWND__@@W4HandleDestructionOrHideOptions@1@W4CLASSIC_WINDOW_ENSURE_REASONS@@@Z
 *     CClassicWindowManager::ForEachWindow__lambda_4ba8724d16ead783db38b79f3bb71832___
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall CClassicWindowManager::_HandleOwnerBecameDestroyed(
        CClassicWindowManager *this,
        struct IClassicWindow *a2)
{
  unsigned __int64 v4; // r14
  unsigned __int64 i; // rbp
  __int64 v6; // rbx
  void (__fastcall *v7)(__int64, _QWORD); // rsi
  _QWORD *v8; // rax

  v4 = *((_QWORD *)this + 25);
  for ( i = 0LL; i < v4; ++i )
  {
    v6 = *(_QWORD *)(*((_QWORD *)this + 24) + 8 * i);
    if ( v6 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 8LL))(*(_QWORD *)(*((_QWORD *)this + 24) + 8 * i));
    }
    if ( *(struct IClassicWindow **)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 96LL))(v6) == a2 )
    {
      v7 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 104LL);
      v8 = (_QWORD *)(*(__int64 (__fastcall **)(struct IClassicWindow *))(*(_QWORD *)a2 + 96LL))(a2);
      v7(v6, *v8);
    }
    if ( v6 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
}
