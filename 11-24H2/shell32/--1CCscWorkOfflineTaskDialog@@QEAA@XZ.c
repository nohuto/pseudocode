/*
 * XREFs of ??1CCscWorkOfflineTaskDialog@@QEAA@XZ @ 0x18045CDD8
 * Callers:
 *     ??_GCCscWorkOfflineTaskDialog@@QEAAPEAXI@Z @ 0x18045CEF0 (--_GCCscWorkOfflineTaskDialog@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ @ 0x1802A838C (-Release@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ.c)
 *     ?TerminateThread@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ @ 0x1802A9258 (-TerminateThread@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ.c)
 */

void __fastcall CCscWorkOfflineTaskDialog::~CCscWorkOfflineTaskDialog(CCscWorkOfflineTaskDialog *this)
{
  __int64 v2; // rbp
  LPVOID *i; // rsi
  __int64 v4; // rcx

  v2 = 0LL;
  for ( i = (LPVOID *)((char *)this + 432); (unsigned int)v2 < *((_DWORD *)this + 110); v2 = (unsigned int)(v2 + 1) )
  {
    LocalFree(**((HLOCAL **)*i + v2));
    CoTaskMemFree(*((LPVOID *)*i + v2));
  }
  CoTaskMemFree(*i);
  v4 = *((_QWORD *)this + 53);
  if ( v4 )
  {
    CComTaskThread<CCscUiComTaskContext>::TerminateThread(v4);
    CComTaskThread<CCscUiComTaskContext>::Release(*((volatile signed __int32 **)this + 53));
  }
  *((_QWORD *)this + 49) = &CComTaskContext::`vftable';
}
