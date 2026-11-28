/*
 * XREFs of FsLibInitializeGenericTableAvl @ 0x140031D8C
 * Callers:
 *     NtfsCreateScb @ 0x140182000 (NtfsCreateScb.c)
 *     NtfsCreatePrerestartScb @ 0x140220FD8 (NtfsCreatePrerestartScb.c)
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
