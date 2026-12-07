/*
 * XREFs of AlepFillEdgeInterfaceRelatedFields
 * Callers:
 *     WfpAlepAuthorizeAccept
 *     WfpAlepAuthorizeConnect
 *     WfpAlepAuthorizeReceive
 *     WfpAlepAuthorizeSend
 *     WfpAlepReauthorizeInboundConnection
 *     WfpAlepReauthorizeOutboundConnection
 * Callees:
 *     IppDereferenceInterface
 *     IppInspectStartNeighborDiscovery
 *     WfpGetProfileIdFromPacketInbound
 *     WfpQueryForSingleProfile
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel
 */

__int64 __fastcall AlepFillEdgeInterfaceRelatedFields(
        __int64 a1,
        unsigned __int16 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int a8,
        int a9,
        int a10,
        unsigned int a11,
        __int64 a12)
{
  int ProfileIdFromPacketInbound; // esi
  __int64 v14; // rdi
  __int64 result; // rax
  int v16; // esi
  __int64 v17; // rax
  __int64 v18; // rbp
  __int64 v19; // rdi
  __int64 v20; // rdx
  __int64 v21; // r14
  int OutgoingPhysicalInterfaceForTunnel; // eax
  PVOID v23; // rcx
  int v24; // r15d
  PVOID Context; // [rsp+60h] [rbp+18h] BYREF

  if ( a3 )
  {
    ProfileIdFromPacketInbound = 0;
    v14 = a12;
    *(_DWORD *)(a12 + 16LL * a2[20]) = 3;
    *(_DWORD *)(v14 + 16LL * a2[20] + 8) = a8;
    *(_DWORD *)(v14 + 16LL * a2[21]) = 4;
    *(_QWORD *)(v14 + 16LL * a2[21] + 8) = a3 + 16;
    *(_DWORD *)(v14 + 16LL * a2[22]) = 3;
    *(_DWORD *)(v14 + 16LL * a2[22] + 8) = *(_DWORD *)(*(_QWORD *)(a3 + 48) + 12LL);
    *(_DWORD *)(v14 + 16LL * a2[23]) = 3;
    *(_DWORD *)(v14 + 16LL * a2[23] + 8) = *(_DWORD *)(*(_QWORD *)(a3 + 48) + 16LL);
    *(_DWORD *)(v14 + 16LL * a2[24]) = 3;
    *(_DWORD *)(v14 + 16LL * a2[24] + 8) = *(_DWORD *)(a3 + 8);
    *(_DWORD *)(v14 + 16LL * a2[26]) = 0;
    *(_DWORD *)(v14 + 16LL * a2[27]) = 0;
    *(_DWORD *)(v14 + 16LL * a2[28]) = 0;
    *(_DWORD *)(v14 + 16LL * a2[29]) = 0;
    *(_DWORD *)(v14 + 16LL * a2[25]) = 0;
    *(_DWORD *)(v14 + 16LL * a2[30]) = 3;
    *(_DWORD *)(v14 + 16LL * a2[30] + 8) = a10;
    *(_DWORD *)(v14 + 16LL * a2[31]) = 3;
    if ( *(_DWORD *)(*(_QWORD *)(a3 + 48) + 12LL) == 131 )
    {
      if ( !a4 )
      {
        goto LABEL_5;
      }
    }
    else if ( !a4 )
    {
      ProfileIdFromPacketInbound = *(_DWORD *)(a3 + 56);
      goto LABEL_5;
    }
    ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound((int **)a3, (__int64)a2, a4);
LABEL_5:
    *(_DWORD *)(v14 + 16LL * a2[31] + 8) = ProfileIdFromPacketInbound;
    *(_DWORD *)(v14 + 16LL * a2[32]) = 3;
    result = a11;
    *(_DWORD *)(v14 + 16LL * a2[32] + 8) = a11;
    return result;
  }
  v16 = 0;
  v17 = 2LL * a2[21];
  v18 = a5;
  if ( a5 )
  {
    v19 = a12;
    Context = 0LL;
    *(_DWORD *)(a12 + 8 * v17) = 0;
    *(_DWORD *)(v19 + 16LL * a2[22]) = 0;
    *(_DWORD *)(v19 + 16LL * a2[23]) = 0;
    *(_DWORD *)(v19 + 16LL * a2[24]) = 0;
    *(_DWORD *)(v19 + 16LL * a2[20]) = 0;
    *(_DWORD *)(v19 + 16LL * a2[26]) = 4;
    *(_QWORD *)(v19 + 16LL * a2[26] + 8) = v18 + 16;
    *(_DWORD *)(v19 + 16LL * a2[27]) = 3;
    *(_DWORD *)(v19 + 16LL * a2[27] + 8) = *(_DWORD *)(*(_QWORD *)(v18 + 48) + 12LL);
    *(_DWORD *)(v19 + 16LL * a2[28]) = 3;
    *(_DWORD *)(v19 + 16LL * a2[28] + 8) = *(_DWORD *)(*(_QWORD *)(v18 + 48) + 16LL);
    *(_DWORD *)(v19 + 16LL * a2[29]) = 3;
    *(_DWORD *)(v19 + 16LL * a2[29] + 8) = *(_DWORD *)(v18 + 8);
    *(_DWORD *)(v19 + 16LL * a2[25]) = 3;
    *(_DWORD *)(v19 + 16LL * a2[25] + 8) = a9;
    *(_DWORD *)(v19 + 16LL * a2[30]) = 3;
    *(_DWORD *)(v19 + 16LL * a2[30] + 8) = a10;
    *(_DWORD *)(v19 + 16LL * a2[31]) = 3;
    if ( *(_DWORD *)(*(_QWORD *)(v18 + 48) + 12LL) == 131 )
    {
      v21 = a7;
      if ( a7 )
      {
        OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                               v18,
                                               a6,
                                               0LL,
                                               a7,
                                               (__int64 *)&Context,
                                               0LL);
        v23 = Context;
        v24 = OutgoingPhysicalInterfaceForTunnel;
        if ( Context )
        {
          v16 = *((_DWORD *)Context + 14);
          IppDereferenceInterface(Context);
        }
        if ( v24 == -1073741802 || v24 == -1073741267 )
        {
          IppInspectStartNeighborDiscovery(v21);
        }
        if ( !v16 && *(_DWORD *)(*(_QWORD *)(v18 + 48) + 16LL) == 14 )
        {
          v16 = WfpQueryForSingleProfile((__int64)v23);
        }
      }
    }
    else
    {
      v16 = *(_DWORD *)(v18 + 56);
    }
    *(_DWORD *)(v19 + 16LL * a2[31] + 8) = v16;
    *(_DWORD *)(v19 + 16LL * a2[32]) = 3;
    result = a11;
    *(_DWORD *)(v19 + 16LL * a2[32] + 8) = a11;
  }
  else
  {
    v20 = a12;
    *(_DWORD *)(a12 + 8 * v17) = 0;
    *(_DWORD *)(v20 + 16LL * a2[22]) = 0;
    *(_DWORD *)(v20 + 16LL * a2[23]) = 0;
    *(_DWORD *)(v20 + 16LL * a2[24]) = 0;
    *(_DWORD *)(v20 + 16LL * a2[20]) = 0;
    *(_DWORD *)(v20 + 16LL * a2[26]) = 0;
    *(_DWORD *)(v20 + 16LL * a2[27]) = 0;
    *(_DWORD *)(v20 + 16LL * a2[28]) = 0;
    *(_DWORD *)(v20 + 16LL * a2[29]) = 0;
    *(_DWORD *)(v20 + 16LL * a2[25]) = 0;
    *(_DWORD *)(v20 + 16LL * a2[30]) = 3;
    *(_DWORD *)(v20 + 16LL * a2[30] + 8) = a10;
    *(_DWORD *)(v20 + 16LL * a2[31]) = 0;
    *(_DWORD *)(v20 + 16LL * a2[32]) = 3;
    result = a11;
    *(_DWORD *)(v20 + 16LL * a2[32] + 8) = a11;
  }
  return result;
}
