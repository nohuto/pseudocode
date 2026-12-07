/*
 * XREFs of VfMajorBuildIrpLogEntry
 * Callers:
 *     VfIrpLogRecordEvent
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall VfMajorBuildIrpLogEntry(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // r10d
  __int64 v9; // rdx

  v4 = 0;
  if ( qword_1410016E8 )
  {
    v4 = guard_dispatch_icall_no_overrides(a1);
  }
  v9 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 184) - 72LL);
  if ( (unsigned int)v9 > 0x1B )
  {
    v9 = (unsigned int)((_DWORD)v9 != 255) + 28;
  }
  if ( qword_141000C68[12 * v9] )
  {
    return (unsigned int)guard_dispatch_icall_no_overrides(a1, a2, a3, a4);
  }
  return v4;
}
