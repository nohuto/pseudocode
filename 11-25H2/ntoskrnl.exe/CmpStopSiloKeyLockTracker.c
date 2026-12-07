/*
 * XREFs of CmpStopSiloKeyLockTracker
 * Callers:
 *     CmpFreeSiloContextCallback
 *     PspDeleteExternalServerSiloState
 * Callees:
 *     CmpFreeSiloKeyLockEntry
 *     CmpLockRegistry
 *     CmpUnlockRegistry
 *     CmpUnlockSiloKeyLockTracker
 *     KsepCacheLock
 */

void __fastcall CmpStopSiloKeyLockTracker(ULONG_PTR BugCheckParameter2)
{
  ULONG_PTR v2; // rdx
  ULONG_PTR **v3; // rax
  ULONG_PTR *v4; // rax
  ULONG_PTR v5; // rcx
  ULONG_PTR v6; // [rsp+20h] [rbp-10h] BYREF
  ULONG_PTR *v7; // [rsp+28h] [rbp-8h]

  KsepCacheLock((unsigned __int64 *)BugCheckParameter2);
  *(_DWORD *)(BugCheckParameter2 + 8) = *(_DWORD *)(BugCheckParameter2 + 8) & 0xFFFFFFFC | 2;
  v2 = *(_QWORD *)(BugCheckParameter2 + 16);
  v7 = &v6;
  v6 = (ULONG_PTR)&v6;
  if ( v2 != BugCheckParameter2 + 16 )
  {
    v3 = *(ULONG_PTR ***)(BugCheckParameter2 + 24);
    v6 = v2;
    v7 = (ULONG_PTR *)v3;
    *(_QWORD *)(v2 + 8) = &v6;
    *v3 = &v6;
    *(_QWORD *)(BugCheckParameter2 + 24) = BugCheckParameter2 + 16;
    *(_QWORD *)(BugCheckParameter2 + 16) = BugCheckParameter2 + 16;
  }
  CmpUnlockSiloKeyLockTracker((signed __int64 *)BugCheckParameter2);
  if ( (ULONG_PTR *)v6 != &v6 )
  {
    CmpLockRegistry();
    v4 = (ULONG_PTR *)v6;
    v5 = *(_QWORD *)v6;
    if ( *(ULONG_PTR **)(v6 + 8) != &v6 )
    {
LABEL_5:
      __fastfail(3u);
    }
    while ( 1 )
    {
      if ( *(ULONG_PTR **)(v5 + 8) != v4 )
      {
        goto LABEL_5;
      }
      v6 = v5;
      *(_QWORD *)(v5 + 8) = &v6;
      if ( v4 == &v6 )
      {
        break;
      }
      CmpFreeSiloKeyLockEntry(v4);
      v4 = (ULONG_PTR *)v6;
      if ( *(ULONG_PTR **)(v6 + 8) != &v6 )
      {
        goto LABEL_5;
      }
      v5 = *(_QWORD *)v6;
    }
    CmpUnlockRegistry();
  }
}
