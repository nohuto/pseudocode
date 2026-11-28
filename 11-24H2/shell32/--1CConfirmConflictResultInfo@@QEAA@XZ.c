/*
 * XREFs of ??1CConfirmConflictResultInfo@@QEAA@XZ @ 0x18024C120
 * Callers:
 *     _CConfirmConflictResultInfo::s_Duplicate_::_1_::dtor$0 @ 0x1805F04CB (_CConfirmConflictResultInfo--s_Duplicate_--_1_--dtor$0.c)
 *     _CTransferConfirmationProxy::Confirm_::_1_::dtor$8 @ 0x1805F0DBF (_CTransferConfirmationProxy--Confirm_--_1_--dtor$8.c)
 * Callees:
 *     <none>
 */

void __fastcall CConfirmConflictResultInfo::~CConfirmConflictResultInfo(CConfirmConflictResultInfo *this)
{
  __int128 v1; // xmm1

  v1 = *(_OWORD *)this;
  *(_OWORD *)this = 0LL;
  CoTaskMemFree((LPVOID)v1);
}
