/*
 * XREFs of ??1CTransitionCscScopeOnlineTask@@UEAA@XZ @ 0x1802A0FA8
 * Callers:
 *     __QueryConnectionAndDisplayStateFromItem_::_1_::dtor$1 @ 0x1805EE3A0 (__QueryConnectionAndDisplayStateFromItem_--_1_--dtor$1.c)
 *     _CCscPropHelper::Query_::_1_::dtor$0 @ 0x1805EE3C4 (_CCscPropHelper--Query_--_1_--dtor$0.c)
 *     _CscTransitionItemsOffline_::_1_::dtor$1 @ 0x1805F1597 (_CscTransitionItemsOffline_--_1_--dtor$1.c)
 *     _CscTransitionItemsOnline_::_1_::dtor$1 @ 0x1805F15BB (_CscTransitionItemsOnline_--_1_--dtor$1.c)
 *     _CCscWorkOfflineTaskDialog::_TransitionItemOffline_::_1_::dtor$0 @ 0x1805F15CD (_CCscWorkOfflineTaskDialog--_TransitionItemOffline_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CTransitionCscScopeOnlineTask::~CTransitionCscScopeOnlineTask(CTransitionCscScopeOnlineTask *this)
{
  *(_QWORD *)this = &CComTask<CCscComTaskContext>::`vftable';
}
