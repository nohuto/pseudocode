/*
 * XREFs of ??1CCscPropHelper@@QEAA@XZ @ 0x180561BB0
 * Callers:
 *     ?GetOfflineStatus@@YAJPEBGPEAJ@Z @ 0x18056206C (-GetOfflineStatus@@YAJPEBGPEAJ@Z.c)
 *     _GetOfflineStatus_::_1_::dtor$0 @ 0x18060C39C (_GetOfflineStatus_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ @ 0x1802A9C9C (-Release@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ.c)
 *     ?TerminateThread@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ @ 0x1802AAAA8 (-TerminateThread@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ.c)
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
