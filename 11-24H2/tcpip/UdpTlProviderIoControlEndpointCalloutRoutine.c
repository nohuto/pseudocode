/*
 * XREFs of UdpTlProviderIoControlEndpointCalloutRoutine @ 0x14007EE10
 * Callers:
 *     <none>
 * Callees:
 *     UdpGetSockOptEndpoint @ 0x14007E9D8 (UdpGetSockOptEndpoint.c)
 *     UdpIoControlEndpoint @ 0x14007EF40 (UdpIoControlEndpoint.c)
 *     UdpSetSockOptEndpoint @ 0x14007F370 (UdpSetSockOptEndpoint.c)
 */

void __fastcall UdpTlProviderIoControlEndpointCalloutRoutine(_QWORD *Parameter)
{
  __int64 v2; // rcx
  int v3; // eax
  int v4; // eax
  int v5; // eax
  __int64 v6; // rdx

  v2 = Parameter[1];
  v3 = *(_DWORD *)(v2 + 16);
  if ( v3 )
  {
    v4 = v3 - 1;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        if ( v5 == 1 )
        {
          *(_QWORD *)(v2 + 72) = 0LL;
          v6 = Parameter[1];
          *((_DWORD *)Parameter + 4) = UdpSetSockOptEndpoint(
                                         (PKSPIN_LOCK)*Parameter,
                                         *(_DWORD *)(v6 + 24),
                                         *(void **)(v6 + 32),
                                         *(_QWORD *)(v6 + 40),
                                         *(_QWORD *)(v6 + 48),
                                         *(_QWORD *)(v6 + 56),
                                         v6 + 72);
        }
        else
        {
          *((_DWORD *)Parameter + 4) = -1073741637;
        }
      }
      else
      {
        *((_DWORD *)Parameter + 4) = UdpGetSockOptEndpoint(
                                       *Parameter,
                                       *(_DWORD *)(v2 + 20),
                                       *(_DWORD *)(v2 + 24),
                                       *(int **)(v2 + 48),
                                       *(_QWORD *)(v2 + 56),
                                       (_QWORD *)(v2 + 72));
      }
    }
    else
    {
      *(_QWORD *)(v2 + 72) = 0LL;
      *((_DWORD *)Parameter + 4) = UdpSetSockOptEndpoint(
                                     (PKSPIN_LOCK)*Parameter,
                                     *(_DWORD *)(Parameter[1] + 24LL),
                                     *(void **)(Parameter[1] + 32LL),
                                     *(_QWORD *)(Parameter[1] + 40LL),
                                     0LL,
                                     0LL,
                                     0LL);
    }
  }
  else
  {
    *((_DWORD *)Parameter + 4) = UdpIoControlEndpoint((PKSPIN_LOCK)*Parameter);
  }
}
