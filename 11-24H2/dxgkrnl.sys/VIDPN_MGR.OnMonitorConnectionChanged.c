/*
 * XREFs of ?OnMonitorConnectionChanged@VIDPN_MGR@@QEAAJI_KW4MONITOR_EVENT@@@Z
 * Callers:
 *     ?_MonitorEventHandler@VIDPN_MGR@@SAJPEAXI0W4MONITOR_EVENT@@_KW4_DMM_VIDPN_MONITOR_TYPE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 * Callees:
 *     ?AcquireLastClientCommittedVidPnRef@VIDPN_MGR@@QEBAPEBVDMMVIDPN@@XZ
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     ?GetPathSourceFromTarget@DMMVIDPNTOPOLOGY@@QEBAII@Z
 *     ?GetTargetById@DMMVIDEOPRESENTTARGETSET@@QEBAPEAVDMMVIDEOPRESENTTARGET@@I@Z
 *     ?Invalidate@DMMVIDPNTOPOLOGY@@QEAAXXZ
 *     ?IsTargetInTopology@DMMVIDPNTOPOLOGY@@QEBAEI@Z
 *     ?MonitorGetMonitorHandle@@YAJPEAXIE0PEAPEAUHDXGMONITOR__@@@Z
 *     ?MonitorGetNativeFlags@@YAJPEAUHDXGMONITOR__@@PEAE11@Z
 *     ?MonitorGetUsageClass@@YAJPEAUHDXGMONITOR__@@PEAW4_D3DKMT_DISPLAY_TARGET_USAGE@@PEA_N@Z
 *     ?MonitorIsMonitorAndLinkHDRCapable@@YAJPEAUHDXGMONITOR__@@PEATMONITOR_AND_LINK_HDR_CAPS@@PEAW4MonitorAndLinkHDRIncapableReason@@@Z
 *     ?MonitorReleaseMonitorHandle@@YAJPEAXPEAUHDXGMONITOR__@@0@Z
 *     ?OnMonitorConnectionChanged@ADAPTER_DISPLAY@@QEAAXII@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?reset@?$auto_rc@$$CBVDMMVIDPN@@@@QEAAXPEBVDMMVIDPN@@@Z
 *     ?SetConnectedMonitor@DMMVIDEOPRESENTTARGET@@QEAAXPEAUHDXGMONITOR__@@@Z
 *     ?SetTargetUsage@DMMVIDEOPRESENTTARGET@@QEAAXW4_D3DKMT_DISPLAY_TARGET_USAGE@@_N@Z
 *     DpiPanelBufferingGetCaps
 *     Feature_PanelBufferControl__private_IsEnabledDeviceUsageNoInline
 *     IsVirtualizationDisabledForTarget
 */

