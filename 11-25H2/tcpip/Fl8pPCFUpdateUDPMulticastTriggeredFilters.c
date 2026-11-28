/*
 * XREFs of Fl8pPCFUpdateUDPMulticastTriggeredFilters @ 0x14019A224
 * Callers:
 *     Fl8pPCFSerializedControlUnderLock @ 0x140199EA8 (Fl8pPCFSerializedControlUnderLock.c)
 * Callees:
 *     Fl8pPCFSetUDPFilter @ 0x1401005B0 (Fl8pPCFSetUDPFilter.c)
 *     FlpLookupGroup @ 0x1401132F8 (FlpLookupGroup.c)
 *     FlpPCFClearFilter @ 0x14019B484 (FlpPCFClearFilter.c)
 */

void __fastcall Fl8pPCFUpdateUDPMulticastTriggeredFilters(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // r15
  __int64 v3; // r14
  unsigned __int16 v4; // si
  struct _NDIS_RW_LOCK_EX *v6; // rcx
  __int16 v7; // r13
  unsigned __int16 v8; // di
  bool *v9; // rbx
  int *v10; // rbx
  __int64 v11; // rdi
  int v12; // eax
  struct _LOCK_STATE_EX LockState; // [rsp+60h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 32);
  v2 = *(_QWORD *)(a1 + 984);
  LOBYTE(v3) = 0;
  v4 = *(_WORD *)(a1 + 982);
  v6 = *(struct _NDIS_RW_LOCK_EX **)(a1 + 40);
  v7 = *(_WORD *)(v1 + 92);
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  v8 = 2;
  if ( v7 != 2 )
    v8 = 0;
  NdisAcquireRWLockRead(v6, &LockState, 0);
  if ( v8 < v4 )
  {
    v9 = (bool *)(v2 + 16LL * v8 + 14);
    v3 = (unsigned __int16)(v4 - v8);
    do
    {
      *v9 = FlpLookupGroup(a1 + 328, v9 - 10, 6u) != 0LL;
      v9 += 16;
      --v3;
    }
    while ( v3 );
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 40), &LockState);
  if ( v8 < v4 )
  {
    v10 = (int *)(v2 + 16LL * v8);
    v11 = (unsigned __int16)(v4 - v8);
    do
    {
      v12 = *v10;
      if ( *((_BYTE *)v10 + 14) == (_BYTE)v3 )
      {
        if ( v12 )
          FlpPCFClearFilter(a1, v10, 0LL);
      }
      else if ( !v12 )
      {
        Fl8pPCFSetUDPFilter(a1, 0, v7, *((_WORD *)v10 + 5), *((unsigned __int16 *)v10 + 6), v10);
      }
      v10 += 4;
      --v11;
    }
    while ( v11 );
  }
}
