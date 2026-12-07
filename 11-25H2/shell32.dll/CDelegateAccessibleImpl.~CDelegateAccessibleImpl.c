/*
 * XREFs of ??1CDelegateAccessibleImpl@@MEAA@XZ
 * Callers:
 *     ??1CAutoComplete@@MEAA@XZ
 *     ??_ECDelegateAccessibleImpl@@MEAAPEAXI@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDelegateAccessibleImpl::~CDelegateAccessibleImpl(CDelegateAccessibleImpl *this)
{
  __int64 v1; // rcx

  *(_QWORD *)this = &CDelegateAccessibleImpl::`vftable';
  v1 = *((_QWORD *)this + 1);
  if ( v1 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
}
