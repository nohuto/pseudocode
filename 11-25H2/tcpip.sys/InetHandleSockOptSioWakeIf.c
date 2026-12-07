/*
 * XREFs of InetHandleSockOptSioWakeIf
 * Callers:
 *     TcpSetSockOptEndpoint
 *     UdpSetSockOptEndpoint
 * Callees:
 *     InetDereferenceNlInterfaceAf
 *     InetFindAndReferenceNlInterfaceAf
 *     InetWakeAcquirePort
 *     InetWakeReleasePort
 */

__int64 __fastcall InetHandleSockOptSioWakeIf(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6,
        __int64 a7)
{
  unsigned int v10; // ebx
  unsigned int **v11; // rax
  unsigned int **v12; // rsi
  __int16 v13; // cx
  unsigned int v14; // eax

  if ( a2 >= 0xC )
  {
    if ( a6 )
    {
      return (unsigned int)-1073741811;
    }
    else
    {
      v11 = (unsigned int **)InetFindAndReferenceNlInterfaceAf(a3, a5, *(_DWORD *)(a1 + 8));
      v12 = v11;
      if ( v11 )
      {
        v13 = *(_WORD *)(a1 + 4);
        if ( *(_DWORD *)a1 == 1 )
        {
          v14 = InetWakeAcquirePort(v13, a3, a4, v11, a7);
        }
        else
        {
          v14 = InetWakeReleasePort(v13, a3, a4, (__int64)v11, a7);
        }
        v10 = v14;
        InetDereferenceNlInterfaceAf(a3, v12);
      }
      else
      {
        return (unsigned int)-1073741275;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741306;
  }
  return v10;
}
