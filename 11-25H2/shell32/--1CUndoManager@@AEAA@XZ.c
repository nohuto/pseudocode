/*
 * XREFs of ??1CUndoManager@@AEAA@XZ @ 0x18006B56C
 * Callers:
 *     ?Release@CUndoManager@@UEAAKXZ @ 0x18006B4E0 (-Release@CUndoManager@@UEAAKXZ.c)
 * Callees:
 *     ??1CCommonParentUndoUnit@@QEAA@XZ @ 0x18012AE68 (--1CCommonParentUndoUnit@@QEAA@XZ.c)
 *     ?reset@?$unique_com_token@UIRunningObjectTable@@K$$A6AXPEAU1@K@_E$1?RevokeRotRegistration@@YAX0K@Z$0A@@wil@@QEAAXPEAUIRunningObjectTable@@K@Z @ 0x180230658 (-reset@-$unique_com_token@UIRunningObjectTable@@K$$A6AXPEAU1@K@_E$1-RevokeRotRegistration@@YAX0K.c)
 */

void __fastcall CUndoManager::~CUndoManager(CUndoManager *this)
{
  *(_QWORD *)this = &CUndoManager::`vftable'{for `IThreadUndoManager'};
  *((_QWORD *)this + 1) = &CUndoManager::`vftable'{for `IClassFactory'};
  _reset___unique_com_token_UIRunningObjectTable__K__A6AXPEAU1_K__E_1_RevokeRotRegistration__YAX0K_Z_0A__wil__QEAAXPEAUIRunningObjectTable__K_Z(
    (char *)this + 232,
    0LL,
    0LL);
  CCommonParentUndoUnit::~CCommonParentUndoUnit((CUndoManager *)((char *)this + 104));
  CCommonParentUndoUnit::~CCommonParentUndoUnit((CUndoManager *)((char *)this + 16));
}
