/*
 * XREFs of ?GetPresentationVSync@DMMVIDEOSIGNALMODE@@SA?AU_D3DDDI_RATIONAL@@AEBU_D3DKMDT_VIDEO_SIGNAL_INFO@@@Z
 * Callers:
 *     ?CacheLastClientCommittedVidPnRef@VIDPN_MGR@@QEAAJQEAVDMMVIDPN@@@Z
 *     ?GetDisplayModeFromPath@DMMVIDPNPRESENTPATH@@QEBAJ_NAEAU_DXGK_DISPLAYMODE_INFO@@@Z
 *     ?PinMode@DMMVIDPNTARGETMODESET@@QEAAJI@Z
 *     ?SetGivenPathDataFromActivePath@CCD_TOPOLOGY@@QEAAXPEAUD3DKMT_PATHMODALITY_DESCRIPTOR@@PEBV1@@Z
 *     ?SupportVirtualRefreshRate@DMMVIDPNTARGETMODE@@QEBA_NAEBU_D3DDDI_RATIONAL@@I@Z
 *     ?UnpinMode@DMMVIDPNTARGETMODESET@@QEAAJXZ
 *     _BmlBuildVirtualRefreshRateListFromTargetModeSet
 *     _BmlGetPathModeListForPathTargetModes
 *     BmlDetermineBoostMultiplier
 *     BmlDoesTargetModeObeyConstraint
 *     BmlGetNextBestTargetMode
 * Callees:
 *     <none>
 */

D3DDDI_RATIONAL __fastcall DMMVIDEOSIGNALMODE::GetPresentationVSync(const struct _D3DKMDT_VIDEO_SIGNAL_INFO *a1)
{
  D3DDDI_RATIONAL result; // rax
  __int64 v2; // [rsp+8h] [rbp+8h]

  result = a1->VSyncFreq;
  if ( ((*(_DWORD *)&a1->AdditionalSignalInfo >> 3) & 0x3F) != 0 )
  {
    LODWORD(v2) = a1->VSyncFreq;
    HIDWORD(v2) = ((*(_DWORD *)&a1->AdditionalSignalInfo >> 3) & 0x3F) * result.Denominator;
    return (D3DDDI_RATIONAL)v2;
  }
  return result;
}
