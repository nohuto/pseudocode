/*
 * XREFs of IppMulticastTraceError @ 0x140125130
 * Callers:
 *     IppCreateMulticastSessionStateComplete @ 0x140048950 (IppCreateMulticastSessionStateComplete.c)
 *     IppAddSourcesToMulticastGroup @ 0x140048F24 (IppAddSourcesToMulticastGroup.c)
 *     IppCreateMulticastSessionState @ 0x140049064 (IppCreateMulticastSessionState.c)
 * Callees:
 *     McTemplateK0qqqqbr3qq_EtwWriteTransfer @ 0x140142184 (McTemplateK0qqqqbr3qq_EtwWriteTransfer.c)
 */

int *__fastcall IppMulticastTraceError(int a1, int *a2, __int64 a3, unsigned __int64 a4, char a5, char a6)
{
  int *result; // rax
  int v8; // edx
  int v9; // r10d
  int v10; // ecx

  result = &Ipv4Global;
  if ( a2 == &Ipv4Global )
  {
    if ( (byte_1402338AD & 8) != 0 )
    {
      if ( a4 )
        v8 = *(_DWORD *)a4;
      else
        LOBYTE(v8) = 0;
      if ( a3 )
        v10 = *(_DWORD *)(a3 + 8);
      else
        v10 = 0;
      return (int *)McTemplateK0qqqqbr3qq_EtwWriteTransfer(
                      v10,
                      (unsigned int)&TCPIP_IP_MULTICAST_ERROR,
                      a3,
                      a1,
                      v10,
                      v8,
                      0,
                      0LL,
                      a5,
                      a6);
    }
  }
  else if ( (byte_1402338AD & 8) != 0 )
  {
    if ( a3 )
      v9 = *(_DWORD *)(a3 + 8);
    else
      LOBYTE(v9) = 0;
    return (int *)McTemplateK0qqqqbr3qq_EtwWriteTransfer(
                    a4 != 0 ? 0x10 : 0,
                    (unsigned int)&TCPIP_IP_MULTICAST_ERROR,
                    a3,
                    a1,
                    v9,
                    0,
                    a4 != 0 ? 0x10 : 0,
                    a4 & ((unsigned __int128)-(__int128)a4 >> 64),
                    a5,
                    a6);
  }
  return result;
}
