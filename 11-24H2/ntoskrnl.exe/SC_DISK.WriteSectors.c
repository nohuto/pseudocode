/*
 * XREFs of ?WriteSectors@SC_DISK@@QEAAJK_KPEAX@Z
 * Callers:
 *     ?CreatePartitionTable@SC_RAW@@QEAAJXZ
 *     ?VerifyPartitionTable@SC_GPT@@QEAAJE@Z
 *     ?WritePartitionTable@SC_GPT@@QEAAJPEAVSC_DISK_LAYOUT@@E@Z
 *     ?WritePartitionTable@SC_MBR@@QEAAJPEAVSC_DISK_LAYOUT@@@Z
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall SC_DISK::WriteSectors(SC_DISK *this, __int64 a2, __int64 a3, void *a4)
{
  return guard_dispatch_icall_no_overrides(this);
}
