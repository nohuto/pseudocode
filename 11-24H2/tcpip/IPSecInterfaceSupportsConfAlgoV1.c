/*
 * XREFs of IPSecInterfaceSupportsConfAlgoV1 @ 0x14018F398
 * Callers:
 *     IPSecCanOffloadV1 @ 0x140270CBC (IPSecCanOffloadV1.c)
 * Callees:
 *     <none>
 */

bool __fastcall IPSecInterfaceSupportsConfAlgoV1(__int64 a1, char a2)
{
  bool result; // al

  result = 1;
  if ( a2 == 1 )
  {
    if ( (*(_DWORD *)(a1 + 112) & 3) != 0 )
      return result;
  }
  else if ( a2 == 2 )
  {
    return (*(_DWORD *)(a1 + 112) & 0x30) != 0;
  }
  return 0;
}
