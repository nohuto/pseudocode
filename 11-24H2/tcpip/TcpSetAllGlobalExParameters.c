/*
 * XREFs of TcpSetAllGlobalExParameters @ 0x14014B990
 * Callers:
 *     <none>
 * Callees:
 *     InetFindAndReferenceAf @ 0x14008A5F0 (InetFindAndReferenceAf.c)
 *     _InetDereferenceAf @ 0x14008EF80 (_InetDereferenceAf.c)
 *     TcpUpdateGlobalExParameters @ 0x14014C0C0 (TcpUpdateGlobalExParameters.c)
 *     TcpValidateGlobalExParameters @ 0x14014C560 (TcpValidateGlobalExParameters.c)
 */

__int64 __fastcall TcpSetAllGlobalExParameters(__int64 a1)
{
  int v1; // edx
  unsigned int v2; // ebx
  int v4; // edx
  int v5; // edx
  unsigned __int16 v7; // dx
  _QWORD *v8; // rsi
  __int64 *v9; // rdx
  __int64 *v10; // rcx
  __int64 v11; // [rsp+20h] [rbp-10h] BYREF
  __int16 v12; // [rsp+28h] [rbp-8h]
  char v13; // [rsp+2Ah] [rbp-6h]
  bool v14; // [rsp+2Bh] [rbp-5h]
  __int16 v15; // [rsp+2Ch] [rbp-4h]
  char v16; // [rsp+2Eh] [rbp-2h]

  v1 = *(_DWORD *)(a1 + 48);
  v2 = 0;
  if ( v1 )
  {
    v4 = v1 - 2;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( !v5 )
        return 3221225474LL;
      if ( v5 != 1 )
        return 3221225485LL;
    }
  }
  if ( *(_DWORD *)(a1 + 24) < 2u )
    return 3221225507LL;
  v7 = **(_WORD **)(a1 + 16);
  if ( v7 != 2 && v7 != 23 )
    return 3221225485LL;
  v8 = (_QWORD *)InetFindAndReferenceAf((__int64)&TcpInetTransport, v7);
  if ( !v8 )
    return 2147483674LL;
  if ( *(_DWORD *)(a1 + 48) == 4 )
  {
    v15 = 257;
    v9 = &v11;
    v11 = 1000LL;
    v14 = TcpipIsServerSKU == 0;
    v12 = 256;
    v13 = 4;
    v16 = 1;
LABEL_18:
    TcpUpdateGlobalExParameters(v8, v9, 0LL);
    goto LABEL_20;
  }
  if ( *(_DWORD *)(a1 + 40) >= 0x10u )
  {
    if ( !(unsigned __int8)TcpValidateGlobalExParameters(*(_QWORD *)(a1 + 32)) )
    {
      v2 = -1073741811;
      goto LABEL_20;
    }
    v9 = v10;
    goto LABEL_18;
  }
LABEL_20:
  InetDereferenceAf(v8);
  return v2;
}
