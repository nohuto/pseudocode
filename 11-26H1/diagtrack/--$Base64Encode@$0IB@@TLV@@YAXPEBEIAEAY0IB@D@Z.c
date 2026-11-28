/*
 * XREFs of ??$Base64Encode@$0IB@@TLV@@YAXPEBEIAEAY0IB@D@Z @ 0x18025BCE0
 * Callers:
 *     ??0TraceLoggingCorrelationVector@@QEAA@XZ @ 0x18025BDA0 (--0TraceLoggingCorrelationVector@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

char __fastcall TLV::Base64Encode<129>(unsigned __int8 *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r11
  __int64 v6; // rsi
  unsigned int v7; // r8d
  unsigned int v8; // r9d
  unsigned int v9; // r10d
  __int64 v10; // r11
  __int64 v11; // r11
  __int64 v12; // r11
  char result; // al

  v3 = 0LL;
  v6 = 4LL;
  do
  {
    v7 = a1[2];
    v8 = *a1;
    v9 = a1[1];
    a1 += 3;
    *(_BYTE *)(v3 + a3) = `TLV::Base64Encode<129>'::`2'::s_lookupTable[(unsigned __int64)v8 >> 2];
    v10 = (unsigned int)(v3 + 1);
    *(_BYTE *)(v10 + a3) = `TLV::Base64Encode<129>'::`2'::s_lookupTable[((unsigned __int64)v9 >> 4) | (unsigned __int8)(16 * (v8 & 3))];
    v11 = (unsigned int)(v10 + 1);
    *(_BYTE *)(v11 + a3) = `TLV::Base64Encode<129>'::`2'::s_lookupTable[((unsigned __int64)v7 >> 6) | (unsigned __int8)(4 * (v9 & 0xF))];
    v12 = (unsigned int)(v11 + 1);
    result = `TLV::Base64Encode<129>'::`2'::s_lookupTable[v7 & 0x3F];
    *(_BYTE *)(v12 + a3) = result;
    v3 = (unsigned int)(v12 + 1);
    --v6;
  }
  while ( v6 );
  *(_BYTE *)(v3 + a3) = 0;
  return result;
}
