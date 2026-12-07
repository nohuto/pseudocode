/*
 * XREFs of IoInitializeDumpStack
 * Callers:
 *     PopRestoreHiberContext
 *     PopSaveHiberContext
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IopDumpTraceInitializeDumpStackFailure
 */

__int64 __fastcall IoInitializeDumpStack(__int64 a1)
{
  unsigned int v1; // ebx
  int v2; // eax

  v1 = -1073741823;
  if ( CrashdmpImageEntry )
  {
    if ( qword_140E661B8 )
    {
      v2 = guard_dispatch_icall_no_overrides(a1, 0LL);
      v1 = v2;
      if ( v2 < 0 && KeGetCurrentIrql() < 0xFu )
      {
        IopDumpTraceInitializeDumpStackFailure(v2);
      }
    }
  }
  return v1;
}
