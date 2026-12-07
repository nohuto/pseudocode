/*
 * XREFs of ?Resolve@CMILCOMWeakRef@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGuard@VCCriticalSection@@@@QEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMILCOMWeakRef::Resolve(CMILCOMWeakRef *this, const struct _GUID *a2, void **a3)
{
  _RTL_CRITICAL_SECTION *v3; // rdi
  __int64 (__fastcall ***v7)(_QWORD, const struct _GUID *, void **); // rcx
  unsigned int v8; // ebx
  _RTL_CRITICAL_SECTION *v10; // [rsp+30h] [rbp+8h] BYREF

  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 16);
  v10 = (_RTL_CRITICAL_SECTION *)((char *)this + 16);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  v7 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 7);
  if ( v7 )
  {
    v8 = (**v7)(v7, a2, a3);
    if ( v3 )
    {
      LeaveCriticalSection(v3);
    }
    return v8;
  }
  else
  {
    *a3 = 0LL;
    CGuard<CCriticalSection>::~CGuard<CCriticalSection>(&v10);
    return 2147500035LL;
  }
}
