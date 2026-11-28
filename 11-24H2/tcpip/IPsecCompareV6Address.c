/*
 * XREFs of IPsecCompareV6Address @ 0x14018BD18
 * Callers:
 *     IPsecComparePktAddressWithTrafficSelector @ 0x14018BC84 (IPsecComparePktAddressWithTrafficSelector.c)
 * Callees:
 *     <none>
 */

char __fastcall IPsecCompareV6Address(_BYTE *a1, __int64 a2)
{
  unsigned __int8 v2; // al
  __int64 v3; // r9

  v2 = 0;
  v3 = a2 - (_QWORD)a1;
  while ( v2 < 0x10u )
  {
    if ( *a1 > a1[v3] )
      return 1;
    if ( *a1 < a1[v3] )
      return -1;
    ++a1;
    ++v2;
  }
  return 0;
}
