/*
 * XREFs of IppInitializeProtocolSettings
 * Callers:
 *     IppStartProtocolManager
 * Callees:
 *     __security_check_cookie
 *     IppLoopbackUpdateECs
 *     IppRegQueryDwordValue
 *     IppUpdateGlobalRwParameters
 *     IppValidateGlobalRwParameters
 *     memset
 *     WfpAleEndpointCreationHandler
 *     WPP_SF_d
 */

__int64 __fastcall IppInitializeProtocolSettings(KSPIN_LOCK a1, __int64 a2)
{
  char v2; // al
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // ett
  unsigned __int64 v7; // rcx
  int v8; // ecx
  int AllParameters; // r9d
  WPP_TRACE_CONTROL_BLOCK *v10; // rcx
  unsigned __int16 v11; // dx
  __int64 v12; // rcx
  int updated; // ebx
  _KPROCESS *CurrentProcess; // rax
  __int64 v16; // [rsp+20h] [rbp-108h]
  __int64 v17; // [rsp+30h] [rbp-F8h]
  __int64 v18; // [rsp+40h] [rbp-E8h]
  __int64 v19; // [rsp+50h] [rbp-D8h]
  int v20[4]; // [rsp+60h] [rbp-C8h] BYREF
  _BYTE v21[160]; // [rsp+70h] [rbp-B8h] BYREF

  v2 = TcpipIsServerSKU;
  v20[0] = 0;
  if ( TcpipIsServerSKU )
  {
    *(_DWORD *)(a1 + 19680) = 0x8000;
    *(_DWORD *)(a1 + 19676) = 1024;
  }
  if ( (__int64 *)a1 == &Ipv6Global )
  {
    if ( v2 )
    {
      *(_DWORD *)(a1 + 19816) = 0;
    }
    if ( TcpipPortTrackerMode == 2 || TcpipPortTrackerMode == 1 && TcpipProductType == 194 )
    {
      *(_DWORD *)(a1 + 19816) = 0;
      *(_DWORD *)(a1 + 72) = 0;
    }
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(&Ipv6Global, a2) )
    {
      *(_DWORD *)(a1 + 19824) = *(_DWORD *)(a1 + 19820);
    }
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
  {
    *(_DWORD *)(a1 + 19704) = 0;
  }
  if ( IppRegQueryDwordValue(
         L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
         L"MaxLoopbackQueueLength",
         v20) >= 0 )
  {
    v8 = 15000;
    if ( (unsigned int)(v20[0] - 100) <= 0xF41DC )
    {
      v8 = v20[0];
    }
    *(_DWORD *)(a1 + 19740) = v8;
  }
  memset(v21, 255, 0x9CuLL);
  LODWORD(v19) = 0;
  LODWORD(v18) = 0;
  LODWORD(v17) = 156;
  LODWORD(v16) = 0;
  AllParameters = NsiGetAllParameters(0LL, *(_QWORD *)(a1 + 32), 6LL, 0LL, v16, (__int64)v21, v17, 0LL, v18, 0LL, v19);
  if ( AllParameters < 0 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 3u
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
    {
      v11 = 41;
      goto LABEL_34;
    }
  }
  else
  {
    AllParameters = IppValidateGlobalRwParameters((int *)a1, (__int64)v21);
    if ( AllParameters >= 0 )
    {
      IppUpdateGlobalRwParameters(a1, (__int64)v21);
      goto LABEL_35;
    }
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 3u
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
    {
      v11 = 40;
LABEL_34:
      WPP_SF_d(v10->Logger, v11, (__int64)&WPP_2b8ef09dcd3c30b72c285c80c7fdef3e_Traceguids, AllParameters);
    }
  }
LABEL_35:
  updated = IppLoopbackUpdateECs(a1, *(_DWORD *)(a1 + 19736), *(_BYTE *)(a1 + 19733));
  if ( updated >= 0 )
  {
    CurrentProcess = (_KPROCESS *)PsGetCurrentProcess(v12);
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
      && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 3u
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x2Au, (__int64)&WPP_2b8ef09dcd3c30b72c285c80c7fdef3e_Traceguids, updated);
    }
  }
  return (unsigned int)updated;
}
