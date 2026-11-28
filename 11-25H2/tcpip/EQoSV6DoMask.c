/*
 * XREFs of EQoSV6DoMask @ 0x14016C7AC
 * Callers:
 *     EQoSpPolicyIPMatch @ 0x1401182A4 (EQoSpPolicyIPMatch.c)
 *     UQoSpCopyIPv6AddressAndPrefix @ 0x140170F68 (UQoSpCopyIPv6AddressAndPrefix.c)
 *     EQoSpPolicyParseIPPrefix @ 0x14025A5A0 (EQoSpPolicyParseIPPrefix.c)
 *     EQoSpRegistryQueryRoutineV2 @ 0x14025BE10 (EQoSpRegistryQueryRoutineV2.c)
 * Callees:
 *     <none>
 */

char __fastcall EQoSV6DoMask(__int64 a1, unsigned int a2, _OWORD *a3)
{
  unsigned int v3; // eax
  unsigned int v5; // r10d
  __int64 v6; // r11
  _BYTE *v7; // rcx

  LOBYTE(v3) = a2 - 1;
  if ( a2 - 1 <= 0x7F )
  {
    v5 = 0;
    v3 = a2 >> 3;
    *a3 = 0LL;
    if ( a2 >> 3 )
    {
      v6 = v3;
      v7 = a3;
      v5 = a2 >> 3;
      do
      {
        LOBYTE(v3) = v7[a1 - (_QWORD)a3];
        *v7++ = v3;
        --v6;
      }
      while ( v6 );
    }
    if ( (a2 & 7) != 0 )
    {
      LOBYTE(v3) = *(_BYTE *)(v5 + a1) & EQoSpPrefixMaskMapping[(a2 & 7) - 1];
      *((_BYTE *)a3 + v5) = v3;
    }
  }
  return v3;
}
