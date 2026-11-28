/*
 * XREFs of ??1CConfirmConflictResultInfo@@QEAA@XZ @ 0x180248A40
 * Callers:
 *     _CConfirmConflictResultInfo::s_Duplicate_::_1_::dtor$0 @ 0x18060731E (_CConfirmConflictResultInfo--s_Duplicate_--_1_--dtor$0.c)
 *     _CTransferConfirmationProxy::Confirm_::_1_::dtor$8 @ 0x180607C1F (_CTransferConfirmationProxy--Confirm_--_1_--dtor$8.c)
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
