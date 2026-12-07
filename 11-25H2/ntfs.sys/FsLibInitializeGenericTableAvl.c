/*
 * XREFs of FsLibInitializeGenericTableAvl
 * Callers:
 *     NtfsCreatePrerestartScb
 *     NtfsCreateScb
 * Callees:
 *     <none>
 */

__int64 __fastcall FsLibInitializeGenericTableAvl(_QWORD *a1)
{
  __int64 result; // rax

  result = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  a1[3] = 0LL;
  a1[4] = 0LL;
  *a1 = a1;
  return result;
}
