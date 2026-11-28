/*
 * XREFs of Bbr2OnSend @ 0x1400A03C0
 * Callers:
 *     TcpBeginTcbSend @ 0x1400312E0 (TcpBeginTcbSend.c)
 *     TcpSendTrackerMarkTransmits @ 0x14009F8E0 (TcpSendTrackerMarkTransmits.c)
 * Callees:
 *     McTemplateK0pqqqqqqqq_EtwWriteTransfer @ 0x1400B5618 (McTemplateK0pqqqqqqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall Bbr2OnSend(__int64 a1, __int64 a2)
{
  _DWORD *v2; // r9
  int v3; // eax
  _DWORD *v4; // rcx
  _DWORD *v5; // r8
  __int64 result; // rax
  unsigned int v7; // ebx
  unsigned int v8; // eax
  unsigned int v9; // ecx

  v2 = (_DWORD *)(a1 - 968);
  v3 = *(_DWORD *)(a1 - 968 + 144);
  v4 = (_DWORD *)(a1 - 968 + 1092);
  v5 = v2 + 272;
  if ( v2[34] == v3 )
  {
    *v4 = *(_DWORD *)(a2 + 12);
    *v5 = *(_DWORD *)(a2 + 12);
  }
  *(_DWORD *)(a2 + 76) = *v4;
  *(_DWORD *)(a2 + 60) = *v5;
  *(_DWORD *)(a2 + 56) = v2[268];
  *(_DWORD *)(a2 + 68) = v2[270];
  *(_BYTE *)(a2 + 72) = v2[271] != 0;
  result = (unsigned int)v2[262];
  *(_DWORD *)(a2 + 64) = result;
  if ( (byte_1402339C2 & 0x40) != 0 )
  {
    v7 = v2[73];
    v8 = v7;
    v9 = v2[74];
    if ( v7 <= v9 )
      v8 = v2[74];
    if ( v8 >= v2[72] )
    {
      v7 = v2[72];
    }
    else if ( v7 <= v9 )
    {
      v7 = v2[74];
    }
    return McTemplateK0pqqqqqqqq_EtwWriteTransfer(
             (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
             (unsigned int)&TCP_BBR2,
             (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
             (_DWORD)v2,
             (1000 * v7 * v2[44]) >> 24,
             v2[52],
             v2[60] & 7,
             (v2[60] >> 23) & 7,
             v2[49],
             v2[126],
             *(_BYTE *)(a2 + 4) - *(_BYTE *)a2,
             v2[178] >> 3);
  }
  return result;
}
