/*
 * XREFs of IPSecUpdateLarvalInboundSa
 * Callers:
 *     IPSecUpdateLarvalInboundSaHndlr
 * Callees:
 *     IPSecAddInboundSaToTrafficIndex
 *     IPsecCopyIPsecIdPublicToInternal
 *     IPsecCopyTrafficSelectorsToInternal
 *     IPSecDeleteInboundSa
 *     IPsecFreeIPsecId
 *     IPSecInitializeSequenceNumberUsage
 *     IPSecIsSaNonRasTunnelMode
 *     IPSecSetPeerPrivateAddrOnSaV4
 *     IPSecSetupAndTakeOwnerShipSaSecurityOperationInfo
 *     IPSecSetupSaLifetime
 *     IPSecStartLifeTimeTimerSa
 *     IPSecStartReaperTimerInboundSa
 *     IPSecTranslateUserModeFlags
 *     IPSecValidateIPSecSa
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPSecUpdateLarvalInboundSa(__int64 a1, __int64 a2)
{
  unsigned __int32 v4; // edx
  __int64 started; // rbx
  _DWORD *v6; // rdx
  _DWORD *v7; // rcx
  __int64 v8; // rcx
  _DWORD *v9; // rcx
  _DWORD *v11; // [rsp+48h] [rbp+28h] BYREF
  int v12; // [rsp+50h] [rbp+30h] BYREF

  v11 = (_DWORD *)a2;
  started = IPSecValidateIPSecSa(a1, a2, 0);
  if ( started )
  {
    goto LABEL_22;
  }
  IPSecSetupSaLifetime((__int64)v11, (_DWORD *)(a1 + 16), a1 + 28);
  v11[172] = *(_DWORD *)(a1 + 52);
  IPSecTranslateUserModeFlags(a1, 1, v11);
  v6 = v11;
  if ( (v11[127] & 0x10) != 0 )
  {
    v11[54] = *(_DWORD *)(*(_QWORD *)(a1 + 32) + 16LL * (unsigned int)(*(_DWORD *)(a1 + 48) - 1) + 4);
    v6 = v11;
  }
  *((_QWORD *)v6 + 26) = *(_QWORD *)(a1 + 104);
  v11[55] = *(_DWORD *)(a1 + 72);
  v11[79] = *(_DWORD *)(a1 + 76);
  *((_QWORD *)v11 + 40) = *(_QWORD *)(a1 + 80);
  *((_QWORD *)v11 + 41) = *(_QWORD *)(a1 + 88);
  if ( (unsigned int)IPSecIsSaNonRasTunnelMode((__int64)v11) && !*((_QWORD *)v7 + 42) )
  {
    *((_QWORD *)v7 + 42) = *(_QWORD *)(a1 + 96);
    v7 = v11;
  }
  *(_OWORD *)(v7 + 230) = *(_OWORD *)(a1 + 216);
  IPsecFreeIPsecId((__int64)(v11 + 56));
  v8 = *(_QWORD *)(a1 + 64);
  if ( v8 )
  {
    started = IPsecCopyIPsecIdPublicToInternal(v8, v11[126], (_OWORD *)v11 + 14);
    if ( started )
    {
      goto LABEL_22;
    }
  }
  *((_QWORD *)v11 + 35) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL
                        + (unsigned int)(1000 * *(_DWORD *)(a1 + 56));
  *(_OWORD *)(a2 + 1064) = *(_OWORD *)(a1 + 112);
  *(_OWORD *)(a2 + 1080) = *(_OWORD *)(a1 + 128);
  *(_OWORD *)(a2 + 1096) = *(_OWORD *)(a1 + 144);
  *(_OWORD *)(a2 + 1112) = *(_OWORD *)(a1 + 160);
  if ( *(_DWORD *)(a1 + 112) == 4 )
  {
    IPSecSetPeerPrivateAddrOnSaV4((__int64)v11, *(_DWORD *)(a1 + 176));
  }
  if ( (unsigned int)IPSecIsSaNonRasTunnelMode((__int64)v11) )
  {
    v12 = 1;
    started = IPsecCopyTrafficSelectorsToInternal(a1 + 184, (__int64)(v9 + 94), &v12);
    if ( started )
    {
      goto LABEL_22;
    }
    v11[127] |= 0x100u;
    if ( v12 == 1 )
    {
      v11[127] |= 0x200u;
    }
    v9 = v11;
  }
  started = IPSecAddInboundSaToTrafficIndex((__int64)v9);
  if ( !started )
  {
    started = IPSecInitializeSequenceNumberUsage((__int64)v11);
    if ( !started )
    {
      started = IPSecStartLifeTimeTimerSa((__int64)v11, *(_DWORD *)(a1 + 16));
      if ( !started )
      {
        started = IPSecStartReaperTimerInboundSa((__int64)v11);
        if ( !started )
        {
          started = IPSecSetupAndTakeOwnerShipSaSecurityOperationInfo(a1, (__int64)v11);
          if ( !started )
          {
            v11[29] = 2;
            return 0LL;
          }
        }
      }
    }
  }
LABEL_22:
  IPSecDeleteInboundSa((__int64 *)&v11, v4);
  if ( started )
  {
    WfpReportErrorIPSec(started, "IPSecUpdateLarvalInboundSa", 772LL);
  }
  return started;
}
