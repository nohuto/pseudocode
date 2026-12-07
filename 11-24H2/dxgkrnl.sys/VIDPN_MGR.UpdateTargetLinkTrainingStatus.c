/*
 * XREFs of ?UpdateTargetLinkTrainingStatus@VIDPN_MGR@@QEAAJPEAU_DXGK_CONNECTION_CHANGE@@EPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 * Callers:
 *     ?DmmUpdateTargetLinkTrainingState@@YAJPEAXPEAU_DXGK_CONNECTION_CHANGE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?HandleLinkTrainingTimeout@VIDPN_MGR@@QEAAXIEPEAE0@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@U2@U1@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@3434@Z
 *     ?AcquireLastClientCommittedVidPnRef@VIDPN_MGR@@QEBAPEBVDMMVIDPN@@XZ
 *     ?CancelLinkTrainingTimer@DMMVIDEOPRESENTTARGET@@QEAAXXZ
 *     ?DxgkLogCodePointPacketForSession@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@_KIIIU_LUID@@@Z
 *     ?FlushScheduler@ADAPTER_RENDER@@QEAAJW4DXGADAPTER_FLUSHSCHEDULER_REASON@@IH@Z
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     ?GetDisplayModeInfo@ADAPTER_DISPLAY@@QEBAQEBU_DXGK_DISPLAYMODE_INFO@@I@Z
 *     ?GetMostImportantVidPnPathTargetsFromSource@@YAJPEBVDMMVIDPNTOPOLOGY@@IQEAI@Z
 *     ?GetPathFromTarget@DMMVIDPNTOPOLOGY@@QEBAPEAVDMMVIDPNPRESENTPATH@@I@Z
 *     ?GetTargetById@DMMVIDEOPRESENTTARGETSET@@QEBAPEAVDMMVIDEOPRESENTTARGET@@I@Z
 *     ?GetTargetLinkTrainingStatus@DMMVIDEOPRESENTTARGET@@QEBA?AW4_DXGK_CONNECTION_STATUS@@PEA_K@Z
 *     ?IsAdapterSessionized@DXGADAPTER@@QEBA_NPEAU_LUID@@PEAIPEA_K@Z
 *     ?OnPathFailedOrInvalidate@ADAPTER_DISPLAY@@QEAAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?reset@?$auto_rc@$$CBVDMMVIDPN@@@@QEAAXPEBVDMMVIDPN@@@Z
 *     ?SetDriverGammaRamp@DMMVIDPNPRESENTPATH@@QEBAJPEBUDXGK_GAMMA_RAMP@@@Z
 *     ?SetTargetActivated@DMMVIDEOPRESENTTARGET@@QEAAXEE@Z
 *     ?SetUnplugHiding@DMMVIDEOPRESENTTARGET@@QEAAXE@Z
 *     ?SetVidPnPrimaryTarget@ADAPTER_DISPLAY@@QEAAXII@Z
 *     ?SetVidPnSourceActive@ADAPTER_DISPLAY@@QEAAJI_NPEBU_DXGK_DISPLAYMODE_INFO@@00@Z
 *     ?SetVidPnSourceVisibility@ADAPTER_DISPLAY@@QEAAJIEIE@Z
 *     ?StartLinkTrainingTimer@DMMVIDEOPRESENTTARGET@@QEAAXE@Z
 *     ?UpdateTargetLinkTrainingStatus@DMMVIDEOPRESENTTARGET@@QEAAX_KW4_DXGK_CONNECTION_STATUS@@@Z
 *     _tlgKeywordOn
 */

