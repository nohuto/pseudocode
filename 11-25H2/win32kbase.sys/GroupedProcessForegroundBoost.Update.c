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
        struct tagWND *a2,
        PVOID *a3,
        struct _EPROCESS **a4)
{
  unsigned int v4; // ebx
  __int64 v7; // rdx
  size_t v8; // r12
  PVOID *v9; // rsi
  PVOID *v10; // rdi
  __int64 v11; // r14
  NTSTATUS v12; // eax
  ULONG v14; // eax
  _BYTE v15[16]; // [rsp+20h] [rbp-78h] BYREF
  unsigned __int64 *v16; // [rsp+30h] [rbp-68h]
  char v17; // [rsp+40h] [rbp-58h]
  char v18; // [rsp+48h] [rbp-50h]

  v4 = (unsigned int)a2;
  SharedUserCritOnly::DomainShared<>::DomainExclusive<>::ObjectLock<tagObjLock>::ObjectLock<tagObjLock>(
    (__int64)v15,
    this[18]);
  if ( v4 )
  {
    v8 = v4;
    qsort(a3, v4, 8uLL, pEProcessCompareAscending);
    if ( v4 > 1 )
    {
      v9 = a3 + 1;
      v10 = a3;
      v11 = v4 - 1;
      do
      {
        if ( *v9 == *v10 )
        {
          ObfDereferenceObject(*v10);
          *v10 = 0LL;
          --v4;
        }
        ++v10;
        ++v9;
        --v11;
      }
      while ( v11 );
    }
    qsort(a3, v8, 8uLL, pEProcessCompareDescending);
    v12 = GroupedFGBoostProp::SetGroupedFGBoost((struct _KTHREAD ***)this, v4, (struct _EPROCESS **)a3);
  }
  else
  {
    v12 = GroupedFGBoostProp::ClearGroupedFGBoost((struct _KTHREAD ***)this, v7);
  }
  if ( v12 < 0 )
  {
    v14 = RtlNtStatusToDosError(v12);
    UserSetLastError(v14);
    SharedUserCritOnly::DomainShared<>::DomainExclusive<>::ObjectLock<tagObjLock>::~ObjectLock<tagObjLock>((__int64)v15);
    return 0;
  }
  else
  {
    if ( v17 && v18 )
    {
      if ( v16 )
      {
        RIMUnlockExclusive(v16);
      }
    }
    return 1;
  }
}
