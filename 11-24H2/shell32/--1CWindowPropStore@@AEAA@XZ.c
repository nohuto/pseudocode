/*
 * XREFs of ??1CWindowPropStore@@AEAA@XZ @ 0x18003C5EC
 * Callers:
 *     ?Release@CWindowPropStore@@UEAAKXZ @ 0x18003E340 (-Release@CWindowPropStore@@UEAAKXZ.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QEAAHXZ @ 0x18003C648 (-Destroy@-$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QEAAHXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWindowPropStore::~CWindowPropStore(CWindowPropStore *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CWindowPropStore::`vftable'{for `IPropertyStore'};
  *((_QWORD *)this + 1) = &CWindowPropStore::`vftable'{for `IObjectWithWindow'};
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Destroy((char *)this + 48);
  v2 = *((_QWORD *)this + 5);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
}
