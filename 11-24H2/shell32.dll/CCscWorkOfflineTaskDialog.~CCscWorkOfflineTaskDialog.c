/*
 * XREFs of ??1CCscWorkOfflineTaskDialog@@QEAA@XZ
 * Callers:
 *     ??_GCCscWorkOfflineTaskDialog@@QEAAPEAXI@Z
 * Callees:
 *     ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ
 *     ?TerminateThread@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ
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
