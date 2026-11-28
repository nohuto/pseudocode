/*
 * XREFs of EQoSpCopyIPv6AddressAndPrefix @ 0x14016E530
 * Callers:
 *     EQoSpReturnNetPolicy @ 0x14016F220 (EQoSpReturnNetPolicy.c)
 *     EQoSpReturnUrlPolicy @ 0x14016F748 (EQoSpReturnUrlPolicy.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EQoSpCopyIPv6AddressAndPrefix(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 4);
  if ( (result & 1) != 0 )
  {
    *(_DWORD *)(a2 + 16) = 0;
    *(_OWORD *)a2 = 0LL;
  }
  else
  {
    result = *(unsigned int *)(a1 + 24);
    *(_DWORD *)(a2 + 16) = result;
    *(_OWORD *)a2 = *(_OWORD *)(a1 + 8);
  }
  return result;
}