__int64 __fastcall VIDPN_MGR::OnMonitorConnectionChanged(__int64 a1, unsigned int a2, struct HDXGMONITOR__ *a3, int a4)
{
  int v4; // edi
  __int64 v6; // r13
  __int64 v7; // rbx
  struct HDXGMONITOR__ *v8; // r12
  struct DMMVIDEOPRESENTTARGET *TargetById; // rsi
  unsigned int v11; // ebx
  struct DXGADAPTER *ContainingAdapter; // rax
  int MonitorHandle; // eax
  __int64 v14; // r15
  struct DXGADAPTER *v15; // rax
  struct HDXGMONITOR__ *v16; // rbx
  unsigned int v17; // eax
  int NativeFlags; // eax
  __int64 v19; // rbx
  struct DXGADAPTER *v20; // rax
  __int64 v21; // rcx
  char v22; // al
  unsigned __int8 v23; // cl
  char v24; // al
  int UsageClass; // eax
  __int64 v26; // rbx
  struct DXGADAPTER *v27; // rax
  int v28; // edx
  char v29; // r8
  int IsMonitorAndLinkHDRCapable; // eax
  __int64 v31; // rbx
  struct DXGADAPTER *v32; // rax
  char v33; // al
  struct DXGADAPTER *v34; // rax
  int v35; // eax
  __int64 v36; // rcx
  struct DXGADAPTER *v37; // rax
  struct DXGADAPTER *v38; // rax
  __int64 v39; // rcx
  int Caps; // eax
  __int64 v41; // rbx
  __int64 v42; // rbx
  __int64 v43; // rax
  unsigned int PathSourceFromTarget; // ebx
  const struct DMMVIDPN *ClientCommittedVidPnRef; // rax
  const struct _DMM_COMMITVIDPNREQUEST_DIAGINFO *v46; // r8
  struct DXGADAPTER *v47; // rax
  int v48; // ecx
  struct DXGADAPTER *v49; // rax
  void *v50; // r8
  bool v51; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int8 v52; // [rsp+31h] [rbp-2Fh] BYREF
  unsigned __int8 v53; // [rsp+32h] [rbp-2Eh] BYREF
  unsigned __int8 v54; // [rsp+33h] [rbp-2Dh] BYREF
  bool v55; // [rsp+34h] [rbp-2Ch] BYREF
  bool v56; // [rsp+35h] [rbp-2Bh] BYREF
  bool v57; // [rsp+36h] [rbp-2Ah] BYREF
  int v58; // [rsp+38h] [rbp-28h] BYREF
  int v59; // [rsp+3Ch] [rbp-24h] BYREF
  int v60; // [rsp+40h] [rbp-20h] BYREF
  struct HDXGMONITOR__ *v61; // [rsp+48h] [rbp-18h] BYREF
  __int64 v62[2]; // [rsp+50h] [rbp-10h] BYREF
  bool v63; // [rsp+A0h] [rbp+40h] BYREF
  struct HDXGMONITOR__ *v64; // [rsp+B0h] [rbp+50h]
  int v65; // [rsp+B8h] [rbp+58h]

  v65 = a4;
  v64 = a3;
  v4 = a4;
  v6 = a2;
  if ( *(struct _KTHREAD **)(a1 + 64) != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5352;
  }
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 120) + 72LL));
  v7 = *(_QWORD *)(a1 + 120);
  v8 = 0LL;
  TargetById = DMMVIDEOPRESENTTARGETSET::GetTargetById((DMMVIDEOPRESENTTARGETSET *)v7, v6);
  if ( !TargetById )
  {
    WdLogSingleEntry2(2LL, v6, a1);
    WdLogGlobalForLineNumber = 5365;
    if ( v7 )
    {
      ReferenceCounted::Release((ReferenceCounted *)(v7 + 64));
    }
    return 3223192325LL;
  }
  if ( v7 )
  {
    ReferenceCounted::Release((ReferenceCounted *)(v7 + 64));
  }
  v11 = *((_DWORD *)TargetById + 6);
  v64 = (struct HDXGMONITOR__ *)*((_QWORD *)TargetById + 14);
  v61 = 0LL;
  ContainingAdapter = VIDPN_MGR::GetContainingAdapter((VIDPN_MGR *)a1);
  MonitorHandle = MonitorGetMonitorHandle(ContainingAdapter, v11, 0, TargetById, &v61);
  v14 = MonitorHandle;
  if ( MonitorHandle == -1073741275 )
  {
    v8 = v61;
    if ( v61 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 5386;
    }
    LODWORD(v14) = 0;
  }
  else if ( MonitorHandle >= 0 )
  {
    v8 = v61;
  }
  else
  {
    v15 = VIDPN_MGR::GetContainingAdapter((VIDPN_MGR *)a1);
    WdLogSingleEntry3(2LL, v6, (__int64)v15, v14);
    v4 = v65;
    WdLogGlobalForLineNumber = 5395;
    v61 = 0LL;
  }
  v16 = v64;
  if ( v8 != v64 )
  {
    DMMVIDEOPRESENTTARGET::SetConnectedMonitor((struct _DXGK_MONITORLINKINFO *)TargetById, v8);
    v17 = *((_DWORD *)TargetById + 20) - 10;
    *((_BYTE *)TargetById + 413) = 1;
    if ( v17 <= 1 )
    {
      *((_BYTE *)TargetById + 414) = 1;
    }
    if ( v8 )
    {
      v52 = 0;
      v53 = 0;
      v54 = 0;
      NativeFlags = MonitorGetNativeFlags(v8, &v52, &v53, (bool *)&v54);
      if ( NativeFlags < 0 )
      {
        v19 = NativeFlags;
        v20 = VIDPN_MGR::GetContainingAdapter((VIDPN_MGR *)a1);
        WdLogSingleEntry3(2LL, v6, (__int64)v20, v19);
        WdLogGlobalForLineNumber = 5426;
      }
      if ( *(_BYTE *)(*((_QWORD *)VIDPN_MGR::GetContainingAdapter((VIDPN_MGR *)a1) + 396) + 289LL)
        && *(_BYTE *)(*((_QWORD *)VIDPN_MGR::GetContainingAdapter((VIDPN_MGR *)a1) + 396) + 290LL)
        || (v21 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)VIDPN_MGR::GetContainingAdapter((VIDPN_MGR *)a1) + 27) + 64LL)
                            + 40LL),
            v22 = 0,
            *(_DWORD *)(v21 + 28) >= 0x4003u) )
      {
        v22 = 1;
      }
      v23 = v52;
      *((_BYTE *)TargetById + 405) = v52;
      if ( v22 || !v23 || (v24 = 1, !v53) )
      {
        v24 = 0;
      }
      *((_BYTE *)TargetById + 406) = v24;
      v58 = 0;
      v63 = 0;
      UsageClass = MonitorGetUsageClass(v8, (enum _D3DKMT_DISPLAY_TARGET_USAGE *)&v58, &v63);
      if ( UsageClass >= 0 )
      {
        v28 = v58;
        v29 = v63;
      }
      else
      {
        v26 = UsageClass;
        v27 = VIDPN_MGR::GetContainingAdapter((VIDPN_MGR *)a1);
        WdLogSingleEntry3(2LL, v6, (__int64)v27, v26);
        WdLogGlobalForLineNumber = 5447;
        v28 = 0;
        v58 = 0;
        v29 = 0;
        v63 = 0;
      }
      DMMVIDEOPRESENTTARGET::SetTargetUsage((__int64)TargetById, v28, v29);
      *((_BYTE *)TargetById + 412) = v54;
      v59 = 0;
      IsMonitorAndLinkHDRCapable = MonitorIsMonitorAndLinkHDRCapable(v8, (union MONITOR_AND_LINK_HDR_CAPS *)&v59, 0LL);
      if ( IsMonitorAndLinkHDRCapable >= 0 )
      {
        v33 = v59;
      }
      else
      {
        v31 = IsMonitorAndLinkHDRCapable;
        v32 = VIDPN_MGR::GetContainingAdapter((VIDPN_MGR *)a1);
        WdLogSingleEntry3(2LL, v6, (__int64)v32, v31);
        WdLogGlobalForLineNumber = 5464;
        v33 = 0;
        v59 = 0;
      }
      v55 = 0;
      *((_BYTE *)TargetById + 419) = v33 & 1;
      v56 = 0;
      v34 = VIDPN_MGR::GetContainingAdapter((VIDPN_MGR *)a1);
      v35 = IsVirtualizationDisabledForTarget((__int64)v34, v6, &v55, &v56, 0LL);
      v14 = v35;
      if ( v35 < 0 )
      {
        v37 = VIDPN_MGR::GetContainingAdapter((VIDPN_MGR *)a1);
        WdLogSingleEntry3(2LL, v6, (__int64)v37, v14);
        WdLogGlobalForLineNumber = 5481;
        LODWORD(v14) = 0;
      }
      *((_BYTE *)TargetById + 407) = !v55;
      if ( !(unsigned int)Feature_PanelBufferControl__private_IsEnabledDeviceUsageNoInline(v36) )
      {
        goto LABEL_44;
      }
      v38 = VIDPN_MGR::GetContainingAdapter((VIDPN_MGR *)a1);
      *((_DWORD *)TargetById + 154) = 0;
      v39 = *((_QWORD *)v38 + 27);
      if ( v39 )
      {
        Caps = DpiPanelBufferingGetCaps(v39, *((_DWORD *)TargetById + 6), (_DWORD *)TargetById + 154);
        if ( (Caps & 0xC0000000) != 0xC0000000 )
        {
          goto LABEL_44;
        }
      }
      else
      {
        Caps = -1073741275;
      }
      WdLogSingleEntry1(3LL, Caps);
      WdLogGlobalForLineNumber = 5496;
    }
    else
    {
      *(_WORD *)((char *)TargetById + 405) = 0;
      DMMVIDEOPRESENTTARGET::SetTargetUsage((__int64)TargetById, 0, 0);
      *((_BYTE *)TargetById + 412) = 1;
    }
