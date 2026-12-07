/*
 * XREFs of _lambda_ef85c4d3ba2b9aeb28478c22401d75d8_::operator()
 * Callers:
 *     _lambda_41398c31cc0f700d760001d873ef57ff_::_lambda_invoker_cdecl_
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??1CONST_MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ?_FillMonitorDeviceInfo@DXGMONITOR@@QEBAJPEAUDISPLAYCONFIG_TARGET_DEVICE_NAME@@@Z
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AVCONST_MONITOR_REF_LOCK_ACCESSOR@@PEAUHDXGMONITOR__@@@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?DxgkpGetIndirectDisplayPairedAdapter@@YAJPEAVDXGADAPTER@@EAEAVDXGADAPTER_REFERENCE@@@Z
 *     ?GetMonitorOrientationFromGdiRotation@@YA_NKAEAW4_D3DKMDT_MONITOR_ORIENTATION@@@Z
 *     ?GetNextTarget@DMMVIDEOPRESENTTARGETSET@@QEBAPEBVDMMVIDEOPRESENTTARGET@@QEBV2@@Z
 *     ?IsTargetForceable@DMMVIDEOPRESENTTARGET@@QEBAEXZ
 *     ?MonitorGetCCDMonitorID@@YAJPEAUHDXGMONITOR__@@KPEAG@Z
 *     ?MonitorGetMonitorOrientationsFromMonitor@@YAJPEAUHDXGMONITOR__@@PEAK1@Z
 *     ?MonitorGetMonitorType@@YAJPEAUHDXGMONITOR__@@PEAW4_DMM_VIDPN_MONITOR_TYPE@@@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?RtlStringCbCopyNW@@YAJPEAG_KPEBG1@Z
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     DxgkCheckAdapterPnPTransitionDoneInSession
 *     IsVirtualizationDisabledForTarget
 *     memset
 */

