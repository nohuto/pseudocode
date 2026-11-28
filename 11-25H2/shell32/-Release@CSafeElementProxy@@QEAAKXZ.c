/*
 * XREFs of ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1804A8A30
 * Callers:
 *     ??1?$CElementWithProxy@VHWNDElement@DirectUI@@@@UEAA@XZ @ 0x1804A4BF4 (--1-$CElementWithProxy@VHWNDElement@DirectUI@@@@UEAA@XZ.c)
 *     CSafeElementProxy::InvokeHelper__lambda_31bc95b0a96cfb88bf21bd5e871948eb___::_InvokeHelper__lambda_31bc95b0a96cfb88bf21bd5e871948eb___ @ 0x1804A4C78 (CSafeElementProxy--InvokeHelper__lambda_31bc95b0a96cfb88bf21bd5e871948eb___--_InvokeHelper__lamb.c)
 *     CSafeElementProxy::InvokeHelper__lambda_39dab218442facafdc832f69bfd8c780___::_InvokeHelper__lambda_39dab218442facafdc832f69bfd8c780___ @ 0x1804A4CB4 (CSafeElementProxy--InvokeHelper__lambda_39dab218442facafdc832f69bfd8c780___--_InvokeHelper__lamb.c)
 *     CSafeElementProxy::InvokeHelper__lambda_b8de49fb1a0219899ddbc60408545867___::_InvokeHelper__lambda_b8de49fb1a0219899ddbc60408545867___ @ 0x1804A4CE8 (CSafeElementProxy--InvokeHelper__lambda_b8de49fb1a0219899ddbc60408545867___--_InvokeHelper__lamb.c)
 *     ??1CFreeThreadedConflictDialogProxyWrapper@@IEAA@XZ @ 0x1804A4F68 (--1CFreeThreadedConflictDialogProxyWrapper@@IEAA@XZ.c)
 *     ?CreateInstance@CFreeThreadedConflictDialogProxyWrapper@@SAJPEAVCSafeElementProxy@@W4CONFLICT_FILTER@@AEBU_GUID@@PEAPEAX@Z @ 0x1804A6458 (-CreateInstance@CFreeThreadedConflictDialogProxyWrapper@@SAJPEAVCSafeElementProxy@@W4CONFLICT_FI.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSafeElementProxy::Release(CSafeElementProxy *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    (**(void (__fastcall ***)(CSafeElementProxy *, __int64))this)(this, 1LL);
  return v1;
}
