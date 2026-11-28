/*
 * XREFs of ??1?$CComTaskThread@VCCscComTaskContext@@@@AEAA@XZ @ 0x1802A0BAC
 * Callers:
 *     ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ @ 0x1802A838C (-Release@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ.c)
 * Callees:
 *     ?TerminateThread@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ @ 0x1802A9258 (-TerminateThread@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ.c)
 *     ?_CloseEvents@?$CComTaskThread@VCCscUiComTaskContext@@@@AEAAXXZ @ 0x1802AA874 (-_CloseEvents@-$CComTaskThread@VCCscUiComTaskContext@@@@AEAAXXZ.c)
 */

void __fastcall CComTaskThread<CCscComTaskContext>::~CComTaskThread<CCscComTaskContext>(__int64 a1)
{
  void *v2; // rcx

  if ( *(_QWORD *)(a1 + 88) )
  {
    CComTaskThread<CCscUiComTaskContext>::TerminateThread();
    v2 = *(void **)(a1 + 88);
    if ( v2 )
      CloseHandle(v2);
  }
  CComTaskThread<CCscUiComTaskContext>::_CloseEvents(a1);
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 8));
}
