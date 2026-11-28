/*
 * XREFs of INET_IS_UNALIGNED_ADDR_UNSPECIFIED @ 0x1400DAA90
 * Callers:
 *     TcpValidateReceive @ 0x1400DA870 (TcpValidateReceive.c)
 * Callees:
 *     <none>
 */

bool __fastcall INET_IS_UNALIGNED_ADDR_UNSPECIFIED(__int16 a1, __int64 a2)
{
  if ( a1 != 23 )
    return *(_DWORD *)a2 == 0;
  return !*(_WORD *)a2
      && !*(_WORD *)(a2 + 2)
      && !*(_WORD *)(a2 + 4)
      && !*(_WORD *)(a2 + 6)
      && !*(_WORD *)(a2 + 8)
      && !*(_WORD *)(a2 + 10)
      && !*(_WORD *)(a2 + 12)
      && !*(_WORD *)(a2 + 14);
}
