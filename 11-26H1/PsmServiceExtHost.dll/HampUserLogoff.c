/*
 * XREFs of ?HampUserLogoff@@YAJPEAU_HAM_USER@@PEAU_HAM_CLIENT_CONTEXT@@K@Z
 * Callers:
 *     ?HamSrvLogoffUser@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEAEKK@Z
 * Callees:
 *     ?HampHostIdStoreAcquireLockExclusive@@YAXPEAU_HAM_HOSTID_STORE@@@Z
 *     ?HampHostIdStoreEnumerateMatchingEntries@@YAXPEAU_HAM_HOSTID_STORE@@PEAKPEAT_RM_SID@@PEAU_RM_PSM_KEY@@P6AKPEAU_HAM_HOSTID_ENTRY@@PEAX@Z5@Z
 *     ?HampHostIdStoreReleaseLockExclusive@@YAXPEAU_HAM_HOSTID_STORE@@@Z
 *     ?HampUserAcquireLockExclusive@@YAXPEAU_HAM_USER@@@Z
 *     ?HampUserReleaseLockExclusive@@YAXPEAU_HAM_USER@@@Z
 *     ?HampUserTerminate@@YAJPEAU_HAM_USER@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEAU_HAM_CLIENT_CONTEXT@@K@Z
 */

__int64 __fastcall HampUserLogoff(struct _HAM_USER *a1, struct _HAM_CLIENT_CONTEXT *a2, unsigned int a3)
{
  __int64 v6; // rdx
  int v7; // eax
  int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // r8
  unsigned __int64 v11; // rdi
  __int64 v12; // rdx
  __int64 v13; // rbx
  struct _HAM_HOSTID_STORE *v14; // rdi
  __int64 v15; // rdx

  HampUserAcquireLockExclusive(a1, (__int64)a2);
  v7 = *((_DWORD *)a1 + 48);
  if ( (v7 & 1) != 0 )
  {
    v8 = -1073740682;
  }
  else
  {
    *((_DWORD *)a1 + 48) = v7 | 1;
    v8 = 0;
  }
  HampUserReleaseLockExclusive(a1, v6);
  if ( v8 >= 0 )
  {
    v11 = *(_QWORD *)(*((_QWORD *)a1 + 20) + 32LL) & 0xFFFFFFFFFFFFFFFCuLL;
    v8 = HampUserTerminate((_RTL_SRWLOCK *)a1, v9, v10, (__int64)a2, a3);
    if ( v8 >= 0 )
    {
      v13 = *((_QWORD *)a1 + 20);
      v14 = (struct _HAM_HOSTID_STORE *)(v11 + 400);
      HampHostIdStoreAcquireLockExclusive(v14);
      HampHostIdStoreEnumerateMatchingEntries(
        (_RTL_SRWLOCK *)v14,
        (unsigned int *)(v13 + 88),
        (struct _HAM_USER *)((char *)a1 + 88),
        0LL,
        (unsigned int (*)(struct _HAM_HOSTID_ENTRY *, void *))HampHostIdStoreInvalidateEntryCallback,
        0LL);
      HampHostIdStoreReleaseLockExclusive(v14);
      v8 = 0;
    }
    HampUserAcquireLockExclusive(a1, v12);
    *((_DWORD *)a1 + 48) &= 0xFFFFFFFC;
    *((_QWORD *)a1 + 23) = 0LL;
    HampUserReleaseLockExclusive(a1, v15);
  }
  return (unsigned int)v8;
}
