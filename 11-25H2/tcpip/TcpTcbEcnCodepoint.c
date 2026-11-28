/*
 * XREFs of TcpTcbEcnCodepoint @ 0x1400AC0B0
 * Callers:
 *     TcpTcbHeaderSend @ 0x1400AA228 (TcpTcbHeaderSend.c)
 *     TcpTcbKeepAliveSend @ 0x1400ABA5C (TcpTcbKeepAliveSend.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTcbEcnCodepoint(_DWORD *a1, int a2, int a3, __int64 a4)
{
  int v4; // eax
  unsigned int v6; // ecx
  __int64 result; // rax
  int v8; // ecx

  v4 = a1[202];
  if ( (v4 & 0x400) == 0 || (v8 = a1[31], (v8 & 0x20) != 0 || (v4 & 0x4000) != 0) )
  {
    v6 = *(_DWORD *)(a4 + 12) & 0xFFFFFFFC;
    *(_DWORD *)(a4 + 12) = v6;
LABEL_3:
    result = v6 ^ ((unsigned __int8)v6 ^ (unsigned __int8)BYTE1(a1[202])) & 4;
LABEL_4:
    *(_DWORD *)(a4 + 12) = result;
    return result;
  }
  if ( (v8 & 1) == 0 && a3 + a2 - a1[36] <= 0 )
  {
    v6 = *(_DWORD *)(a4 + 12) & 0xFFFFFFFC;
    *(_DWORD *)(a4 + 12) = v6;
    result = v6 & 0xFFFFFFFB;
    if ( !a3 )
      goto LABEL_4;
    goto LABEL_3;
  }
  result = *(_DWORD *)(a4 + 12) & 0xFFFFFFF8 | 2;
  *(_DWORD *)(a4 + 12) = result;
  return result;
}
