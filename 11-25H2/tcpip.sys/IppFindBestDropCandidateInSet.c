/*
 * XREFs of IppFindBestDropCandidateInSet
 * Callers:
 *     IppCheckReassemblyQuota
 * Callees:
 *     <none>
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall IppFindBestDropCandidateInSet(PKSPIN_LOCK SpinLock, __int64 a2, KIRQL a3)
{
  __int64 v4; // rsi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v6; // r14
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v7; // rbp
  unsigned int v8; // r13d
  ULONG_PTR v9; // rbx
  __int64 v10; // r12
  KIRQL v11; // al
  __int64 v12; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v13; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // r8
  unsigned int v15; // ebx
  int Flink_high; // eax
  unsigned int Blink; // r10d
  unsigned int v18; // r9d
  unsigned int v19; // eax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-58h] BYREF
  KIRQL NewIrql; // [rsp+80h] [rbp+8h]

  v4 = 0LL;
  Context.Signature = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0;
  v9 = *(_QWORD *)(a2 + 16);
  v10 = *(_QWORD *)&SharedUserData.SystemTime.LowPart / 100000LL;
  KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 48), a3);
  v11 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  v12 = 1LL;
  NewIrql = v11;
  if ( *(_DWORD *)(a2 + 64) != 1 )
  {
    v12 = 6LL;
  }
  *(_OWORD *)&Context.ChainHead = 0LL;
  v13 = (_RTL_DYNAMIC_HASH_TABLE *)&SpinLock[v12];
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&SpinLock[v12], v9, &Context);
  if ( NextEntryHashTable )
  {
    v15 = 0;
    do
    {
      if ( !HIDWORD(NextEntryHashTable[2].Signature) )
      {
        Flink_high = HIDWORD(NextEntryHashTable[3].Linkage.Flink);
        Blink = (unsigned int)NextEntryHashTable[3].Linkage.Blink;
        if ( (_DWORD)v10 == Flink_high )
        {
          v18 = (unsigned int)NextEntryHashTable[3].Linkage.Blink;
        }
        else
        {
          v18 = Blink / ((int)v10 - Flink_high);
        }
        v19 = Blink / (LODWORD(NextEntryHashTable[3].Linkage.Flink) - Blink);
        if ( v18 < 0x32 && (!v7 || v15 > v18) )
        {
          v7 = NextEntryHashTable;
          v15 = v18;
        }
        if ( v19 < 6 && (!v6 || v19 < v8) )
        {
          v6 = NextEntryHashTable;
          v8 = Blink / (LODWORD(NextEntryHashTable[3].Linkage.Flink) - Blink);
        }
      }
      NextEntryHashTable = RtlGetNextEntryHashTable(v13, &Context);
    }
    while ( NextEntryHashTable );
  }
  if ( !v7 )
  {
    v7 = v6;
  }
  if ( !v7 )
  {
    v4 = 0LL;
    goto LABEL_25;
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v7[2]);
  if ( HIDWORD(v7[2].Signature) )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v7[2]);
LABEL_25:
    KeReleaseSpinLock(SpinLock, NewIrql);
    return (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v4;
  }
  KeReleaseSpinLockFromDpcLevel(SpinLock);
  return v7;
}
