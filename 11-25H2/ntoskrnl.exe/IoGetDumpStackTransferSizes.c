/*
 * XREFs of IoGetDumpStackTransferSizes
 * Callers:
 *     PopHiberInitializeResources
 *     PopSaveHiberContext
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall IoGetDumpStackTransferSizes(_DWORD *a1, _DWORD *a2)
{
  __int64 result; // rax

  if ( CrashdmpImageEntry )
  {
    result = qword_140E661F0;
    if ( qword_140E661F0 )
    {
      return guard_dispatch_icall_no_overrides((__int64)a1);
    }
  }
  if ( a1 )
  {
    *a1 = 4096;
  }
  if ( a2 )
  {
    *a2 = 0x10000;
  }
  return result;
}
