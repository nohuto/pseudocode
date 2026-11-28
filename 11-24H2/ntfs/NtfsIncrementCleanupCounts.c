/*
 * XREFs of NtfsIncrementCleanupCounts @ 0x140026650
 * Callers:
 *     NtfsCreateInternalAttributeStream @ 0x14013A7D0 (NtfsCreateInternalAttributeStream.c)
 *     NtfsOpenAttribute @ 0x140183060 (NtfsOpenAttribute.c)
 *     NtfsInitializeRepairLog @ 0x14022569C (NtfsInitializeRepairLog.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsIncrementCleanupCounts(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  __int64 v5; // rcx
  __int64 result; // rax

  v5 = *(_QWORD *)(a2 + 192);
  if ( a3 )
    ++*(_DWORD *)(a3 + 188);
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 208));
  result = *(_QWORD *)(a2 + 184);
  _InterlockedIncrement((volatile signed __int32 *)(result + 20));
  if ( a4 )
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 204));
  if ( a5 )
  {
    result = *(_QWORD *)(a2 + 184);
    _InterlockedIncrement((volatile signed __int32 *)(result + 284));
  }
  _InterlockedIncrement((volatile signed __int32 *)(v5 + 256));
  return result;
}
