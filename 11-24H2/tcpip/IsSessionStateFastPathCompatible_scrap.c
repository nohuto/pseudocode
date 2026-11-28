/*
 * XREFs of IsSessionStateFastPathCompatible_scrap @ 0x1401095C0
 * Callers:
 *     IppSendDatagramsCommon @ 0x140090000 (IppSendDatagramsCommon.c)
 *     IpNlpFastSendDatagram @ 0x1400914A0 (IpNlpFastSendDatagram.c)
 * Callees:
 *     <none>
 */

char __fastcall IsSessionStateFastPathCompatible_scrap(__int64 a1, int a2, _BYTE *a3)
{
  int v4; // eax
  char v5; // al

  if ( !a1 )
    return 1;
  v4 = *(_DWORD *)(a1 + 44);
  if ( a2 == 1 )
  {
    if ( (v4 & 0x1000) != 0 )
    {
      if ( *(_WORD *)(a1 + 42) != 0xFFFF )
      {
        v5 = *(_BYTE *)(a1 + 42);
LABEL_11:
        *a3 = v5;
        return 1;
      }
      return 1;
    }
  }
  else if ( a2 == 3 && (v4 & 0x2000) != 0 )
  {
    if ( *(_WORD *)(a1 + 40) != 0xFFFF )
    {
      v5 = *(_BYTE *)(a1 + 40);
      goto LABEL_11;
    }
    return 1;
  }
  return 0;
}
