/*
 * XREFs of WfpMarshalIncomingValues @ 0x14005A920
 * Callers:
 *     TlShimMarshalStreamPacketLayerFields @ 0x140059BC0 (TlShimMarshalStreamPacketLayerFields.c)
 *     AleNotifyEndpointDeactivate @ 0x14005A488 (AleNotifyEndpointDeactivate.c)
 *     TlShimMarshalOutTransportFields @ 0x14005A630 (TlShimMarshalOutTransportFields.c)
 *     TlShimMarshalInTransportFields @ 0x14005A7B0 (TlShimMarshalInTransportFields.c)
 *     NlShimMarshalFwLayerFields @ 0x14005B010 (NlShimMarshalFwLayerFields.c)
 *     AleInspectBindRequest @ 0x140080380 (AleInspectBindRequest.c)
 *     AleInspectConnectRequest @ 0x140088FDC (AleInspectConnectRequest.c)
 *     AleInspectAcceptRequest @ 0x1400E82AC (AleInspectAcceptRequest.c)
 *     AleNotifyEndpointTeardown @ 0x14010AB98 (AleNotifyEndpointTeardown.c)
 *     WfpTlShimInspectOutboundNetworkConnection @ 0x14011E738 (WfpTlShimInspectOutboundNetworkConnection.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpMarshalIncomingValues(__int16 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v8; // r8
  int v9; // ecx
  __int64 v10; // rcx
  __int64 v11; // rdx
  _BYTE *v12; // r8
  _BYTE *v13; // rdx

  result = 0LL;
  while ( (unsigned int)result < a3 )
  {
    v8 = 2LL * (unsigned int)result;
    v9 = *(_DWORD *)(a2 + 16LL * (unsigned int)result);
    switch ( v9 )
    {
      case 31:
        goto LABEL_12;
      case 34:
        *(_DWORD *)(a4 + 16LL * (unsigned int)result) = 2;
        result = (unsigned int)(result + 1);
        *(_BYTE *)(a4 + 8 * v8 + 8) = *(_BYTE *)(a2 + 8 * v8 + 9);
        *(_BYTE *)(a4 + 8 * v8 + 9) = *(_BYTE *)(a2 + 8 * v8 + 8);
        break;
      case 1:
        if ( !*(_QWORD *)(a2 + 16LL * (unsigned int)result + 8) )
        {
          *(_DWORD *)(a4 + 16LL * (unsigned int)result) = 0;
          goto LABEL_11;
        }
LABEL_12:
        v10 = a4 + 16LL * (unsigned int)result;
        v11 = a2 + 16LL * (unsigned int)result;
        v12 = (_BYTE *)(v10 + 8);
        if ( a1 == 2 )
        {
          v13 = *(_BYTE **)(v11 + 8);
          result = (unsigned int)(result + 1);
          *(_DWORD *)v10 = 3;
          *v12 = v13[3];
          *(_BYTE *)(v10 + 9) = v13[2];
          *(_BYTE *)(v10 + 10) = v13[1];
          *(_BYTE *)(v10 + 11) = *v13;
        }
        else
        {
          *(_DWORD *)v10 = 11;
          *(_QWORD *)v12 = *(_QWORD *)(v11 + 8);
LABEL_11:
          result = (unsigned int)(result + 1);
        }
        break;
      case 25:
        *(_DWORD *)(a4 + 16LL * (unsigned int)result) = 4;
        result = (unsigned int)(result + 1);
        *(_QWORD *)(a4 + 8 * v8 + 8) = *(_QWORD *)(a2 + 8 * v8 + 8);
        break;
      case 0:
        JUMPOUT(0x14005A987LL);
      default:
        __fastfail(0x25u);
    }
  }
  return result;
}
