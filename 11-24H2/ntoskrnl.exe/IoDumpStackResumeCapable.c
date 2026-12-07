/*
 * XREFs of IoDumpStackResumeCapable
 * Callers:
 *     PopSaveHiberContext
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall IoDumpStackResumeCapable(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( CrashdmpImageEntry )
  {
    if ( qword_140E66098 )
    {
      return guard_dispatch_icall_no_overrides(a1);
    }
  }
  return result;
}
