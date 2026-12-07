/*
 * XREFs of ?HampDepGroupEnsureHostDisposition@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@0PEAPEAU_HAM_DEPENDENCY_GROUP@@@Z
 * Callers:
 *     ?HampDepGroupAddDependency@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@0PEAU_HAM_ADD_DEPENDENCY_PARAMETERS@@PEAPEAU_HAM_HOST_DEPENDENCY@@PEAPEAU_HAM_DEPENDENCY_GROUP@@@Z
 * Callees:
 *     ?HampDepGroupCreate@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAU_RM_HAM_ACTIVITY_HOST@@1PEAPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupDereference@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupTryAddToExisting@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@0PEAPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupTryMerge@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@0PEAPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupWaitEnterStateChange@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampHostAcquireTwoLocksExclusive@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@0@Z
 *     ?HampHostGetDepGroupDisposition@@YA?AW4_HAM_HOST_DEPENDENCY_GROUP_DISPOSITION@@PEAU_RM_HAM_ACTIVITY_HOST@@0@Z
 *     ?HampHostReleaseTwoLocksExclusive@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@0@Z
 */

__int64 __fastcall HampDepGroupEnsureHostDisposition(
        _RTL_SRWLOCK *a1,
        _RTL_SRWLOCK *a2,
        struct _HAM_DEPENDENCY_GROUP **a3)
{
  int DepGroupDisposition; // eax
  struct _RM_HAM_ACTIVITY_HOST *v7; // rdx
  _RTL_SRWLOCK *v8; // rcx
  int v9; // eax
  int v10; // eax
  int v11; // eax
  unsigned int v12; // ebx
  int v13; // r14d
  struct _HAM_DEPENDENCY_GROUP *Ptr; // rsi
  struct _HAM_DEPENDENCY_GROUP *v16[5]; // [rsp+20h] [rbp-28h] BYREF

  v16[0] = 0LL;
  HampHostAcquireTwoLocksExclusive(a1, a2);
  do
  {
    DepGroupDisposition = HampHostGetDepGroupDisposition((__int64)a1, (__int64)a2);
    if ( !DepGroupDisposition )
    {
      Ptr = (struct _HAM_DEPENDENCY_GROUP *)a1[88].Ptr;
      if ( _InterlockedIncrement64((volatile signed __int64 *)Ptr + 12) <= 1 )
      {
        __fastfail(0xEu);
      }
      HampHostReleaseTwoLocksExclusive((struct _RM_HAM_ACTIVITY_HOST *)a1, v7);
      v13 = 0;
      HampDepGroupWaitEnterStateChange(Ptr);
      v12 = 0;
      goto LABEL_16;
    }
    v9 = DepGroupDisposition - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        if ( v10 != 1 )
        {
          Ptr = v16[0];
          v12 = -1073741823;
          goto LABEL_18;
        }
        v11 = HampDepGroupTryMerge(v8, (_RTL_SRWLOCK *)v7, v16);
      }
      else
      {
        v11 = HampDepGroupTryAddToExisting((struct _RM_HAM_ACTIVITY_HOST *)v8, v7, v16);
      }
    }
    else
    {
      v11 = HampDepGroupCreate(
              (struct _HOST_ACTIVITY_MANAGER *)((*(_QWORD *)(*(_QWORD *)((*(_QWORD *)(*((_QWORD *)a1[99].Ptr + 11) + 32LL) & 0xFFFFFFFFFFFFFFFCuLL)
                                                                       + 120)
                                                           + 32LL) & 0xFFFFFFFFFFFFFFFCuLL)
                                              - 392),
              (_RTL_BALANCED_NODE *)a1,
              (_RTL_BALANCED_NODE *)a2,
              (_RTL_CONDITION_VARIABLE **)v16);
    }
    v12 = v11;
    v13 = 1;
  }
  while ( v11 == -1073741267 );
  Ptr = v16[0];
  if ( v11 < 0 )
  {
    goto LABEL_17;
  }
LABEL_16:
  *a3 = Ptr;
  Ptr = 0LL;
LABEL_17:
  if ( !v13 )
  {
    goto LABEL_19;
  }
LABEL_18:
  HampHostReleaseTwoLocksExclusive((struct _RM_HAM_ACTIVITY_HOST *)a1, (struct _RM_HAM_ACTIVITY_HOST *)a2);
LABEL_19:
  if ( Ptr )
  {
    HampDepGroupDereference(Ptr);
  }
  return v12;
}
