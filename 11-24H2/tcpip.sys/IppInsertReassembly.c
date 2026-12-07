/*
 * XREFs of IppInsertReassembly
 * Callers:
 *     IppCreateInReassemblySet
 *     IppFindOrCreateGroupForFragment
 * Callees:
 *     IppTimerUpdateNextExpirationTick
 *     RtlRestructureHashTable
 */

void __fastcall IppInsertReassembly(__int64 a1, __int64 a2)
{
  int v3; // r15d
  ULONG_PTR v5; // r8
  unsigned __int64 v6; // rdi
  __int64 v7; // r9
  _RTL_DYNAMIC_HASH_TABLE *v8; // rcx
  __int64 v9; // rbx
  int v10; // eax
  int v11; // ecx
  unsigned int v12; // edx

  v3 = 1;
  v5 = *(_QWORD *)(a2 + 16);
  v6 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
  if ( *(_DWORD *)(a2 + 64) == 1 )
  {
    RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 8), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)a2, v5, 0LL);
    v8 = (_RTL_DYNAMIC_HASH_TABLE *)(a1 + 8);
  }
  else
  {
    RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 48), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)a2, v5, 0LL);
    v8 = (_RTL_DYNAMIC_HASH_TABLE *)(a1 + 48);
  }
  RtlRestructureHashTable(v8, 110, 90, v7, 0x80u);
  v9 = *(_QWORD *)(a1 + 88);
  v10 = v6 + 120;
  if ( (_DWORD)v6 == -120 )
  {
    v10 = 1;
  }
  else
  {
    v3 = v6 + 120;
  }
  v11 = *(_DWORD *)(a2 + 40);
  *(_DWORD *)(a2 + 44) = v10;
  if ( !v11 || v10 - v11 < 0 )
  {
    if ( (unsigned __int8)RtlIsTimerWheelSuspended(v9) )
    {
      RtlResumeTimerWheel(v9, (unsigned int)v6);
    }
    v12 = (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v9, a2 + 24) != 0 ? v3 : 0;
    if ( v12 )
    {
      IppTimerUpdateNextExpirationTick(v6, v12);
    }
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 96));
  *(_DWORD *)(a1 + 104) += *(_DWORD *)(a2 + 72);
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 96));
}
