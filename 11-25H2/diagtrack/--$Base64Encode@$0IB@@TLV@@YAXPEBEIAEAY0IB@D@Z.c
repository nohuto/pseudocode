/*
 * XREFs of ??$Base64Encode@$0IB@@TLV@@YAXPEBEIAEAY0IB@D@Z @ 0x180210CE0
 * Callers:
 *     ??0TraceLoggingCorrelationVector@@QEAA@XZ @ 0x180210D94 (--0TraceLoggingCorrelationVector@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

char __fastcall TLV::Base64Encode<129>(char *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r10
  __int64 v6; // rdi
  char v7; // dl
  unsigned int v8; // r8d
  unsigned __int64 v9; // rax
  unsigned int v10; // r9d
  __int64 v11; // r10
  __int64 v12; // r10
  __int64 v13; // r10
  char result; // al

  v3 = 0LL;
  v6 = 4LL;
  do
  {
    v7 = *a1;
    v8 = (unsigned __int8)a1[2];
    v9 = (unsigned __int8)*a1;
    v10 = (unsigned __int8)a1[1];
    a1 += 3;
    *(_BYTE *)(v3 + a3) = `TLV::Base64Encode<129>'::`2'::s_lookupTable[v9 >> 2];
    v11 = (unsigned int)(v3 + 1);
    *(_BYTE *)(v11 + a3) = `TLV::Base64Encode<129>'::`2'::s_lookupTable[((unsigned __int64)v10 >> 4) | (unsigned __int8)(16 * (v7 & 3))];
    v12 = (unsigned int)(v11 + 1);
    *(_BYTE *)(v12 + a3) = `TLV::Base64Encode<129>'::`2'::s_lookupTable[((unsigned __int64)v8 >> 6) | (unsigned __int8)(4 * (v10 & 0xF))];
    v13 = (unsigned int)(v12 + 1);
    result = `TLV::Base64Encode<129>'::`2'::s_lookupTable[v8 & 0x3F];
    *(_BYTE *)(v13 + a3) = result;
    v3 = (unsigned int)(v13 + 1);
    --v6;
  }
  while ( v6 );
  *(_BYTE *)(v3 + a3) = 0;
  return result;
}
