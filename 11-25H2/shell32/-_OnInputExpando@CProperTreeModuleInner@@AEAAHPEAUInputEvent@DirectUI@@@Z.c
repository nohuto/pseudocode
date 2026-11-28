/*
 * XREFs of ?_OnInputExpando@CProperTreeModuleInner@@AEAAHPEAUInputEvent@DirectUI@@@Z @ 0x18035F08C
 * Callers:
 *     ?OnInput@CProperTreeModuleInner@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1801A5330 (-OnInput@CProperTreeModuleInner@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_ExpandFolders@CProperTreeModuleInner@@AEAAXH@Z @ 0x18035EE60 (-_ExpandFolders@CProperTreeModuleInner@@AEAAXH@Z.c)
 *     ?_IsEventClick@CProperTreeModuleInner@@AEAAHPEAUInputEvent@DirectUI@@PEAH@Z @ 0x18035EFF8 (-_IsEventClick@CProperTreeModuleInner@@AEAAHPEAUInputEvent@DirectUI@@PEAH@Z.c)
 *     ?_ResetButtonPressedState@@YAXPEAVElement@DirectUI@@@Z @ 0x18035F14C (-_ResetButtonPressedState@@YAXPEAVElement@DirectUI@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CProperTreeModuleInner::_OnInputExpando(
        struct DirectUI::Element **this,
        struct DirectUI::InputEvent *a2)
{
  bool v4; // zf
  __int64 v5; // rax
  struct DirectUI::Element *v6; // rcx
  int v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = 0;
  if ( (unsigned int)CProperTreeModuleInner::_IsEventClick((CProperTreeModuleInner *)this, a2, &v8) )
  {
    CProperTreeModuleInner::_ExpandFolders((CProperTreeModuleInner *)this, *(_QWORD *)a2 == (_QWORD)this[35]);
    v4 = (*(unsigned __int8 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)this[35] + 272LL))(this[35]) == 0;
    v5 = *(_QWORD *)this[36];
    if ( !v4 )
    {
      (*(void (**)(void))(v5 + 168))();
      v6 = this[36];
LABEL_6:
      _ResetButtonPressedState(v6);
      return (unsigned int)v8;
    }
    if ( (*(unsigned __int8 (**)(void))(v5 + 272))() )
    {
      (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)this[35] + 168LL))(this[35]);
      v6 = this[35];
      goto LABEL_6;
    }
  }
  return (unsigned int)v8;
}
