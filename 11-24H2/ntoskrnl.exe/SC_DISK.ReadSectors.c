/*
 * XREFs of ?ReadSectors@SC_DISK@@QEAAJK_KPEAX@Z
 * Callers:
 *     ?ReadEntries@SC_GPT@@AEAAJPEAVGPT_HEADER@@PEAVGPT_ENTRY@@@Z
 *     ?ReadHeader@SC_GPT@@AEAAJKPEAVGPT_HEADER@@@Z
 *     ?ReadPartitionTable@SC_MBR@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z
 *     ?ResetPartitionCache@SC_DISK@@QEAAJXZ
 *     ?WritePartitionTable@SC_MBR@@QEAAJPEAVSC_DISK_LAYOUT@@@Z
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall SC_DISK::ReadSectors(SC_DISK *this, __int64 a2, __int64 a3, void *a4)
{
  return guard_dispatch_icall_no_overrides(this);
}
