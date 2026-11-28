/*
 * XREFs of IPSecUpdateLarvalInboundSa @ 0x140189F2C
 * Callers:
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x14026FBC8 (IPSecUpdateLarvalInboundSaHndlr.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     IPSecIsSaNonRasTunnelMode @ 0x140141C54 (IPSecIsSaNonRasTunnelMode.c)
 *     IPsecCopyTrafficSelectorsToInternal @ 0x14018A1E8 (IPsecCopyTrafficSelectorsToInternal.c)
 *     IPSecSetupSaLifetime @ 0x140264E4C (IPSecSetupSaLifetime.c)
 *     IPSecInitializeSequenceNumberUsage @ 0x140266334 (IPSecInitializeSequenceNumberUsage.c)
 *     IPSecStartLifeTimeTimerSa @ 0x1402666F4 (IPSecStartLifeTimeTimerSa.c)
 *     IPSecStartReaperTimerInboundSa @ 0x1402667F4 (IPSecStartReaperTimerInboundSa.c)
 *     IPSecTranslateUserModeFlags @ 0x140266A4C (IPSecTranslateUserModeFlags.c)
 *     IPsecCopyIPsecIdPublicToInternal @ 0x140267110 (IPsecCopyIPsecIdPublicToInternal.c)
 *     IPSecAddInboundSaToTrafficIndex @ 0x14026A2E8 (IPSecAddInboundSaToTrafficIndex.c)
 *     IPSecSetPeerPrivateAddrOnSaV4 @ 0x14026D3C8 (IPSecSetPeerPrivateAddrOnSaV4.c)
 *     IPSecValidateIPSecSa @ 0x140270088 (IPSecValidateIPSecSa.c)
 *     IPSecDeleteInboundSa @ 0x1402790A0 (IPSecDeleteInboundSa.c)
 *     IPsecFreeIPsecId @ 0x14027C248 (IPsecFreeIPsecId.c)
 *     IPSecSetupAndTakeOwnerShipSaSecurityOperationInfo @ 0x14027D720 (IPSecSetupAndTakeOwnerShipSaSecurityOperationInfo.c)
 */

__int64 __fastcall IPSecUpdateLarvalInboundSa(__int64 a1, __int64 a2)
{
  __int64 started; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v10; // [rsp+48h] [rbp+28h] BYREF
  int v11; // [rsp+50h] [rbp+30h] BYREF

  v10 = a2;
  started = IPSecValidateIPSecSa(a1, a2, 0LL);
  if ( started )
    goto LABEL_22;
  IPSecSetupSaLifetime(v10, a1 + 16, a1 + 28);
  *(_DWORD *)(v10 + 688) = *(_DWORD *)(a1 + 52);
  IPSecTranslateUserModeFlags(a1, 1LL, v10);
  v5 = v10;
  if ( (*(_DWORD *)(v10 + 508) & 0x10) != 0 )
  {
    *(_DWORD *)(v10 + 216) = *(_DWORD *)(*(_QWORD *)(a1 + 32) + 16LL * (unsigned int)(*(_DWORD *)(a1 + 48) - 1) + 4);
    v5 = v10;
  }
  *(_QWORD *)(v5 + 208) = *(_QWORD *)(a1 + 104);
  *(_DWORD *)(v10 + 220) = *(_DWORD *)(a1 + 72);
  *(_DWORD *)(v10 + 316) = *(_DWORD *)(a1 + 76);
  *(_QWORD *)(v10 + 320) = *(_QWORD *)(a1 + 80);
  *(_QWORD *)(v10 + 328) = *(_QWORD *)(a1 + 88);
  if ( (unsigned int)IPSecIsSaNonRasTunnelMode() && !*(_QWORD *)(v6 + 336) )
  {
    *(_QWORD *)(v6 + 336) = *(_QWORD *)(a1 + 96);
    v6 = v10;
  }
  *(_OWORD *)(v6 + 920) = *(_OWORD *)(a1 + 216);
  IPsecFreeIPsecId(v10 + 224);
  v7 = *(_QWORD *)(a1 + 64);
  if ( v7 )
  {
    started = IPsecCopyIPsecIdPublicToInternal(v7, *(unsigned int *)(v10 + 504), v10 + 224);
    if ( started )
      goto LABEL_22;
  }
  *(_QWORD *)(v10 + 280) = MEMORY[0xFFFFF78000000008] / 0x2710uLL + (unsigned int)(1000 * *(_DWORD *)(a1 + 56));
  *(_OWORD *)(a2 + 1064) = *(_OWORD *)(a1 + 112);
  *(_OWORD *)(a2 + 1080) = *(_OWORD *)(a1 + 128);
  *(_OWORD *)(a2 + 1096) = *(_OWORD *)(a1 + 144);
  *(_OWORD *)(a2 + 1112) = *(_OWORD *)(a1 + 160);
  if ( *(_DWORD *)(a1 + 112) == 4 )
    IPSecSetPeerPrivateAddrOnSaV4(v10, *(unsigned int *)(a1 + 176));
  if ( (unsigned int)IPSecIsSaNonRasTunnelMode() )
  {
    v11 = 1;
    started = IPsecCopyTrafficSelectorsToInternal(a1 + 184, v8 + 376, &v11);
    if ( started )
      goto LABEL_22;
    *(_DWORD *)(v10 + 508) |= 0x100u;
    if ( v11 == 1 )
      *(_DWORD *)(v10 + 508) |= 0x200u;
    v8 = v10;
  }
  started = IPSecAddInboundSaToTrafficIndex(v8);
  if ( !started )
  {
    started = IPSecInitializeSequenceNumberUsage(v10);
    if ( !started )
    {
      started = IPSecStartLifeTimeTimerSa(v10, *(unsigned int *)(a1 + 16));
      if ( !started )
      {
        started = IPSecStartReaperTimerInboundSa(v10);
        if ( !started )
        {
          started = IPSecSetupAndTakeOwnerShipSaSecurityOperationInfo(a1, v10);
          if ( !started )
          {
            *(_DWORD *)(v10 + 116) = 2;
            return 0LL;
          }
        }
      }
    }
  }
LABEL_22:
  IPSecDeleteInboundSa(&v10);
  WfpReportErrorIPSec(started, "IPSecUpdateLarvalInboundSa", 772LL);
  return started;
}
