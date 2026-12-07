/*
 * XREFs of ??1CWindowPropStore@@AEAA@XZ
 * Callers:
 *     ?Release@CWindowPropStore@@UEAAKXZ
 * Callees:
 *     ?Destroy@?$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QEAAHXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWindowPropStore::~CWindowPropStore(CWindowPropStore *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CWindowPropStore::`vftable'{for `IPropertyStore'};
  *((_QWORD *)this + 1) = &CWindowPropStore::`vftable'{for `IObjectWithWindow'};
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Destroy((struct _DSA **)this + 6);
  v2 = *((_QWORD *)this + 5);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
}
