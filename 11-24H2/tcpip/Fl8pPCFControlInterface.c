/*
 * XREFs of Fl8pPCFControlInterface @ 0x140199FD0
 * Callers:
 *     <none>
 * Callees:
 *     Fl8pPCFSerializedControlUnderLock @ 0x14019A058 (Fl8pPCFSerializedControlUnderLock.c)
 */

void __fastcall Fl8pPCFControlInterface(__int64 a1, unsigned int a2)
{
  struct _NDIS_RW_LOCK_EX *v4; // rcx
  int v5; // eax
  struct _LOCK_STATE_EX LockState; // [rsp+30h] [rbp+8h] BYREF

  *(_WORD *)&LockState.OldIrql = 0;
  v4 = *(struct _NDIS_RW_LOCK_EX **)(a1 + 40);
  LockState.Flags = 0;
  NdisAcquireRWLockWrite(v4, &LockState, 0);
  v5 = *(_DWORD *)(a1 + 976);
  if ( (v5 & 4) == 0 )
  {
    if ( (v5 & 8) != 0 )
      *(_DWORD *)(a1 + 976) = v5 | (16 * (a2 & 0xF));
    else
      Fl8pPCFSerializedControlUnderLock(a1, a2, &LockState);
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 40), &LockState);
}
