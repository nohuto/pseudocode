/*
 * XREFs of RtlRetrieveNtUserPfn
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlRetrieveNtUserPfn(_QWORD *a1, _QWORD *a2, _QWORD *a3)
{
  if ( !byte_1801ED340 )
  {
    return 3221225485LL;
  }
  *a1 = NtDllUserStubs;
  *a2 = off_1801794B0;
  *a3 = off_180179570;
  return 0LL;
}
