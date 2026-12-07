/*
 * XREFs of ?Update@GroupedProcessForegroundBoost@@YA_NPEAUtagWND@@KPEAPEAU_EPROCESS@@@Z
 * Callers:
 *     NtUserSetAdditionalForegroundBoostProcesses
 * Callees:
 *     ??0?$ObjectLock@UtagObjLock@@@?$DomainExclusive@$$V@?$DomainShared@$$V@SharedUserCritOnly@@QEAA@AEAUtagObjLock@@@Z
 *     ??1?$ObjectLock@UtagObjLock@@@?$DomainExclusive@$$V@?$DomainShared@$$V@SharedUserCritOnly@@QEAA@XZ
 *     ?ClearGroupedFGBoost@GroupedFGBoostProp@@SAJPEAUtagWND@@@Z
 *     ?SetGroupedFGBoost@GroupedFGBoostProp@@SAJPEAUtagWND@@KPEAPEAU_EPROCESS@@@Z
 *     __security_check_cookie
 *     qsort
 *     RIMUnlockExclusive
 *     UserSetLastError
 */

char __fastcall GroupedProcessForegroundBoost::Update(
        unsigned __int64 **this,
        size_t NumOfElements,
        PVOID *Base,
        struct _EPROCESS **a4)
{
  unsigned int v4; // ebx
  __int64 v7; // rdx
  __int64 v8; // r8
  size_t v9; // r12
  PVOID *v10; // rsi
  PVOID *v11; // rdi
  __int64 v12; // r14
  NTSTATUS v13; // eax
  ULONG v15; // eax
  _BYTE v16[16]; // [rsp+20h] [rbp-78h] BYREF
  unsigned __int64 *v17; // [rsp+30h] [rbp-68h]
  char v18; // [rsp+40h] [rbp-58h]
  char v19; // [rsp+48h] [rbp-50h]

  v4 = NumOfElements;
  SharedUserCritOnly::DomainShared<>::DomainExclusive<>::ObjectLock<tagObjLock>::ObjectLock<tagObjLock>(
    (__int64)v16,
    this[18],
    (__int64)Base);
  if ( v4 )
  {
    v9 = v4;
    qsort(Base, v4, 8uLL, pEProcessCompareAscending);
    if ( v4 > 1 )
    {
      v10 = Base + 1;
      v11 = Base;
      v12 = v4 - 1;
      do
      {
        if ( *v10 == *v11 )
        {
          ObfDereferenceObject(*v11);
          *v11 = 0LL;
          --v4;
        }
        ++v11;
        ++v10;
        --v12;
      }
      while ( v12 );
    }
    qsort(Base, v9, 8uLL, pEProcessCompareDescending);
    v13 = GroupedFGBoostProp::SetGroupedFGBoost((struct _KTHREAD ***)this, v4, (struct _EPROCESS **)Base);
  }
  else
  {
    v13 = GroupedFGBoostProp::ClearGroupedFGBoost((struct _KTHREAD ***)this, v7, v8);
  }
  if ( v13 < 0 )
  {
    v15 = RtlNtStatusToDosError(v13);
    UserSetLastError(v15);
    SharedUserCritOnly::DomainShared<>::DomainExclusive<>::ObjectLock<tagObjLock>::~ObjectLock<tagObjLock>((__int64)v16);
    return 0;
  }
  else
  {
    if ( v18 && v19 )
    {
      if ( v17 )
      {
        RIMUnlockExclusive(v17);
      }
    }
    return 1;
  }
}
