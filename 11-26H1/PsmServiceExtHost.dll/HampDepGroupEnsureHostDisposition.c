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
  struct _RM_HAM_ACTIVITY_HOST *v8; // rcx
  struct _HAM_DEPENDENCY_GROUP *Ptr; // rsi
  int v10; // r14d
  unsigned int v11; // ebx
  int v13; // eax
  int v14; // eax
  int v15; // eax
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
      v10 = 0;
      HampDepGroupWaitEnterStateChange(Ptr);
      v11 = 0;
      goto LABEL_5;
    }
    v13 = DepGroupDisposition - 1;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( v14 )
      {
        if ( v14 != 1 )
        {
          Ptr = v16[0];
          v11 = -1073741823;
          goto LABEL_14;
        }
        v15 = HampDepGroupTryMerge(v8, v7, v16);
      }
      else
      {
        v15 = HampDepGroupTryAddToExisting(v8, v7, v16);
      }
    }
    else
    {
      v15 = HampDepGroupCreate(
              (struct _HOST_ACTIVITY_MANAGER *)((*(_QWORD *)(*(_QWORD *)((*(_QWORD *)(*((_QWORD *)a1[99].Ptr + 11) + 32LL) & 0xFFFFFFFFFFFFFFFCuLL)
                                                                       + 120)
                                                           + 32LL) & 0xFFFFFFFFFFFFFFFCuLL)
                                              - 392),
              (_RTL_BALANCED_NODE *)a1,
              (_RTL_BALANCED_NODE *)a2,
              v16);
    }
    v11 = v15;
    v10 = 1;
  }
  while ( v15 == -1073741267 );
  Ptr = v16[0];
  if ( v15 >= 0 )
  {
LABEL_5:
    *a3 = Ptr;
    Ptr = 0LL;
  }
  if ( !v10 )
  {
    goto LABEL_7;
  }
LABEL_14:
  HampHostReleaseTwoLocksExclusive((struct _RM_HAM_ACTIVITY_HOST *)a1, (struct _RM_HAM_ACTIVITY_HOST *)a2);
LABEL_7:
  if ( Ptr )
  {
    HampDepGroupDereference(Ptr);
  }
  return v11;
}
