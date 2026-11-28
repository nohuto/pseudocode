/*
 * XREFs of TcpTcbEcnFlags @ 0x1400ABD80
 * Callers:
 *     TcpTcbHeaderSend @ 0x1400A9E68 (TcpTcbHeaderSend.c)
 *     TcpTcbKeepAliveSend @ 0x1400AB69C (TcpTcbKeepAliveSend.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTcbEcnFlags(__int64 a1, int a2, int a3)
{
  int v3; // eax
  unsigned __int8 v4; // r9
  unsigned int v7; // r11d
  unsigned int v8; // ecx
  int v9; // edx
  unsigned int v10; // ecx

  v3 = *(_DWORD *)(a1 + 808);
  v4 = 0;
  if ( (v3 & 0x400) == 0 )
    return v4;
  v7 = *(_DWORD *)(a1 + 808);
  if ( (v3 & 0x1000) != 0 )
  {
    if ( *(int *)(a1 + 112) >= 4 )
    {
      if ( a3 + a2 - *(_DWORD *)(a1 + 144) <= 0 || (*(_DWORD *)(a1 + 124) & 0x20) != 0 )
        goto LABEL_4;
      v7 = v3 & 0xFFFFEFFF;
      *(_DWORD *)(a1 + 808) = v3 & 0xFFFFEFFF;
    }
    v4 = 0x80;
  }
LABEL_4:
  if ( (v7 & 0x800) != 0 )
  {
    v4 |= 0x40u;
    if ( (*(_BYTE *)(a1 + 792) & 7) == 3 && *(int *)(a1 + 112) >= 4 )
    {
      v8 = *(_DWORD *)(a1 + 228);
      if ( v8 )
      {
        v9 = *(_DWORD *)(a1 + 744);
        if ( *(_DWORD *)(a1 + 528) - v9 >= v8 )
        {
          *(_DWORD *)(a1 + 228) = 0;
          *(_DWORD *)(a1 + 808) = v7 & 0xFFFFF7FF;
          return v4;
        }
        v10 = v9 - *(_DWORD *)(a1 + 528) + v8;
        *(_DWORD *)(a1 + 228) = v10;
        if ( v10 )
          return v4;
      }
      *(_DWORD *)(a1 + 808) = v7 & 0xFFFFF7FF;
    }
  }
  return v4;
}