__int64 __fastcall lambda_ef85c4d3ba2b9aeb28478c22401d75d8_::operator()(__int64 a1, __int64 a2)
{
  _DWORD *v4; // rax
  __int64 v5; // r15
  __int64 v6; // rdx
  __int64 v7; // rbx
  _OWORD *v8; // rcx
  _OWORD *v9; // rax
  __int64 v10; // rdx
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int64 v20; // rax
  unsigned int v21; // edx
  unsigned int v22; // r8d
  __int64 v23; // rax
  int v24; // eax
  unsigned int v25; // r8d
  int v26; // ecx
  unsigned int v27; // eax
  unsigned int v28; // ecx
  unsigned int v29; // eax
  unsigned int v30; // ecx
  unsigned int v31; // ecx
  __int64 v32; // rbx
  _QWORD *v33; // rbx
  _QWORD *v34; // r13
  const struct DMMVIDEOPRESENTTARGET *NextTarget; // r13
  _DWORD *v36; // r12
  int v37; // edx
  __int64 v38; // rsi
  __int64 v39; // rdx
  _OWORD *v40; // rcx
  _OWORD *v41; // rax
  __int128 v42; // xmm1
  __int128 v43; // xmm0
  __int128 v44; // xmm1
  __int128 v45; // xmm0
  __int128 v46; // xmm1
  __int128 v47; // xmm0
  __int128 v48; // xmm1
  __int128 v49; // xmm1
  __int128 v50; // xmm0
  __int128 v51; // xmm1
  bool IsTargetForceable; // al
  __int64 v53; // rdi
  DXGMONITOR *v54; // rdi
  __int64 v55; // rax
  _DEVICE_OBJECT *v56; // rdx
  NTSTATUS DeviceInterfaces; // eax
  __int64 v58; // rdx
  __int64 v59; // rcx
  int v60; // r15d
  int v61; // eax
  unsigned int v62; // eax
  int v63; // ecx
  bool v64; // cf
  int v65; // eax
  bool v67; // [rsp+30h] [rbp-D0h] BYREF
  bool v68; // [rsp+31h] [rbp-CFh] BYREF
  bool v69; // [rsp+32h] [rbp-CEh] BYREF
  int v70; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v71; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v72; // [rsp+3Ch] [rbp-C4h] BYREF
  PZZWSTR SymbolicLinkList; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v74; // [rsp+48h] [rbp-B8h]
  __int64 v75; // [rsp+58h] [rbp-A8h] BYREF
  DXGADAPTER *v76[2]; // [rsp+60h] [rbp-A0h] BYREF
  DXGMONITOR *v77[3]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v78[24]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v79[576]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v80[1088]; // [rsp+2E0h] [rbp+1E0h] BYREF
  struct DISPLAYCONFIG_TARGET_DEVICE_NAME v81; // [rsp+720h] [rbp+620h] BYREF

  DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
    (DXGADAPTERSTOPRESETLOCKSHARED *)v78,
    (struct DXGADAPTER *)a2,
    1);
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v78);
  if ( *(_DWORD *)(a2 + 200) == 1
    && DxgkCheckAdapterPnPTransitionDoneInSession((struct DXGADAPTER *)a2)
    && *(_QWORD *)(a2 + 3168) )
  {
    v4 = *(_DWORD **)a1;
    v74 = *(_QWORD *)(a1 + 8);
    v5 = v74;
    v6 = (unsigned int)*v4;
    *v4 = v6 + 1;
    if ( *(_DWORD *)(*(_QWORD *)v5 + 4LL) >= (unsigned int)(v6 + 1) )
    {
      v7 = *(_QWORD *)(*(_QWORD *)v5 + 8LL) + 568 * v6;
      memset(v79, 0, 0x238uLL);
      v8 = (_OWORD *)v7;
      v9 = v79;
      v10 = 4LL;
      do
      {
        v11 = v9[1];
        *v8 = *v9;
        v12 = v9[2];
        v8[1] = v11;
        v13 = v9[3];
        v8[2] = v12;
        v14 = v9[4];
        v8[3] = v13;
        v15 = v9[5];
        v8[4] = v14;
        v16 = v9[6];
        v8[5] = v15;
        v17 = v9[7];
        v9 += 8;
        v8[6] = v16;
        v8 += 8;
        *(v8 - 1) = v17;
        --v10;
      }
      while ( v10 );
      v18 = v9[1];
      *v8 = *v9;
      v19 = v9[2];
      v20 = *((_QWORD *)v9 + 6);
      v8[1] = v18;
      v8[2] = v19;
      *((_QWORD *)v8 + 6) = v20;
      *(_QWORD *)v7 = *(_QWORD *)(a2 + 412);
      *(_QWORD *)(v7 + 8) = 0LL;
      if ( (*(_DWORD *)(a2 + 444) & 0x100) != 0 )
      {
        v76[0] = 0LL;
        if ( (int)DxgkpGetIndirectDisplayPairedAdapter((struct DXGADAPTER *)a2, 0, v76) >= 0 )
        {
          *(_QWORD *)(v7 + 8) = *(_QWORD *)((char *)v76[0] + 412);
        }
        DXGADAPTER_REFERENCE::Assign(v76, 0LL);
      }
      RtlStringCbCopyNW(
        (char *)(v7 + 16),
        v10,
        *(char **)(*(_QWORD *)(a2 + 1976) + 8LL),
        **(unsigned __int16 **)(a2 + 1976));
      v21 = *(_DWORD *)(v7 + 564) & 0xFFFFFFFD | (*(_BYTE *)(*(_QWORD *)(a2 + 3168) + 289LL) != 0 ? 2 : 0);
      *(_DWORD *)(v7 + 564) = v21;
      v22 = v21 & 0xFFFFFFFE | (*(_BYTE *)(*(_QWORD *)(a2 + 3168) + 290LL) != 0);
      *(_DWORD *)(v7 + 564) = v22;
      v23 = *(_QWORD *)(a2 + 3168);
      if ( *(_BYTE *)(v23 + 289) && *(_BYTE *)(v23 + 290)
        || (v24 = 0, *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 216) + 64LL) + 40LL) + 28LL) >= 0x4003u) )
      {
        v24 = 4;
      }
      v25 = v24 | v22 & 0xFFFFFFFB;
      *(_DWORD *)(v7 + 564) = v25;
      *(_DWORD *)(v7 + 536) = *(_DWORD *)(a2 + 3052);
      *(_DWORD *)(v7 + 540) = *(_DWORD *)(*(_QWORD *)(a2 + 3168) + 96LL);
      *(_DWORD *)(v7 + 544) = *(_DWORD *)(a2 + 420);
      *(_DWORD *)(v7 + 548) = *(_DWORD *)(a2 + 424);
      *(_DWORD *)(v7 + 552) = *(_DWORD *)(a2 + 428);
      *(_DWORD *)(v7 + 556) = *(_DWORD *)(a2 + 432);
      *(_DWORD *)(v7 + 560) = *(_DWORD *)(a2 + 436);
      v26 = v25 ^ ((unsigned __int8)v25 ^ (unsigned __int8)(8 * *(_DWORD *)(a2 + 444))) & 8;
      *(_DWORD *)(v7 + 564) = v26;
      v27 = v26 & 0xFFFFFFEF | (8 * (*(_DWORD *)(a2 + 444) & 2));
      *(_DWORD *)(v7 + 564) = v27;
      v28 = v27 & 0xFFFFFFDF | (4 * (*(_DWORD *)(a2 + 444) & 8));
      *(_DWORD *)(v7 + 564) = v28;
      v29 = v28 & 0xFFFFFFBF | (4 * (*(_DWORD *)(a2 + 444) & 0x10));
      *(_DWORD *)(v7 + 564) = v29;
      v30 = v29 & 0xFFFFFF7F | (4 * (*(_DWORD *)(a2 + 444) & 0x20));
      *(_DWORD *)(v7 + 564) = v30;
      v31 = *(_DWORD *)(a2 + 444) & 0x100 | v30 & 0xFFFFFEFF;
      *(_DWORD *)(v7 + 564) = v31;
      *(_DWORD *)(v7 + 564) = v31 & 0xFFFFFDFF | (*(_DWORD *)(a2 + 444) >> 9) & 0x200;
    }
    v32 = *(_QWORD *)(*(_QWORD *)(a2 + 3168) + 104LL);
    EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v75, v32);
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v32 + 120) + 72LL));
    v33 = *(_QWORD **)(v32 + 120);
    v34 = (_QWORD *)v33[3];
    if ( v34 != v33 + 3 )
    {
      NextTarget = (const struct DMMVIDEOPRESENTTARGET *)(v34 - 1);
      if ( NextTarget )
      {
        v36 = *(_DWORD **)(a1 + 16);
        do
        {
          if ( *(_DWORD *)(*(_QWORD *)v5 + 20LL) < ++*v36 )
          {
            goto LABEL_57;
          }
          v37 = *((_DWORD *)NextTarget + 6);
          v67 = 0;
          v68 = 0;
          v69 = 0;
          IsVirtualizationDisabledForTarget(a2, v37, &v67, &v68, &v69);
          v38 = *(_QWORD *)(*(_QWORD *)v5 + 24LL) + 1088LL * (unsigned int)(*v36 - 1);
          memset(v80, 0, sizeof(v80));
          v39 = 8LL;
          v40 = v80;
          v41 = (_OWORD *)v38;
          do
          {
            v42 = v40[1];
            *v41 = *v40;
            v43 = v40[2];
            v41[1] = v42;
            v44 = v40[3];
            v41[2] = v43;
            v45 = v40[4];
            v41[3] = v44;
            v46 = v40[5];
            v41[4] = v45;
            v47 = v40[6];
            v41[5] = v46;
            v48 = v40[7];
            v40 += 8;
            v41[6] = v47;
            v41 += 8;
            *(v41 - 1) = v48;
            --v39;
          }
          while ( v39 );
          v49 = v40[1];
          *v41 = *v40;
          v50 = v40[2];
          v41[1] = v49;
          v51 = v40[3];
          v41[2] = v50;
          v41[3] = v51;
          *(_QWORD *)v38 = *(_QWORD *)(a2 + 412);
          *(_DWORD *)(v38 + 8) = *((_DWORD *)NextTarget + 6);
          *(_DWORD *)(v38 + 1052) = *((_DWORD *)NextTarget + 23);
          *(_DWORD *)(v38 + 1084) = (!v69 ? 0x20 : 0) | (!v68 ? 2 : 0) | (!v67 ? 4 : 0) | *(_DWORD *)(v38 + 1084) & 0xFFFFFFD8 | (*((_QWORD *)NextTarget + 14) != 0LL);
          IsTargetForceable = DMMVIDEOPRESENTTARGET::IsTargetForceable(NextTarget);
          *(_DWORD *)(v38 + 1056) = 0;
          *(_DWORD *)(v38 + 1084) = *(_DWORD *)(v38 + 1084) & 0xFFFFFFAF | (IsTargetForceable ? 0x10 : 0);
          *(_DWORD *)(v38 + 1060) = *((_DWORD *)NextTarget + 31);
          *(_DWORD *)(v38 + 1064) = *((_DWORD *)NextTarget + 32);
          *(_DWORD *)(v38 + 1068) = *((_DWORD *)NextTarget + 33);
          *(_DWORD *)(v38 + 1072) = *((_DWORD *)NextTarget + 25);
          *(_DWORD *)(v38 + 1076) = 1;
          *(_DWORD *)(v38 + 1080) = 1;
          v53 = *((_QWORD *)NextTarget + 14);
          if ( !v53 )
          {
            goto LABEL_57;
          }
          memset(&v81, 0, sizeof(v81));
          MONITOR_MGR::AcquireMonitorShared(v77, v53);
          v54 = v77[0];
          if ( !v77[0] )
          {
            WdLogSingleEntry1(2LL, -1073741275LL);
            WdLogGlobalForLineNumber = 4318;
            CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)v77);
            goto LABEL_41;
          }
          memset(v81.monitorDevicePath, 0, sizeof(v81.monitorDevicePath));
          v55 = *((_QWORD *)v77[0] + 25);
          v56 = *(_DEVICE_OBJECT **)(v55 + 8);
          if ( !v56 || !*(_QWORD *)(v55 + 56) )
          {
            goto LABEL_32;
          }
          SymbolicLinkList = 0LL;
          DeviceInterfaces = IoGetDeviceInterfaces(&GUID_DEVINTERFACE_MONITOR, v56, 0, &SymbolicLinkList);
          v60 = DeviceInterfaces;
          if ( DeviceInterfaces >= 0 )
          {
            v60 = RtlStringCchCopyW((char *)v81.monitorDevicePath, 128LL, (char *)SymbolicLinkList);
            ExFreePoolWithTag(SymbolicLinkList, 0);
            if ( v60 >= 0 )
            {
              v81.monitorDevicePath[1] = 92;
LABEL_32:
              v61 = DXGMONITOR::_FillMonitorDeviceInfo(v54, &v81);
              LODWORD(v54) = 0;
              v60 = 0;
              if ( v61 != -1071841279 )
              {
                v60 = v61;
              }
              if ( v60 >= 0 && (*(_BYTE *)&v81.flags.0 & 1) == 0 && !v81.monitorFriendlyDeviceName[0] )
              {
                v81.flags.value |= 2u;
              }
              goto LABEL_38;
            }
          }
          else
          {
            *(_QWORD *)(WdLogNewEntry5_WdTrace(v59, v58) + 24) = DeviceInterfaces;
            WdLogGlobalForLineNumber = 4337;
          }
          LODWORD(v54) = 0;
LABEL_38:
          CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)v77);
          if ( v60 >= 0 )
          {
            RtlStringCchCopyW((char *)(v38 + 532), 260LL, (char *)v81.monitorDevicePath);
          }
          v5 = v74;
