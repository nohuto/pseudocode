/*
 * XREFs of ?ReleaseInterruptId@CInterruptIdManager@@QEAAXI@Z
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VCInterruptId@@@std@@EEAAXXZ
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 */

void __fastcall CInterruptIdManager::ReleaseInterruptId(RTL_SRWLOCK *this, unsigned int a2)
{
  __int64 v4; // rax
  RTL_SRWLOCK *v5; // [rsp+40h] [rbp+18h] BYREF

  if ( a2 )
  {
    AcquireSRWLockExclusive(this);
    v5 = this;
    v4 = a2 >> 6;
    if ( (unsigned int)v4 < 4 )
    {
      *(PVOID *)((char *)&this[(unsigned int)v4 + 1].Ptr + 4) = (PVOID)(*(__int64 *)((_BYTE *)&this[v4 + 1].Ptr + 4) & ~(1LL << (a2 & 0x3F)));
    }
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v5);
  }
}
