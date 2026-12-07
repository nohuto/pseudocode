/*
 * XREFs of ?EnumPathTargetsFromSource@DMMVIDPNTOPOLOGY@@QEBAJI_KPEAI@Z
 * Callers:
 *     ?CommitVidPnOnAdapter@VIDPN_MGR@@AEAAJKW4_DMM_CLIENT_TYPE@@QEBVDMMVIDPN@@KPEAU_DXGK_SET_TIMING_PATH_INFO@@PEAIPEAUD3DKMT_VIDPN_SOURCE_MASKS@@AEAK3PEAU_DXGK_SET_TIMING_RESULTS@@PEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@E@Z
 *     ?CreateMonitorSetId@DpiPersistence@@YAJAEBU_LUID@@IPEAU_UNICODE_STRING@@PEA_N@Z
 *     ?DmmCheckMonitorPowerState@@YAJPEAXI@Z
 *     ?DmmConvertDWMCloneToUnpinnedHardwareCloneOnSource@@YAJPEAXPEAI_KPEAUD3DKMDT_HVIDPN__@@1@Z
 *     ?DmmGetMacrovisonSupportFromClientVidPnSource@@YAJQEAXIPEAU_D3DKMDT_VIDPN_PRESENT_PATH_COPYPROTECTION_SUPPORT@@@Z
 *     ?DmmGetPathContentFromClientVidPnSource@@YAJQEAXIPEAW4_D3DKMDT_VIDPN_PRESENT_PATH_CONTENT@@@Z
 *     ?DmmIsSourcePresentedOnClientVidPnAnalogTvOut@@YAJQEAXIPEAEPEAI@Z
 *     ?DmmIsSourcePresentedOnClientVidPnUsedByFirmware@@YAJQEAXIPEAE@Z
 *     ?DmmNeedTargetModeWireformatOrColorspaceChange@@YA_NPEAXIW4_D3DDDIFORMAT@@@Z
 *     ?DmmRemovePathsFromVidPnSource@@YAJPEAVDXGDEVICE@@IE@Z
 *     ?DmmUpdateContentOnAllClientVidPnPathsFromSource@@YAJQEAXIW4_D3DKMDT_VIDPN_PRESENT_PATH_CONTENT@@@Z
 *     ?DmmUpdateCopyProtectionOnAllClientVidPnPathsFromSource@@YAJQEAXIW4_D3DKMDT_VIDPN_PRESENT_PATH_COPYPROTECTION_TYPE@@I@Z
 *     ?DmmUpdateGammaRampOnVidPnSource@@YAJQEAXIPEBUDXGK_GAMMA_RAMP@@@Z
 *     ?EnumPathTargetsFromSource@DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTOPOLOGY__@@I_KPEAI@Z
 *     ?EnumPathTargetsFromSource@DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTOPOLOGY__@@I_KPEAI@Z
 *     ?RemoveAllPathsFromSource@DMMVIDPNTOPOLOGY@@QEAAJI@Z
 *     ?RemovePathFromVidPnTopology@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTOPOLOGY@@IIE@Z
 *     ?Serialize@DMMVIDPN@@QEBAJPEAV?$AutoBuffer@U_DMM_VIDPN_SERIALIZATION@@@DMM@@@Z
 *     ?SerializeCofuncPathsModalityFromPinnedSource@DMMVIDPNTOPOLOGY@@QEBAJIQEAV?$AutoBuffer@U_DMM_COFUNCPATHSMODALITY_SERIALIZATION@@@DMM@@@Z
 *     ?UnpinPathModalityFromSource@DMMVIDPNTOPOLOGY@@QEAAJI@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall DMMVIDPNTOPOLOGY::EnumPathTargetsFromSource(
        DMMVIDPNTOPOLOGY *this,
        unsigned int a2,
        __int64 a3,
        unsigned int *a4)
{
  __int64 v4; // rbp
  DMMVIDPNTOPOLOGY *v8; // r9
  DMMVIDPNTOPOLOGY *v9; // rdx
  __int64 v10; // r8
  char *v11; // rcx
  __int64 result; // rax
  char *v13; // rax
  _QWORD *v14; // rax
  __int64 v15; // rax

  v4 = a2;
  if ( !a4 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 145;
  }
  *a4 = -1;
  v8 = (DMMVIDPNTOPOLOGY *)((char *)this + 24);
  v9 = (DMMVIDPNTOPOLOGY *)*((_QWORD *)this + 3);
  v10 = 0LL;
  v11 = 0LL;
  if ( v9 != (DMMVIDPNTOPOLOGY *)((char *)this + 24) )
  {
    v11 = (char *)v9 - 8;
  }
  while ( v11 )
  {
    if ( *(_DWORD *)(*((_QWORD *)v11 + 11) + 24LL) == (_DWORD)v4 )
    {
      if ( v10 == a3 )
      {
        result = 0LL;
        *a4 = *(_DWORD *)(*((_QWORD *)v11 + 12) + 24LL);
        return result;
      }
      ++v10;
    }
    v13 = (char *)*((_QWORD *)v11 + 1);
    v11 = v13 - 8;
    if ( v13 == (char *)v8 )
    {
      v11 = 0LL;
    }
  }
  if ( v9 == v8 || v9 == (DMMVIDPNTOPOLOGY *)8 )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(0LL, v9) + 24) = this;
    WdLogGlobalForLineNumber = 195;
  }
  else
  {
    if ( v10 )
    {
      v14 = (_QWORD *)WdLogNewEntry5_WdTrace(0LL, v9);
      v14[3] = this;
      v14[4] = v4;
      v14[5] = a3;
      result = 1075708748LL;
      WdLogGlobalForLineNumber = 179;
      return result;
    }
    v15 = WdLogNewEntry5_WdTrace(0LL, v9);
    *(_QWORD *)(v15 + 24) = v4;
    *(_QWORD *)(v15 + 32) = this;
    WdLogGlobalForLineNumber = 187;
  }
  return 3223192377LL;
}
