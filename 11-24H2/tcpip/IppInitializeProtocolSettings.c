/*
 * XREFs of IppInitializeProtocolSettings @ 0x140175C8C
 * Callers:
 *     IppStartProtocolManager @ 0x1401761B0 (IppStartProtocolManager.c)
 * Callees:
 *     WfpAleEndpointCreationHandler @ 0x140086B3C (WfpAleEndpointCreationHandler.c)
 *     WPP_SF_d @ 0x14013F6E0 (WPP_SF_d.c)
 *     IppUpdateGlobalRwParameters @ 0x140176558 (IppUpdateGlobalRwParameters.c)
 *     IppValidateGlobalRwParameters @ 0x140176AE0 (IppValidateGlobalRwParameters.c)
 *     IppLoopbackUpdateECs @ 0x140180B9C (IppLoopbackUpdateECs.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 *     IppRegQueryDwordValue @ 0x140261C9C (IppRegQueryDwordValue.c)
 */

__int64 __fastcall IppInitializeProtocolSettings(__int64 a1, __int64 a2)
{
  char v2; // al
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // ett
  unsigned __int64 v7; // rcx
  int AllParameters; // eax
  __int64 v9; // r8
  int v10; // r9d
  PDEVICE_OBJECT v11; // rcx
  unsigned __int16 v12; // dx
  __int64 v13; // rcx
  int updated; // ebx
  __int64 CurrentProcess; // rax
  _BYTE v17[160]; // [rsp+70h] [rbp-B8h] BYREF

  v2 = TcpipIsServerSKU;
  if ( TcpipIsServerSKU )
  {
    *(_DWORD *)(a1 + 19680) = 0x8000;
    *(_DWORD *)(a1 + 19676) = 1024;
  }
  if ( (__int64 *)a1 == &Ipv6Global )
  {
    if ( v2 )
      *(_DWORD *)(a1 + 19816) = 0;
    if ( TcpipPortTrackerMode == 2 || TcpipPortTrackerMode == 1 && TcpipProductType == 194 )
    {
      *(_DWORD *)(a1 + 19816) = 0;
      *(_DWORD *)(a1 + 72) = 0;
    }
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(&Ipv6Global, a2) )
      *(_DWORD *)(a1 + 19824) = *(_DWORD *)(a1 + 19820);
    v4 = *(unsigned int *)(a1 + 19836);
    do
    {
      v5 = (unsigned int)(1664525 * IppRandomValue + 1013904223);
      v6 = IppRandomValue;
    }
    while ( v6 != _InterlockedCompareExchange(&IppRandomValue, v5, IppRandomValue) );
    v7 = (unsigned __int64)(v4 * v5) >> 32;
    *(_DWORD *)(a1 + 19824) -= v7;
    *(_DWORD *)(a1 + 19840) = v7;
  }
  if ( TcpipPortTrackerMode == 2 || TcpipPortTrackerMode == 1 && TcpipProductType == 194 )
    *(_DWORD *)(a1 + 19704) = 0;
  if ( (int)IppRegQueryDwordValue(
              L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
              L"MaxLoopbackQueueLength") >= 0 )
    *(_DWORD *)(a1 + 19740) = 15000;
  memset(v17, 255, 0x9CuLL);
  AllParameters = NsiGetAllParameters(0LL, *(_QWORD *)(a1 + 32), 6LL, 0LL, 0, v17, 156, 0LL, 0, 0LL, 0);
  v10 = AllParameters;
  if ( AllParameters < 0 )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      v12 = 41;
      goto LABEL_32;
    }
  }
  else
  {
    v10 = IppValidateGlobalRwParameters(a1, v17, v9, (unsigned int)AllParameters);
    if ( v10 >= 0 )
    {
      IppUpdateGlobalRwParameters(a1);
      goto LABEL_33;
    }
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      v12 = 40;
LABEL_32:
      WPP_SF_d(*((_QWORD *)v11 + 3), v12, (__int64)&WPP_2b8ef09dcd3c30b72c285c80c7fdef3e_Traceguids, v10);
    }
  }
LABEL_33:
  LOBYTE(v9) = *(_BYTE *)(a1 + 19733);
  updated = IppLoopbackUpdateECs(a1, *(unsigned int *)(a1 + 19736), v9);
  if ( updated >= 0 )
  {
    CurrentProcess = PsGetCurrentProcess(v13);
    updated = WfpAleEndpointCreationHandler(
                0LL,
                *(_WORD *)(a1 + 28),
                2,
                *(_DWORD *)(a1 + 24),
                CurrentProcess,
                0LL,
                0LL,
                0LL,
                (PKSPIN_LOCK *)(a1 + 22480));
    if ( updated < 0
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x2Au,
        (__int64)&WPP_2b8ef09dcd3c30b72c285c80c7fdef3e_Traceguids,
        updated);
    }
  }
  return (unsigned int)updated;
}
