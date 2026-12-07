/*
 * XREFs of ?HampSessionLogoff@@YAJPEAU_HAM_SESSION@@PEAU_HAM_CLIENT_CONTEXT@@K@Z
 * Callers:
 *     ?HamSrvLogoffSession@@YAJPEAU_HAM_CLIENT_CONTEXT@@K@Z
 * Callees:
 *     ?HampHostIdStoreInvalidateForSession@@YAXPEAU_HAM_HOSTID_STORE@@PEAU_HAM_SESSION@@@Z
 *     ?HampSessionAcquireLockExclusive@@YAXPEAU_HAM_SESSION@@@Z
 *     ?HampSessionMarkLogoffInProgress@@YAJPEAU_HAM_SESSION@@@Z
 *     ?HampSessionReleaseLockExclusive@@YAXPEAU_HAM_SESSION@@@Z
 *     ?HampSessionTerminate@@YAJPEAU_HAM_SESSION@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEAU_HAM_CLIENT_CONTEXT@@K@Z
 */

__int64 __fastcall HampSessionLogoff(_RTL_SRWLOCK *a1, struct _HAM_CLIENT_CONTEXT *a2, unsigned int a3)
{
  __int64 v6; // rdx
  int v7; // edi
  __int64 v8; // r8

  v7 = HampSessionMarkLogoffInProgress(a1);
  if ( v7 >= 0 )
  {
    v7 = HampSessionTerminate((struct _HAM_RC_TREE_NODE *)a1, v6, v8, a2, a3);
    if ( v7 >= 0 )
    {
      HampHostIdStoreInvalidateForSession(
        (struct _HAM_HOSTID_STORE *)(((unsigned __int64)a1[4].Ptr & 0xFFFFFFFFFFFFFFFCuLL) + 408),
        (struct _HAM_SESSION *)a1);
      v7 = 0;
    }
    HampSessionAcquireLockExclusive(a1);
    LODWORD(a1[18].Ptr) &= ~2u;
    HampSessionReleaseLockExclusive((struct _HAM_SESSION *)a1);
  }
  return (unsigned int)v7;
}
