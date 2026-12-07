/*
 * XREFs of RtlInitMinimalBarrier
 * Callers:
 *     FsRtlMdlReadCompleteDevEx
 *     sub_14050B700
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlInitMinimalBarrier(_DWORD *a1, int a2)
{
  __int64 result; // rax

  a1[1] = a2;
  result = 0LL;
  *a1 = a2;
  return result;
}