LABEL_44:
    v41 = *(_QWORD *)(a1 + 160);
    if ( v41 != a1 + 160 )
    {
      v42 = v41 - 8;
      while ( v42 )
      {
        if ( DMMVIDPNTOPOLOGY::IsTargetInTopology((DMMVIDPNTOPOLOGY *)(v42 + 96), v6) )
        {
          DMMVIDPNTOPOLOGY::Invalidate((DMMVIDPNTOPOLOGY *)(v42 + 96));
        }
        v43 = *(_QWORD *)(v42 + 8);
        v42 = v43 - 8;
        if ( v43 == a1 + 160 )
        {
          v42 = 0LL;
        }
      }
    }
    v62[0] = 0LL;
    PathSourceFromTarget = -1;
    ClientCommittedVidPnRef = VIDPN_MGR::AcquireLastClientCommittedVidPnRef((VIDPN_MGR *)a1);
    auto_rc<DMMVIDPN const>::reset(v62, (__int64)ClientCommittedVidPnRef);
    if ( v62[0] )
    {
      PathSourceFromTarget = DMMVIDPNTOPOLOGY::GetPathSourceFromTarget(
                               (DMMVIDPNTOPOLOGY *)(v62[0] + 96),
                               (unsigned int)v6);
    }
    auto_rc<DMMVIDPN const>::reset(v62, 0LL);
    if ( !*(_QWORD *)(a1 + 8) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 68;
    }
    ADAPTER_DISPLAY::OnMonitorConnectionChanged(*(PERESOURCE ***)(a1 + 8), PathSourceFromTarget, v46);
    v16 = v64;
    goto LABEL_65;
  }
  switch ( v4 )
  {
    case 10:
      v60 = 0;
      v51 = 0;
      if ( (int)MonitorGetUsageClass(v8, (enum _D3DKMT_DISPLAY_TARGET_USAGE *)&v60, &v51) >= 0 )
      {
        DMMVIDEOPRESENTTARGET::SetTargetUsage((__int64)TargetById, v60, v51);
      }
      break;
    case 11:
      break;
    case 12:
      v48 = `DMMVIDEOPRESENTTARGET::IncreaseConnectionId'::`2'::s_TargetConnectionId;
      *((_DWORD *)TargetById + 33) = `DMMVIDEOPRESENTTARGET::IncreaseConnectionId'::`2'::s_TargetConnectionId;
      `DMMVIDEOPRESENTTARGET::IncreaseConnectionId'::`2'::s_TargetConnectionId = v48 + 1;
LABEL_64:
      LODWORD(v14) = 0;
      goto LABEL_65;
    default:
      goto LABEL_65;
  }
  v51 = 0;
  v47 = VIDPN_MGR::GetContainingAdapter((VIDPN_MGR *)a1);
  LODWORD(v14) = IsVirtualizationDisabledForTarget((__int64)v47, v6, &v51, &v57, 0LL);
  if ( (int)v14 < 0 )
  {
    goto LABEL_64;
  }
  *((_BYTE *)TargetById + 407) = !v51;
LABEL_65:
  if ( v16 )
  {
    v49 = VIDPN_MGR::GetContainingAdapter((VIDPN_MGR *)a1);
    MonitorReleaseMonitorHandle(v49, v16, v50);
  }
  return (unsigned int)v14;
}