__int64 __fastcall VIDPN_MGR::UpdateTargetLinkTrainingStatus(
        DMMVIDEOPRESENTTARGETSET **this,
        struct _DXGK_CONNECTION_CHANGE *a2,
        unsigned __int8 a3,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a4,
        unsigned __int8 a5)
{
  unsigned __int8 v5; // bl
  DMMVIDEOPRESENTTARGETSET **v7; // rdi
  struct DXGADAPTER *ContainingAdapter; // rax
  unsigned int v9; // esi
  __int64 v10; // r13
  struct DMMVIDEOPRESENTTARGET *TargetById; // rax
  DMMVIDEOPRESENTTARGET *v12; // r14
  __int64 result; // rax
  struct _LUID *v14; // rdx
  __int64 TargetLinkTrainingStatus; // r12
  int v16; // edi
  int ConnectionChangeId; // ebx
  __int64 v18; // r11
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  int v22; // eax
  const struct DMMVIDPN *ClientCommittedVidPnRef; // rax
  struct DMMVIDPNPRESENTPATH *PathFromTarget; // rax
  int v25; // r11d
  DMMVIDPNPRESENTPATH *v26; // rbx
  ULONGLONG v27; // rdx
  unsigned __int8 v28; // r8
  __int64 v29; // rax
  __int64 v30; // rdi
  int MostImportantVidPnPathTargetsFromSource; // eax
  __int64 v32; // rcx
  ADAPTER_DISPLAY *v33; // rbx
  const struct _DXGK_DISPLAYMODE_INFO *DisplayModeInfo; // rax
  int v35; // eax
  char v36; // dl
  unsigned __int8 v37; // r8
  PERESOURCE **v38; // rcx
  DXGADAPTER **v39; // rcx
  unsigned int v40; // [rsp+58h] [rbp-31h] BYREF
  int v41; // [rsp+5Ch] [rbp-2Dh] BYREF
  int v42; // [rsp+60h] [rbp-29h] BYREF
  ULONGLONG v43; // [rsp+68h] [rbp-21h] BYREF
  unsigned __int64 v44; // [rsp+70h] [rbp-19h] BYREF
  const struct DMMVIDPN *v45; // [rsp+78h] [rbp-11h] BYREF
  ULONGLONG v46; // [rsp+80h] [rbp-9h] BYREF
  __int64 v47; // [rsp+88h] [rbp-1h] BYREF
  __int64 v48[9]; // [rsp+90h] [rbp+7h] BYREF
  struct DMMVIDPNTOPOLOGY *v50; // [rsp+E8h] [rbp+5Fh]
  bool v51; // [rsp+E8h] [rbp+5Fh]
  unsigned int v52; // [rsp+F0h] [rbp+67h] BYREF
  unsigned __int8 v53; // [rsp+F8h] [rbp+6Fh]
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v54; // [rsp+100h] [rbp+77h]

  v54 = a4;
  v53 = a3;
  v5 = a3;
  v7 = this;
  ContainingAdapter = VIDPN_MGR::GetContainingAdapter((VIDPN_MGR *)this);
  v9 = HIBYTE(*((_DWORD *)a2 + 2)) & 0xF;
  v10 = (__int64)ContainingAdapter;
  TargetById = DMMVIDEOPRESENTTARGETSET::GetTargetById(v7[15], *((_DWORD *)a2 + 2) & 0xFFFFFF);
  v12 = TargetById;
  if ( !TargetById )
  {
    WdLogSingleEntry2(2LL, *((_DWORD *)a2 + 2) & 0xFFFFFFLL, -1073741811LL);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 4598;
    return result;
  }
  v43 = 0LL;
  TargetLinkTrainingStatus = (unsigned int)DMMVIDEOPRESENTTARGET::GetTargetLinkTrainingStatus((__int64)TargetById, &v43);
  if ( a5 )
  {
    if ( v9 != 8 )
    {
      v9 = 13;
      goto LABEL_23;
    }
    v9 = 12;
  }
  else if ( v5 )
  {
    v16 = *((_DWORD *)a2 + 2);
    ConnectionChangeId = a2->ConnectionChangeId;
    v44 = 0LL;
    DXGADAPTER::IsAdapterSessionized((DXGADAPTER *)v10, v14, 0LL, &v44);
    DxgkLogCodePointPacketForSession(88, v44, v16 & 0xFFFFFF, v9, ConnectionChangeId, v18);
    if ( (unsigned int)dword_1401695C8 > 5 && tlgKeywordOn((__int64)&dword_1401695C8, 0x4000LL) )
    {
      v46 = a2->ConnectionChangeId;
      v22 = *((_DWORD *)a2 + 2) & 0xFFFFFF;
      v40 = v9;
      v41 = v22;
      v47 = *(_QWORD *)(v10 + 412);
      v42 = 1;
      v48[0] = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
        v19,
        byte_140148EB5,
        v20,
        v21,
        (__int64)v48,
        (__int64)&v42,
        (__int64)&v47,
        (__int64)&v41,
        (__int64)&v46,
        (__int64)&v40);
    }
    v5 = v53;
    v7 = this;
  }
  if ( v43 <= a2->ConnectionChangeId )
  {
    if ( v43 == a2->ConnectionChangeId )
    {
      if ( v9 == (_DWORD)TargetLinkTrainingStatus )
      {
        return 0LL;
      }
      if ( (unsigned int)(TargetLinkTrainingStatus - 13) <= 1 )
      {
        if ( v9 == 12 )
        {
          WdLogSingleEntry1(7LL, *((_DWORD *)a2 + 2) & 0xFFFFFF);
          WdLogGlobalForLineNumber = 4700;
          return 0LL;
        }
        if ( !v5 )
        {
          WdLogSingleEntry3(1LL, TargetLinkTrainingStatus, v10, *((_DWORD *)a2 + 2) & 0xFFFFFF);
          WdLogGlobalForLineNumber = 4713;
          return 0LL;
        }
        if ( (_DWORD)TargetLinkTrainingStatus != 13 )
        {
          WdLogSingleEntry2(1LL, v9, TargetLinkTrainingStatus);
          WdLogGlobalForLineNumber = 4739;
          return 0LL;
        }
      }
    }
LABEL_23:
    DMMVIDEOPRESENTTARGET::UpdateTargetLinkTrainingStatus((__int64)v12, a2->ConnectionChangeId, v9);
    if ( a5 )
    {
      DMMVIDEOPRESENTTARGET::SetUnplugHiding(v12, v9 == 12);
    }
    else if ( v9 == (_DWORD)TargetLinkTrainingStatus )
    {
      return 0LL;
    }
    ClientCommittedVidPnRef = VIDPN_MGR::AcquireLastClientCommittedVidPnRef((VIDPN_MGR *)v7);
    v45 = ClientCommittedVidPnRef;
    if ( !ClientCommittedVidPnRef )
    {
LABEL_58:
      auto_rc<DMMVIDPN const>::reset((__int64 *)&v45, 0LL);
      return 0LL;
    }
    v50 = (const struct DMMVIDPN *)((char *)ClientCommittedVidPnRef + 96);
    PathFromTarget = DMMVIDPNTOPOLOGY::GetPathFromTarget(
                       (const struct DMMVIDPN *)((char *)ClientCommittedVidPnRef + 96),
                       *((_DWORD *)a2 + 2) & 0xFFFFFF);
    v26 = PathFromTarget;
    if ( !PathFromTarget )
    {
      if ( a5 )
      {
        WdLogSingleEntry2(7LL, *(_QWORD *)&v25 & 0xFFFFFFLL, v10);
        if ( v9 == 12 )
        {
          WdLogGlobalForLineNumber = 4797;
          DMMVIDEOPRESENTTARGET::StartLinkTrainingTimer(v12, 1u);
        }
        else
        {
          v27 = a2->ConnectionChangeId;
          WdLogGlobalForLineNumber = 4810;
          DMMVIDEOPRESENTTARGET::UpdateTargetLinkTrainingStatus((__int64)v12, v27, 14);
        }
      }
      v28 = v9 == 12;
      goto LABEL_44;
    }
    v29 = *((_QWORD *)PathFromTarget + 11);
    v52 = 0;
    v30 = *(unsigned int *)(v29 + 24);
    MostImportantVidPnPathTargetsFromSource = GetMostImportantVidPnPathTargetsFromSource(
                                                v50,
                                                *(_DWORD *)(v29 + 24),
                                                &v52);
    if ( (int)(MostImportantVidPnPathTargetsFromSource + 0x80000000) >= 0
      && MostImportantVidPnPathTargetsFromSource != -1071774919 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 4841;
    }
    v32 = *(_QWORD *)(v10 + 3176);
    v51 = (*((_DWORD *)a2 + 2) & 0xFFFFFF) == v52;
    if ( v32 )
    {
      ADAPTER_RENDER::FlushScheduler(v32, 8, (unsigned int)v30, 0);
    }
    if ( v9 == 14 )
    {
      DMMVIDEOPRESENTTARGET::CancelLinkTrainingTimer(v12);
      if ( !*((_BYTE *)v12 + 418) )
      {
        v28 = 0;
LABEL_44:
        DMMVIDEOPRESENTTARGET::SetTargetActivated(v12, 0, v28);
        goto LABEL_58;
      }
      DMMVIDPNPRESENTPATH::SetDriverGammaRamp(v26, 0LL);
      if ( !v51 )
      {
        goto LABEL_58;
      }
      ADAPTER_DISPLAY::SetVidPnPrimaryTarget(*(ADAPTER_DISPLAY **)(v10 + 3168), v30, *((_DWORD *)a2 + 2) & 0xFFFFFF);
      v33 = *(ADAPTER_DISPLAY **)(v10 + 3168);
      DisplayModeInfo = ADAPTER_DISPLAY::GetDisplayModeInfo(v33, v30);
      v35 = ADAPTER_DISPLAY::SetVidPnSourceActive((PERESOURCE **)v33, v30, 1u, DisplayModeInfo, 0, v53 != 0);
      if ( v35 >= 0 )
      {
        goto LABEL_58;
      }
      WdLogSingleEntry3(2LL, v10, v30, v35);
      WdLogGlobalForLineNumber = 4905;
      v9 = 13;
    }
    else
    {
      if ( v9 != 13 )
      {
        v36 = *((_BYTE *)v12 + 418);
        v37 = 1;
        goto LABEL_49;
      }
      DMMVIDEOPRESENTTARGET::CancelLinkTrainingTimer(v12);
    }
    v36 = 0;
    v37 = 0;
LABEL_49:
    DMMVIDEOPRESENTTARGET::SetTargetActivated(v12, v36, v37);
    if ( (_DWORD)TargetLinkTrainingStatus == 14 )
    {
      v38 = *(PERESOURCE ***)(v10 + 3168);
      if ( v51 )
      {
        ADAPTER_DISPLAY::SetVidPnSourceActive(v38, v30, 0, 0LL, 0, v53 != 0);
      }
      else
      {
        ADAPTER_DISPLAY::SetVidPnSourceVisibility((ADAPTER_DISPLAY *)v38, v30, 0LL, 0x800u, v53);
      }
    }
    if ( v9 == 13 || a5 )
    {
      WdLogSingleEntry3(7LL, *((_DWORD *)a2 + 2) & 0xFFFFFF, v10, a5);
      v39 = *(DXGADAPTER ***)(v10 + 3168);
      WdLogGlobalForLineNumber = 4994;
      ADAPTER_DISPLAY::OnPathFailedOrInvalidate(v39, v54);
    }
    if ( v9 == 12 )
    {
      DMMVIDEOPRESENTTARGET::StartLinkTrainingTimer(v12, 1u);
    }
    goto LABEL_58;
  }
  WdLogSingleEntry0(3LL);
  WdLogGlobalForLineNumber = 4677;
  return 0LL;
}
