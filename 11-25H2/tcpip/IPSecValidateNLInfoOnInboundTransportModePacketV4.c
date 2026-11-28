/*
 * XREFs of IPSecValidateNLInfoOnInboundTransportModePacketV4 @ 0x140277AB8
 * Callers:
 *     IPSecValidateNLInfoOnInboundTransportModePacket @ 0x14027B598 (IPSecValidateNLInfoOnInboundTransportModePacket.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     IPSecGetNsConnectionEntryFromEndpointHeaderSafe @ 0x1400E70E0 (IPSecGetNsConnectionEntryFromEndpointHeaderSafe.c)
 *     IPsecCopyInFixedValuesTo5Tuple @ 0x140101734 (IPsecCopyInFixedValuesTo5Tuple.c)
 *     ReferenceRemove @ 0x140108FAC (ReferenceRemove.c)
 *     WfpFreeToNPagedLookAsideList @ 0x14010F6C4 (WfpFreeToNPagedLookAsideList.c)
 *     WfpReportErrorIPSec @ 0x1401205BC (WfpReportErrorIPSec.c)
 *     memset @ 0x1401B7600 (memset.c)
 *     IsTrafficMatchV4 @ 0x1402770D4 (IsTrafficMatchV4.c)
 */

__int64 __fastcall IPSecValidateNLInfoOnInboundTransportModePacketV4(
        unsigned __int16 *a1,
        volatile signed __int32 *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rbx
  __int128 v7; // xmm1
  __int64 v8; // rsi
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int64 v11; // rcx
  int v12; // r8d
  volatile signed __int32 *v13; // r9
  __int64 v14; // rcx
  __int64 v15; // rax
  _OWORD v17[3]; // [rsp+38h] [rbp-39h] BYREF
  __int128 v18; // [rsp+68h] [rbp-9h]
  _WORD v19[32]; // [rsp+78h] [rbp+7h] BYREF
  volatile signed __int32 *v20; // [rsp+E0h] [rbp+6Fh] BYREF

  v20 = a2;
  v4 = *(_QWORD *)(a4 + 8);
  memset(v19, 0, sizeof(v19));
  v7 = *(_OWORD *)(v4 + 1080);
  v8 = 0LL;
  v17[0] = *(_OWORD *)(v4 + 1064);
  v9 = *(_OWORD *)(v4 + 1096);
  v20 = 0LL;
  v17[1] = v7;
  v10 = *(_OWORD *)(v4 + 1112);
  v17[2] = v9;
  v18 = v10;
  IPsecCopyInFixedValuesTo5Tuple(a1, (__int64)v19);
  if ( a3 && (IPSecGetNsConnectionEntryFromEndpointHeaderSafe(a3, &v20, v12), (v13 = v20) != 0LL) )
  {
    v19[6] = *((_WORD *)v20 + 6);
    v19[7] = *((_WORD *)v20 + 7);
  }
  else
  {
    HIDWORD(v17[0]) = 0;
  }
  if ( v13 && !(unsigned int)ReferenceRemove(v11, v13 + 20) )
    WfpFreeToNPagedLookAsideList(&gIPSecConnentryLookaside, (PVOID *)&v20);
  if ( !(unsigned int)IsTrafficMatchV4((__int64)v17, (__int64)v19, 0, *(_DWORD *)(v4 + 504) & 0x10000000, 0, 0LL)
    || WORD2(v18) && WORD2(v18) != v19[26]
    || WORD3(v18) && WORD3(v18) != v19[27]
    || BYTE8(v18) && BYTE8(v18) != LOBYTE(v19[28]) )
  {
    v15 = WfpReportSysErrorAsNtStatus(v14, (int)"IPSecValidateNLInfoOnInboundTransportModePacketV4", -1070202877);
    v8 = v15;
    if ( v15 )
      WfpReportErrorIPSec(v15, "IPSecValidateNLInfoOnInboundTransportModePacketV4", 3040LL);
  }
  return v8;
}
