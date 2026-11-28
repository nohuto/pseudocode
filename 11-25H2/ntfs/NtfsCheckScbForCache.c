/*
 * XREFs of NtfsCheckScbForCache @ 0x140221440
 * Callers:
 *     NtfsCreatePrerestartScb @ 0x140220FD8 (NtfsCreatePrerestartScb.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsCheckScbForCache(__int64 a1)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 256);
  if ( (_DWORD)result == 160
    || (_DWORD)result == 128 && !*(_WORD *)(a1 + 264) && (result = *(_QWORD *)(a1 + 184), *(_DWORD *)(result + 8) <= 2u) )
  {
    *(_DWORD *)(a1 + 512) |= 8u;
  }
  return result;
}
