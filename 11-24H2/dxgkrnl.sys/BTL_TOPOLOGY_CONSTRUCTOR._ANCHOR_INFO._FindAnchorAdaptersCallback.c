/*
 * XREFs of ?_FindAnchorAdaptersCallback@_ANCHOR_INFO@BTL_TOPOLOGY_CONSTRUCTOR@@SAJPEAVDXGADAPTER@@PEAX@Z
 * Callers:
 *     _BtlPreAcquireSharedAccess_&BTL_TOPOLOGY_CONSTRUCTOR::_ANCHOR_INFO::_FindAnchorAdaptersCallback_0_1_
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??0ApplyPermissionWithinThisScope@@IEAA@QEAVProtectableFromChange@@EW4ActionPermission_T@1@E_KE@Z
 *     ??1ApplyPermissionWithinThisScope@@IEAA@XZ
 *     ?_GetAdapterPreference@_ANCHOR_INFO@BTL_TOPOLOGY_CONSTRUCTOR@@SA?AW4_ADAPTER_PREFERENCE@12@AEBVDXGADAPTER@@@Z
 *     ?_GetPostAdapterPreference@_ANCHOR_INFO@BTL_TOPOLOGY_CONSTRUCTOR@@SA?AW4_POST_ADAPTER_PREFERENCE@12@AEBVDXGADAPTER@@@Z
 *     ?_IsBetterAnchorTarget@_ANCHOR_INFO@BTL_TOPOLOGY_CONSTRUCTOR@@QEAA_NAEBVDXGADAPTER@@AEBVDMMVIDEOPRESENTTARGET@@W4_DMM_VIDPN_MONITOR_TYPE@@@Z
 *     ?_IsVirtualModeSupportDisabled@DXGMONITOR@@QEBA_NXZ
 *     ?_ReleaseLock@?$MonitorLockableComponentBase@$0BJ@@@QEBAXXZ
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AVCONST_MONITOR_REF_LOCK_ACCESSOR@@PEAXI_N@Z
 *     ?AddPathToVidPnTopology@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTOPOLOGY@@IIW4_D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE@@GEW4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@@Z
 *     ?CreateClientVidPn@VIDPN_MGR@@QEAAJPEAV?$auto_rc@VDMMVIDPN@@@@@Z
 *     ?CreateClientVidPnFromLastClientCommitedVidPn@VIDPN_MGR@@QEAAJPEAV?$auto_rc@VDMMVIDPN@@@@@Z
 *     ?GetNextTarget@DMMVIDEOPRESENTTARGETSET@@QEBAPEBVDMMVIDEOPRESENTTARGET@@QEBV2@@Z
 *     ?GetPathSourceFromTarget@DMMVIDPNTOPOLOGY@@QEBAII@Z
 *     ?IsMonitorConnected@DMMVIDEOPRESENTTARGET@@QEBAEPEAW4_DMM_VIDPN_MONITOR_TYPE@@@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?RemovePath@DMMVIDPNTOPOLOGY@@QEAAJIIPEAPEAVDMMVIDPNPRESENTPATH@@@Z
 *     ?reset@?$auto_rc@VDMMVIDPN@@@@QEAAXPEAVDMMVIDPN@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall BTL_TOPOLOGY_CONSTRUCTOR::_ANCHOR_INFO::_FindAnchorAdaptersCallback(
        struct DXGADAPTER *a1,
        _DWORD *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdx
  VIDPN_MGR *v6; // r13
  __int64 v7; // rax
  __int64 v8; // rbx
  DMMVIDPNTOPOLOGY *v9; // r14
  int v10; // eax
  int v11; // eax
  unsigned int v12; // esi
  DMMVIDPNTOPOLOGY *v13; // r15
  _QWORD *v14; // rbx
  _QWORD *v15; // rsi
  __int64 v16; // rsi
  const struct DMMVIDEOPRESENTTARGET *NextTarget; // rax
  unsigned int PathSourceFromTarget; // eax
  unsigned int v19; // r14d
  unsigned int v20; // r8d
  DXGMONITOR *v21; // r15
  int PostAdapterPreference; // eax
  char v24; // dl
  char v25; // r8
  char v26; // r11
  __int64 v27; // r9
  int v28; // eax
  __int64 v29; // rdx
  __int64 v30; // [rsp+20h] [rbp-79h]
  __int64 v31; // [rsp+50h] [rbp-49h] BYREF
  __int64 v32; // [rsp+58h] [rbp-41h] BYREF
  int AdapterPreference; // [rsp+60h] [rbp-39h]
  DMMVIDPNTOPOLOGY *v34; // [rsp+68h] [rbp-31h]
  __int64 v35; // [rsp+70h] [rbp-29h] BYREF
  DXGMONITOR *v36; // [rsp+78h] [rbp-21h] BYREF
  _BYTE v37[16]; // [rsp+80h] [rbp-19h] BYREF
  _QWORD *v38; // [rsp+90h] [rbp-9h]
  DMMVIDPNTOPOLOGY *v40; // [rsp+A0h] [rbp+7h]
  _BYTE v41[72]; // [rsp+A8h] [rbp+Fh] BYREF
  unsigned int v42; // [rsp+110h] [rbp+77h] BYREF
  unsigned int v43; // [rsp+118h] [rbp+7Fh]

  AdapterPreference = BTL_TOPOLOGY_CONSTRUCTOR::_ANCHOR_INFO::_GetAdapterPreference((__int64)a1);
  if ( AdapterPreference < *(_DWORD *)(v5 + 36) )
  {
    return 0LL;
  }
  v6 = *(VIDPN_MGR **)(*(_QWORD *)(v4 + 3168) + 104LL);
  EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v35, (__int64)v6);
  v7 = *((_QWORD *)a1 + 396);
  v8 = 0LL;
  v9 = 0LL;
  v32 = 0LL;
  v34 = 0LL;
  if ( *(_BYTE *)(v7 + 290) )
  {
    v10 = VIDPN_MGR::CreateClientVidPnFromLastClientCommitedVidPn(v6, &v32);
    v8 = v32;
    if ( v10 >= 0 )
    {
      if ( !v32 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 649;
      }
      v9 = (DMMVIDPNTOPOLOGY *)(v8 + 96);
      v34 = (DMMVIDPNTOPOLOGY *)(v8 + 96);
    }
  }
  v31 = 0LL;
  v11 = VIDPN_MGR::CreateClientVidPn((struct _KTHREAD **)v6, &v31);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v13 = (DMMVIDPNTOPOLOGY *)(v31 + 96);
    v40 = (DMMVIDPNTOPOLOGY *)(v31 + 96);
    if ( v31 == -96 )
    {
      WdLogSingleEntry5(2LL, v11, (__int64)a1, *((int *)a1 + 104), *((unsigned int *)a1 + 103), (__int64)a2);
      WdLogGlobalForLineNumber = 676;
      auto_rc<DMMVIDPN>::reset(&v31, 0LL);
      auto_rc<DMMVIDPN>::reset(&v32, 0LL);
      goto LABEL_34;
    }
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v6 + 15) + 72LL));
    v14 = (_QWORD *)*((_QWORD *)v6 + 15);
    v38 = v14;
    v15 = (_QWORD *)v14[3];
    if ( v15 == v14 + 3 )
    {
      v16 = 0LL;
    }
    else
    {
      v16 = (__int64)(v15 - 1);
    }
    while ( 1 )
    {
      if ( !v16 )
      {
        if ( v14 )
        {
          ReferenceCounted::Release((ReferenceCounted *)(v14 + 8));
        }
        if ( v31 )
        {
          ReferenceCounted::Release((ReferenceCounted *)(v31 + 24));
        }
        if ( v32 )
        {
          ReferenceCounted::Release((ReferenceCounted *)(v32 + 24));
        }
        v12 = 0;
        goto LABEL_34;
      }
      v42 = 0;
      if ( DMMVIDEOPRESENTTARGET::IsMonitorConnected((DMMVIDEOPRESENTTARGET *)v16, (enum _DMM_VIDPN_MONITOR_TYPE *)&v42) )
      {
        if ( !*(_DWORD *)(v16 + 92) )
        {
          v43 = v42;
          if ( BTL_TOPOLOGY_CONSTRUCTOR::_ANCHOR_INFO::_IsBetterAnchorTarget((__int64)a2, (__int64)a1, v16, v42) )
          {
            break;
          }
        }
      }
LABEL_13:
      NextTarget = DMMVIDEOPRESENTTARGETSET::GetNextTarget(
                     (DMMVIDEOPRESENTTARGETSET *)v14,
                     (const struct DMMVIDEOPRESENTTARGET *const)v16);
      v9 = v34;
      v16 = (__int64)NextTarget;
    }
    if ( !v9
      || (PathSourceFromTarget = DMMVIDPNTOPOLOGY::GetPathSourceFromTarget(v9, *(unsigned int *)(v16 + 24)),
          v19 = PathSourceFromTarget,
          PathSourceFromTarget == -1)
      || (int)VIDPN_MGR::AddPathToVidPnTopology(
                v6,
                v13,
                PathSourceFromTarget,
                *(_DWORD *)(v16 + 24),
                (enum _D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE)255,
                0xFFFFu,
                0,
                D3DKMDT_MCC_IGNORE) < 0 )
    {
      v19 = 0;
      if ( *(_DWORD *)(*((_QWORD *)a1 + 396) + 96LL) )
      {
        do
        {
          if ( (int)VIDPN_MGR::AddPathToVidPnTopology(
                      v6,
                      v13,
                      v19,
                      *(_DWORD *)(v16 + 24),
                      (enum _D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE)255,
                      0xFFFFu,
                      0,
                      D3DKMDT_MCC_IGNORE) >= 0 )
          {
            break;
          }
          ++v19;
        }
        while ( v19 < *(_DWORD *)(*((_QWORD *)a1 + 396) + 96LL) );
        v14 = v38;
      }
    }
    v20 = *(_DWORD *)(v16 + 24);
    if ( v20 == -1 )
    {
      goto LABEL_48;
    }
    if ( !*((_QWORD *)a1 + 396) )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 10235;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"The selected adapter is render-only",
        10235LL,
        0LL,
        0LL,
        0LL,
        0LL);
LABEL_48:
      WdLogSingleEntry3(2LL, *(unsigned int *)(v16 + 24), *((int *)a1 + 104), *((unsigned int *)a1 + 103));
      WdLogGlobalForLineNumber = 777;
      if ( v14 )
      {
        ReferenceCounted::Release((ReferenceCounted *)(v14 + 8));
      }
      if ( v31 )
      {
        ReferenceCounted::Release((ReferenceCounted *)(v31 + 24));
      }
      if ( v32 )
      {
        ReferenceCounted::Release((ReferenceCounted *)(v32 + 24));
      }
      v12 = -1073741811;
      goto LABEL_34;
    }
    MONITOR_MGR::AcquireMonitorShared(&v36, (__int64)a1, v20, 1);
    v21 = v36;
    if ( v36 )
    {
      if ( *((_DWORD *)v36 + 70) != 1 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 5407;
      }
      DXGMONITOR::_IsVirtualModeSupportDisabled(v21);
      MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)((char *)v21 + 40));
      v36 = 0LL;
      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v37);
      if ( !v36 )
      {
        goto LABEL_26;
      }
    }
    else
    {
      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v37);
      if ( !v36 )
      {
LABEL_26:
        *(_QWORD *)a2 = *(_QWORD *)((char *)a1 + 412);
        a2[2] = v19;
        a2[3] = *(_DWORD *)(v16 + 24);
        a2[4] = *(_DWORD *)(v16 + 80);
        a2[5] = *(_DWORD *)(v16 + 84);
        a2[6] = *(_DWORD *)(v16 + 100);
        a2[7] = *(_DWORD *)(v16 + 124);
        a2[8] = v43;
        a2[9] = AdapterPreference;
        *((_BYTE *)a2 + 40) = *(_BYTE *)(v16 + 405);
        PostAdapterPreference = BTL_TOPOLOGY_CONSTRUCTOR::_ANCHOR_INFO::_GetPostAdapterPreference((__int64)a1);
        v13 = v40;
        a2[11] = PostAdapterPreference;
        *((_BYTE *)a2 + 41) = v24 ^ 1;
        *((_BYTE *)a2 + 48) = v25 ^ 1;
        *((_BYTE *)a2 + 42) = v26 ^ 1;
        *((_BYTE *)a2 + 49) = *(_BYTE *)(v16 + 412);
        ApplyPermissionWithinThisScope::ApplyPermissionWithinThisScope(
          (__int64)v41,
          (__int64)v13 + 56,
          2u,
          v27,
          v30,
          255LL);
        v28 = DMMVIDPNTOPOLOGY::RemovePath(v13, v19, *(_DWORD *)(v16 + 24), 0LL);
        if ( v28 < 0 || *((_QWORD *)v13 + 5) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 808;
        }
        ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope((ApplyPermissionWithinThisScope *)v41, v29);
        goto LABEL_13;
      }
    }
    MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)((char *)v36 + 40));
    goto LABEL_26;
  }
  WdLogSingleEntry5(2LL, v11, (__int64)a1, *((int *)a1 + 104), *((unsigned int *)a1 + 103), (__int64)a2);
  WdLogGlobalForLineNumber = 663;
  if ( v31 )
  {
    ReferenceCounted::Release((ReferenceCounted *)(v31 + 24));
  }
  if ( v8 )
  {
    ReferenceCounted::Release((ReferenceCounted *)(v8 + 24));
  }
LABEL_34:
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v35 + 40));
  return v12;
}
