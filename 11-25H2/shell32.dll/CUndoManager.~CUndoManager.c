/*
 * XREFs of ??1CUndoManager@@AEAA@XZ
 * Callers:
 *     ?Release@CUndoManager@@UEAAKXZ
 * Callees:
 *     ??1CCommonParentUndoUnit@@QEAA@XZ
 *     ?reset@?$unique_com_token@UIRunningObjectTable@@K$$A6AXPEAU1@K@_E$1?RevokeRotRegistration@@YAX0K@Z$0A@@wil@@QEAAXPEAUIRunningObjectTable@@K@Z
 */

void __fastcall CUndoManager::~CUndoManager(CUndoManager *this)
{
  *(_QWORD *)this = &CUndoManager::`vftable'{for `IThreadUndoManager'};
  *((_QWORD *)this + 1) = &CUndoManager::`vftable'{for `IClassFactory'};
  _reset___unique_com_token_UIRunningObjectTable__K__A6AXPEAU1_K__E_1_RevokeRotRegistration__YAX0K_Z_0A__wil__QEAAXPEAUIRunningObjectTable__K_Z(
    (__int64)this + 232,
    0LL,
    0);
  CCommonParentUndoUnit::~CCommonParentUndoUnit((CUndoManager *)((char *)this + 104));
  CCommonParentUndoUnit::~CCommonParentUndoUnit((CUndoManager *)((char *)this + 16));
}
