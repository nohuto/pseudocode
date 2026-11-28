/*
 * XREFs of ??1CDelegateAccessibleImpl@@MEAA@XZ @ 0x180231FB8
 * Callers:
 *     ??1CAutoComplete@@MEAA@XZ @ 0x180440D9C (--1CAutoComplete@@MEAA@XZ.c)
 *     ??_ECDelegateAccessibleImpl@@MEAAPEAXI@Z @ 0x180541550 (--_ECDelegateAccessibleImpl@@MEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDelegateAccessibleImpl::~CDelegateAccessibleImpl(CDelegateAccessibleImpl *this)
{
  __int64 v1; // rcx

  *(_QWORD *)this = &CDelegateAccessibleImpl::`vftable';
  v1 = *((_QWORD *)this + 1);
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
}
