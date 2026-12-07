/*
 * XREFs of ?GetNumPathsFromSource@DMMVIDPNTOPOLOGY@@QEBAJIPEA_K@Z
 * Callers:
 *     ?BuildSetTimingsPathInfoFromClientVidPn@VIDPN_MGR@@AEBAJKQEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAK2AEAV?$unique_ptr@$$BY0A@U_DXGK_SET_TIMING_PATH_INFO@@U?$default_delete@$$BY0A@U_DXGK_SET_TIMING_PATH_INFO@@@wistd@@@wistd@@AEAV?$unique_ptr@$$BY0A@IU?$default_delete@$$BY0A@I@wistd@@@5@4@Z
 *     ?DmmConvertDWMCloneToUnpinnedHardwareCloneOnSource@@YAJPEAXPEAI_KPEAUD3DKMDT_HVIDPN__@@1@Z
 *     ?DmmDisableAllFailurePathsOnAdapter@@YAJPEAXKW4_DMM_CLIENT_TYPE@@PEAVDXGDEVICE@@@Z
 *     ?DmmNeedTargetModeWireformatOrColorspaceChange@@YA_NPEAXIW4_D3DDDIFORMAT@@@Z
 *     ?GetNumPathsFromSource@DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTOPOLOGY__@@IPEA_K@Z
 *     ?GetNumPathsFromSource@DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTOPOLOGY__@@IPEA_K@Z
 *     ?PinModalityOnPathInVidPnTopology@VIDPN_MGR@@QEAAJQEAVDMMVIDPNTOPOLOGY@@PEBU_D3DKMDT_FUNCTIONAL_VIDPN_PRESENT_PATH@@@Z
 *     ?RemovePath@DMMVIDPNTOPOLOGY@@QEAAJIIPEAPEAVDMMVIDPNPRESENTPATH@@@Z
 *     ?RemovePathFromVidPnTopology@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTOPOLOGY@@IIE@Z
 *     ?Serialize@DMMVIDPN@@QEBAJPEAV?$AutoBuffer@U_DMM_VIDPN_SERIALIZATION@@@DMM@@@Z
 *     ?SerializeCofuncPathsModalityFromPinnedSource@DMMVIDPNTOPOLOGY@@QEBAJIQEAV?$AutoBuffer@U_DMM_COFUNCPATHSMODALITY_SERIALIZATION@@@DMM@@@Z
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ?GetContainer@?$ContainedBy@VDMMVIDPN@@@@QEBAPEAVDMMVIDPN@@XZ
 *     ?GetSourceFromId@DMMVIDPN@@QEAAPEAVDMMVIDPNSOURCE@@I@Z
 */

__int64 __fastcall DMMVIDPNTOPOLOGY::GetNumPathsFromSource(
        DMMVIDPNTOPOLOGY *this,
        unsigned int a2,
        unsigned __int64 *a3)
{
  __int64 v3; // rbx
  DMMVIDPN *Container; // rax
  __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  DMMVIDPNTOPOLOGY *v9; // r9
  char *v10; // r9
  unsigned __int64 v11; // rax
  DMMVIDPNTOPOLOGY *v12; // rax
  __int64 v13; // rax
  __int64 result; // rax

  v3 = a2;
  if ( a3 )
  {
    *a3 = 0LL;
    Container = (DMMVIDPN *)ContainedBy<DMMVIDPN>::GetContainer((__int64)this + 160);
    if ( DMMVIDPN::GetSourceFromId(Container, v3) )
    {
      v8 = 0LL;
      v9 = (DMMVIDPNTOPOLOGY *)*((_QWORD *)this + 3);
      if ( v9 == (DMMVIDPNTOPOLOGY *)((char *)this + 24) )
      {
        goto LABEL_11;
      }
      v10 = (char *)v9 - 8;
      if ( !v10 )
      {
        goto LABEL_11;
      }
      do
      {
        v7 = *(unsigned int *)(*((_QWORD *)v10 + 11) + 24LL);
        v11 = v8 + 1;
        if ( (_DWORD)v7 != (_DWORD)v3 )
        {
          v11 = v8;
        }
        v8 = v11;
        v12 = (DMMVIDPNTOPOLOGY *)*((_QWORD *)v10 + 1);
        v10 = (char *)v12 - 8;
        if ( v12 == (DMMVIDPNTOPOLOGY *)((char *)this + 24) )
        {
          v10 = 0LL;
        }
      }
      while ( v10 );
      if ( v8 )
      {
        *a3 = v8;
        return 0LL;
      }
      else
      {
LABEL_11:
        v13 = WdLogNewEntry5_WdTrace(v7, v8);
        *(_QWORD *)(v13 + 24) = v3;
        *(_QWORD *)(v13 + 32) = this;
        result = 3223192377LL;
        WdLogGlobalForLineNumber = 94;
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, v3);
      result = 3223192324LL;
      WdLogGlobalForLineNumber = 72;
    }
  }
  else
  {
    WdLogSingleEntry2(2LL, 0LL, a2);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 60;
  }
  return result;
}
