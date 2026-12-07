/*
 * XREFs of ?SetProp@CWindowProp@@QEAAHPEAUtagWND@@@Z
 * Callers:
 *     ?SetGroupedFGBoost@GroupedFGBoostProp@@SAJPEAUtagWND@@KPEAPEAU_EPROCESS@@@Z
 * Callees:
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagObjLock@@@Z
 *     _guard_dispatch_icall
 *     InternalSetProp
 *     RealInternalRemoveProp
 */

__int64 __fastcall CWindowProp::SetProp(CWindowProp *this, __int64 a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // r8
  CWindowProp *v7; // rax
  CWindowProp *v8; // rdx
  unsigned __int16 v9; // ax
  __int64 result; // rax

  v4 = (*(unsigned __int16 (__fastcall **)(CWindowProp *))(*(_QWORD *)this + 8LL))(this);
  LockRefactorStagingAssertOwned(*(struct _KTHREAD ***)(a2 + 144), v5, v6);
  v7 = (CWindowProp *)RealInternalRemoveProp(*(_QWORD *)(a2 + 144), v4, 1LL);
  v8 = v7;
  if ( v7 && v7 != this )
  {
    (**(void (__fastcall ***)(CWindowProp *))v7)(v7);
  }
  v9 = (*(__int64 (__fastcall **)(CWindowProp *, CWindowProp *))(*(_QWORD *)this + 8LL))(this, v8);
  result = InternalSetProp(a2, v9, (__int64)this);
  *((_QWORD *)this + 2) = a2 & -(__int64)((_DWORD)result != 0);
  return result;
}
