/*
 * XREFs of HashData @ 0x1800C0A50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall HashData(BYTE *pbData, DWORD cbData, BYTE *pbHash, DWORD cbHash)
{
  __int64 v4; // r10
  __int64 v6; // rcx
  bool v7; // zf
  __int64 v8; // rax

  LODWORD(v4) = cbData;
  if ( !pbData || !pbHash )
    return -2147024809;
  LODWORD(v6) = cbHash;
  if ( cbHash )
  {
    do
    {
      v7 = (_DWORD)v6 == 1;
      v6 = (unsigned int)(v6 - 1);
      pbHash[v6] = v6;
    }
    while ( !v7 );
  }
  if ( cbData )
  {
    do
    {
      v4 = (unsigned int)(v4 - 1);
      LODWORD(v8) = cbHash;
      if ( cbHash )
      {
        do
        {
          v8 = (unsigned int)(v8 - 1);
          pbHash[v8] = byte_1802AB5A0[pbHash[v8] ^ pbData[v4]];
        }
        while ( (_DWORD)v8 );
      }
    }
    while ( (_DWORD)v4 );
  }
  return 0;
}
