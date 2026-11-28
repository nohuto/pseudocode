/*
 * XREFs of TcpHeaderSizeForSynSend @ 0x1400F0030
 * Callers:
 *     TcpTcbSend @ 0x14002F6C0 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1400312E0 (TcpBeginTcbSend.c)
 *     TcpSynTcbSend @ 0x1400B9B2C (TcpSynTcbSend.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpHeaderSizeForSynSend(char a1, char a2, char a3, char a4, _BYTE *a5)
{
  char v5; // al
  char v6; // cl
  char v7; // dl
  char v8; // cl
  char v9; // dl
  char v10; // cl
  char v11; // dl
  char v12; // cl

  v5 = 24;
  if ( !a1 )
    v5 = 20;
  v6 = v5 + 4;
  if ( !a2 )
    v6 = v5;
  v7 = v6;
  v8 = v6 + 2;
  if ( a3 == a4 )
    v8 = v7;
  v9 = v8;
  v10 = v8 + 2;
  if ( !a3 )
    v10 = v9;
  v11 = v10;
  v12 = v10 + 10;
  if ( !a4 )
    v12 = v11;
  if ( a5 )
    v12 += *a5 + 2;
  return (v12 & 1) + v12 + (((v12 & 1) + v12) & 2);
}