LABEL_41:
          MonitorGetCCDMonitorID(*((struct HDXGMONITOR__ **)NextTarget + 14), 260, (unsigned __int16 *)(v38 + 12));
          v62 = *(_DWORD *)(v38 + 1084) & 0xFFFFFFF7;
          v63 = (*((_DWORD *)NextTarget + 139) >> 3) & 8;
          v70 = (int)v54;
          *(_DWORD *)(v38 + 1084) = v62 | v63;
          if ( (int)MonitorGetMonitorType(
                      *((struct HDXGMONITOR__ **)NextTarget + 14),
                      (enum _DMM_VIDPN_MONITOR_TYPE *)&v70) < 0 )
          {
            goto LABEL_52;
          }
          if ( v70 != 1 )
          {
            switch ( v70 )
            {
              case 2:
                *(_DWORD *)(v38 + 1056) = 2;
                goto LABEL_52;
              case 3:
                *(_DWORD *)(v38 + 1056) = 3;
                goto LABEL_52;
              case 4:
                *(_DWORD *)(v38 + 1056) = 4;
                goto LABEL_52;
              case 5:
                *(_DWORD *)(v38 + 1056) = 5;
                goto LABEL_52;
            }
          }
          *(_DWORD *)(v38 + 1056) = 1;
LABEL_52:
          v64 = *((_BYTE *)NextTarget + 405) != 0;
          v71 = (unsigned int)v54;
          v65 = *(_DWORD *)(v38 + 1084);
          v72 = (unsigned int)v54;
          *(_DWORD *)(v38 + 1084) = v65 & 0xFFFFFFBF | (v64 ? 0x40 : 0);
          if ( (int)MonitorGetMonitorOrientationsFromMonitor(*((struct HDXGMONITOR__ **)NextTarget + 14), &v71, &v72) < 0 )
          {
            *(_DWORD *)(v38 + 1076) = 1;
LABEL_56:
            *(_DWORD *)(v38 + 1080) = (*(_DWORD *)(v38 + 1084) & 0x40) != 0 ? 4 : 1;
            goto LABEL_57;
          }
          GetMonitorOrientationFromGdiRotation(v71, (enum _D3DKMDT_MONITOR_ORIENTATION *)(v38 + 1076));
          if ( !GetMonitorOrientationFromGdiRotation(v72, (enum _D3DKMDT_MONITOR_ORIENTATION *)(v38 + 1080)) )
          {
            goto LABEL_56;
          }
LABEL_57:
          NextTarget = DMMVIDEOPRESENTTARGETSET::GetNextTarget((DMMVIDEOPRESENTTARGETSET *)v33, NextTarget);
        }
        while ( NextTarget );
      }
    }
    if ( v33 )
    {
      ReferenceCounted::Release((ReferenceCounted *)(v33 + 8));
    }
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v75 + 40));
  }
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v78);
  return 0LL;
}
