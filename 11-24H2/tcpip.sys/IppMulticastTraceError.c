/*
 * XREFs of IppMulticastTraceError
 * Callers:
 *     IppAddSourcesToMulticastGroup
 *     IppCreateMulticastSessionState
 *     IppCreateMulticastSessionStateComplete
 * Callees:
 *     McTemplateK0qqqqbr3qq_EtwWriteTransfer
 */

int __fastcall IppMulticastTraceError(int a1, int *a2, __int64 a3, IN_ADDR *a4, char a5, char a6)
{
  int *v6; // rax
  ULONG S_addr; // edx
  int v9; // r10d
  __int64 v10; // rcx

  v6 = &Ipv4Global;
  if ( a2 == &Ipv4Global )
  {
    if ( (unk_1402339CD & 8) != 0 )
    {
      if ( a4 )
      {
        S_addr = a4->S_un.S_addr;
      }
      else
      {
        LOBYTE(S_addr) = 0;
      }
      if ( a3 )
      {
        v10 = *(unsigned int *)(a3 + 8);
      }
      else
      {
        v10 = 0LL;
      }
      LODWORD(v6) = McTemplateK0qqqqbr3qq_EtwWriteTransfer(
                      v10,
                      &TCPIP_IP_MULTICAST_ERROR,
                      a3,
                      a1,
                      v10,
                      S_addr,
                      0,
                      0LL,
                      a5,
                      a6);
    }
  }
  else if ( (unk_1402339CD & 8) != 0 )
  {
    if ( a3 )
    {
      v9 = *(_DWORD *)(a3 + 8);
    }
    else
    {
      LOBYTE(v9) = 0;
    }
    LODWORD(v6) = McTemplateK0qqqqbr3qq_EtwWriteTransfer(
                    a4 != 0LL ? 0x10 : 0,
                    &TCPIP_IP_MULTICAST_ERROR,
                    a3,
                    a1,
                    v9,
                    0,
                    a4 != 0LL ? 0x10 : 0,
                    (unsigned __int64)a4 & ((unsigned __int128)-(__int128)(unsigned __int64)a4 >> 64),
                    a5,
                    a6);
  }
  return (int)v6;
}
