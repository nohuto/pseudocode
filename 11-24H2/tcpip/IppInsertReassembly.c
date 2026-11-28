/*
 * XREFs of IppInsertReassembly @ 0x1400F6D1C
 * Callers:
 *     IppFindOrCreateGroupForFragment @ 0x1400EF75C (IppFindOrCreateGroupForFragment.c)
 *     IppCreateInReassemblySet @ 0x1400F6AB0 (IppCreateInReassemblySet.c)
 * Callees:
 *     RtlRestructureHashTable @ 0x140041E90 (RtlRestructureHashTable.c)
 *     IppTimerUpdateNextExpirationTick @ 0x140047D24 (IppTimerUpdateNextExpirationTick.c)
 */

void __fastcall IppInsertReassembly(__int64 a1, __int64 a2)
{
  int v3; // r15d
  ULONG_PTR v5; // r8
  unsigned __int64 v6; // rdi
  __int64 v7; // r9
  _RTL_DYNAMIC_HASH_TABLE *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rbx
  int v11; // eax
  int v12; // ecx
  unsigned int v13; // edx

  v3 = 1;
  v5 = *(_QWORD *)(a2 + 16);
  v6 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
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
  v10 = *(_QWORD *)(a1 + 88);
  v11 = v6 + 120;
  if ( (_DWORD)v6 == -120 )
    v11 = 1;
  else
    v3 = v6 + 120;
  v12 = *(_DWORD *)(a2 + 40);
  *(_DWORD *)(a2 + 44) = v11;
  if ( !v12 || v11 - v12 < 0 )
  {
    if ( (unsigned __int8)RtlIsTimerWheelSuspended(v10, v9) )
      RtlResumeTimerWheel(v10, (unsigned int)v6);
    v13 = (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v10, a2 + 24) != 0 ? v3 : 0;
    if ( v13 )
      IppTimerUpdateNextExpirationTick(v6, v13);
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 96));
  *(_DWORD *)(a1 + 104) += *(_DWORD *)(a2 + 72);
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 96));
}
