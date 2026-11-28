/*
 * XREFs of TcpTcbSelectDelAckParameters @ 0x1400A1530
 * Callers:
 *     TcpSetSockOptTcb @ 0x1400343B0 (TcpSetSockOptTcb.c)
 *     TcpUpdateTemplateAndCacheTemplateOptions @ 0x1400A0ED0 (TcpUpdateTemplateAndCacheTemplateOptions.c)
 *     TcpUpdatePathInfoTcb @ 0x1400AAB44 (TcpUpdatePathInfoTcb.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTcbSelectDelAckParameters(__int64 a1)
{
  int v1; // r9d
  __int64 result; // rax
  char v4; // r10
  __int64 v5; // rdx
  char v6; // r10
  __int64 v7; // rcx
  unsigned __int8 *v8; // r9
  _BYTE *v9; // rdx

  v1 = *(_DWORD *)(a1 + 756);
  result = (unsigned int)(v1 << 8 >> 8);
  if ( (int)result < 5 )
  {
    v4 = *(_BYTE *)(a1 + 796);
    v5 = 20 * ((__int64)(int)(*(_DWORD *)(a1 + 756) << 8) >> 8);
    *(_WORD *)(a1 + 784) = *(_WORD *)((char *)&TcpTemplates + v5 + 8);
    v6 = v4 & 0x10;
    if ( !v6 )
      *(_BYTE *)(a1 + 787) = *((_BYTE *)&TcpTemplates + v5 + 13);
    if ( !TcpSupplementalRos && (v1 & 0x1000000) == 0 )
    {
      result = (unsigned int)(result - 3);
      if ( (unsigned int)result > 1 )
      {
        v7 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 32) + 8LL) + 24LL);
        result = 0LL;
        v8 = (unsigned __int8 *)(v7 + 80);
        v9 = (_BYTE *)(v7 + 88);
        if ( !v7 )
        {
          v8 = 0LL;
          v9 = 0LL;
        }
        if ( v8 )
        {
          if ( *v9 )
          {
            result = v8[2];
            *(_WORD *)(a1 + 784) = result;
          }
          if ( v9[4] )
          {
            if ( !v6 )
            {
              result = *v8;
              *(_BYTE *)(a1 + 787) = result;
            }
          }
        }
      }
    }
  }
  return result;
}
