/*
 * XREFs of IPsecIsTSPolicyIPRangeOnly @ 0x14018BDDC
 * Callers:
 *     IPsecGetMatchingTSPolicyIndexForOutboundPkt5Tuple @ 0x1401880B4 (IPsecGetMatchingTSPolicyIndexForOutboundPkt5Tuple.c)
 *     IPsecCopyTrafficSelectorsToInternal @ 0x14018A1E8 (IPsecCopyTrafficSelectorsToInternal.c)
 * Callees:
 *     IPsecIsTSIPRangeOnly @ 0x14018BDB0 (IPsecIsTSIPRangeOnly.c)
 */

__int64 __fastcall IPsecIsTSPolicyIPRangeOnly(__int64 a1)
{
  unsigned int v1; // r9d
  __int64 v2; // r10
  __int64 result; // rax
  __int64 v4; // rbx
  int v5; // r9d
  unsigned int v6; // r11d
  unsigned int v7; // r9d
  __int64 v8; // r10
  int v9; // r9d
  unsigned int v10; // r11d

  v1 = 0;
  v2 = a1;
  result = 1LL;
  if ( *(_DWORD *)(a1 + 4) )
  {
    v4 = *(_QWORD *)(a1 + 8);
    while ( 1 )
    {
      result = IPsecIsTSIPRangeOnly(v4 + 44LL * v1);
      if ( !(_DWORD)result )
        break;
      v1 = v5 + 1;
      if ( v1 >= v6 )
        goto LABEL_5;
    }
  }
  else
  {
LABEL_5:
    v7 = 0;
    if ( *(_DWORD *)(v2 + 16) )
    {
      v8 = *(_QWORD *)(v2 + 24);
      do
      {
        result = IPsecIsTSIPRangeOnly(v8 + 44LL * v7);
        if ( !(_DWORD)result )
          break;
        v7 = v9 + 1;
      }
      while ( v7 < v10 );
    }
  }
  return result;
}
