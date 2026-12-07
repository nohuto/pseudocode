/*
 * XREFs of Fl8pPCFControlInterface
 * Callers:
 *     <none>
 * Callees:
 *     Fl8pPCFSerializedControlUnderLock
 */

void __fastcall Fl8pPCFControlInterface(__int64 a1, int a2)
{
  _NDIS_RW_LOCK_EX *v4; // rcx
  int v5; // eax
  _LOCK_STATE_EX LockState; // [rsp+30h] [rbp+8h] BYREF

  *(_WORD *)&LockState.OldIrql = 0;
  v4 = *(_NDIS_RW_LOCK_EX **)(a1 + 40);
  LockState.Flags = 0;
  NdisAcquireRWLockWrite(v4, &LockState, 0);
  v5 = *(_DWORD *)(a1 + 976);
  if ( (v5 & 4) == 0 )
  {
    if ( (v5 & 8) != 0 )
    {
      *(_DWORD *)(a1 + 976) = v5 | (16 * (a2 & 0xF));
    }
    else
    {
      Fl8pPCFSerializedControlUnderLock(a1, a2, &LockState);
    }
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 40), &LockState);
}
