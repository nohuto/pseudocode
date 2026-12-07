/*
 * XREFs of ?Release@CSafeElementProxy@@QEAAKXZ
 * Callers:
 *     ??1?$CElementWithProxy@VHWNDElement@DirectUI@@@@UEAA@XZ
 *     ??1CFreeThreadedConflictDialogProxyWrapper@@IEAA@XZ
 *     ?CreateInstance@CFreeThreadedConflictDialogProxyWrapper@@SAJPEAVCSafeElementProxy@@W4CONFLICT_FILTER@@AEBU_GUID@@PEAPEAX@Z
 *     CSafeElementProxy::InvokeHelper__lambda_31bc95b0a96cfb88bf21bd5e871948eb___::_InvokeHelper__lambda_31bc95b0a96cfb88bf21bd5e871948eb___
 *     CSafeElementProxy::InvokeHelper__lambda_39dab218442facafdc832f69bfd8c780___::_InvokeHelper__lambda_39dab218442facafdc832f69bfd8c780___
 *     CSafeElementProxy::InvokeHelper__lambda_b8de49fb1a0219899ddbc60408545867___::_InvokeHelper__lambda_b8de49fb1a0219899ddbc60408545867___
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSafeElementProxy::Release(CSafeElementProxy *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
  {
    (**(void (__fastcall ***)(CSafeElementProxy *, __int64))this)(this, 1LL);
  }
  return v1;
}
