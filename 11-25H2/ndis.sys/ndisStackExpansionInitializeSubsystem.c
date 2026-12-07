/*
 * XREFs of ?ndisStackExpansionInitializeSubsystem@@YAJXZ
 * Callers:
 *     DriverEntry
 * Callees:
 *     ?ndisAllocatePerProcessorSlot@@YAPEAUPNDIS_PER_PROCESSOR_SLOT__@@K@Z
 *     ?ndisRegisterKnobs@@YAJPEBUKnobDescriptor@@_KP6AEPEAX0AEA_K@ZP6AJ201@Z2@Z
 */

__int64 __fastcall ndisStackExpansionInitializeSubsystem(
        __int64 a1,
        __int64 a2,
        unsigned __int8 (*a3)(void *, const struct KnobDescriptor *, unsigned __int64 *))
{
  ULONG ActiveProcessorCount; // ebx
  _DWORD *Pool2; // rax
  void *v5; // rdi
  ULONG v7; // ebp
  char *v8; // r14
  _KDPC *v9; // rsi
  _PROCESSOR_NUMBER ProcNumber; // [rsp+50h] [rbp+8h] BYREF

  ndisRegisterKnobs(&stru_1400FBC40, 1LL, a3, 0LL);
  qword_140133260 = (__int64)ndisAllocatePerProcessorSlot(2017817683);
  qword_140133258 = (__int64)ndisAllocatePerProcessorSlot(2017817683);
  if ( !qword_140133258 )
  {
    return 3221225626LL;
  }
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, ((unsigned __int64)ActiveProcessorCount << 6) + 72, '  DN');
  v5 = Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  v7 = 0;
  *Pool2 = ActiveProcessorCount;
  if ( ActiveProcessorCount )
  {
    v8 = 0LL;
    v9 = (_KDPC *)(Pool2 + 2);
    do
    {
      ProcNumber = 0;
      KeGetProcessorNumberFromIndex(v7, &ProcNumber);
      KeInitializeDpc(v9, (PKDEFERRED_ROUTINE)ndisStackExpansionDpc, v8);
      KeSetTargetProcessorDpcEx(v9, &ProcNumber);
      KeInsertQueueDpc(v9, v5, 0LL);
      ++v7;
      ++v8;
      ++v9;
    }
    while ( v7 < ActiveProcessorCount );
  }
  return 0LL;
}
