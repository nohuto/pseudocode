/*
 * XREFs of SeCodeIntegrityQueryInformation
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall SeCodeIntegrityQueryInformation(__int64 a1)
{
  if ( qword_140F05018 )
  {
    return guard_dispatch_icall_no_overrides(a1);
  }
  else
  {
    return 3221225473LL;
  }
}
