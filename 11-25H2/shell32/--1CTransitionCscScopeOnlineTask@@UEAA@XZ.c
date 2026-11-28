/*
 * XREFs of ??1CTransitionCscScopeOnlineTask@@UEAA@XZ @ 0x1802A2AB8
 * Callers:
 *     __QueryConnectionAndDisplayStateFromItem_::_1_::dtor$1 @ 0x180604D85 (__QueryConnectionAndDisplayStateFromItem_--_1_--dtor$1.c)
 *     _CCscPropHelper::Query_::_1_::dtor$0 @ 0x180604DA9 (_CCscPropHelper--Query_--_1_--dtor$0.c)
 *     _CscTransitionItemsOffline_::_1_::dtor$1 @ 0x18060842D (_CscTransitionItemsOffline_--_1_--dtor$1.c)
 *     _CscTransitionItemsOnline_::_1_::dtor$1 @ 0x180608451 (_CscTransitionItemsOnline_--_1_--dtor$1.c)
 *     _CCscWorkOfflineTaskDialog::_TransitionItemOffline_::_1_::dtor$0 @ 0x180608463 (_CCscWorkOfflineTaskDialog--_TransitionItemOffline_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CTransitionCscScopeOnlineTask::~CTransitionCscScopeOnlineTask(CTransitionCscScopeOnlineTask *this)
{
  *(_QWORD *)this = &CComTask<CCscComTaskContext>::`vftable';
}
