/*
 * XREFs of ??1CCscPropHelper@@QEAA@XZ @ 0x1805515F0
 * Callers:
 *     ?GetOfflineStatus@@YAJPEBGPEAJ@Z @ 0x180551AAC (-GetOfflineStatus@@YAJPEBGPEAJ@Z.c)
 *     _GetOfflineStatus_::_1_::dtor$0 @ 0x1805F4FEA (_GetOfflineStatus_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ @ 0x1802A838C (-Release@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ.c)
 *     ?TerminateThread@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ @ 0x1802A9258 (-TerminateThread@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ.c)
 */

void __fastcall CCscPropHelper::~CCscPropHelper(CCscPropHelper *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 4);
  if ( v2 )
  {
    CComTaskThread<CCscUiComTaskContext>::TerminateThread(v2);
    CComTaskThread<CCscUiComTaskContext>::Release(*((volatile signed __int32 **)this + 4));
    *((_QWORD *)this + 4) = 0LL;
  }
  *(_QWORD *)this = &CComTaskContext::`vftable';
}
