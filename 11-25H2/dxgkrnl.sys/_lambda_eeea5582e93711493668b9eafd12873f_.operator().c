/*
 * XREFs of _lambda_eeea5582e93711493668b9eafd12873f_::operator()
 * Callers:
 *     _lambda_28a548c3cef59bc16f2e75f291da39e4_::_lambda_invoker_cdecl_
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??1CONST_MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ?_FillMonitorDeviceInfo@DXGMONITOR@@QEBAJPEAUDISPLAYCONFIG_TARGET_DEVICE_NAME@@@Z
 *     ?_IsVirtualModeSupportDisabled@DXGMONITOR@@QEBA_NXZ
 *     ?_ReleaseLock@?$MonitorLockableComponentBase@$0BJ@@@QEBAXXZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AVCONST_MONITOR_REF_LOCK_ACCESSOR@@PEAUHDXGMONITOR__@@@Z
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AVCONST_MONITOR_REF_LOCK_ACCESSOR@@PEAXI_N@Z
 *     ?AddReference@MONITOR_REF_ACCESSOR@@AEAAXXZ
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?DxgkpGetIndirectDisplayPairedAdapter@@YAJPEAVDXGADAPTER@@EAEAVDXGADAPTER_REFERENCE@@@Z
 *     ?GetMonitorOrientationFromGdiRotation@@YA_NKAEAW4_D3DKMDT_MONITOR_ORIENTATION@@@Z
 *     ?GetNextTarget@DMMVIDEOPRESENTTARGETSET@@QEBAPEBVDMMVIDEOPRESENTTARGET@@QEBV2@@Z
 *     ?IsTargetForceable@DMMVIDEOPRESENTTARGET@@QEBAEXZ
 *     ?MonitorGetCCDMonitorID@@YAJPEAUHDXGMONITOR__@@KPEAG@Z
 *     ?MonitorGetMonitorOrientationsFromMonitor@@YAJPEAUHDXGMONITOR__@@PEAK1@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?RtlStringCbCopyNW@@YAJPEAG_KPEBG1@Z
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     DxgkCheckAdapterPnPTransitionDoneInSession
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall lambda_eeea5582e93711493668b9eafd12873f_::operator()(__int64 a1, __int64 a2)
{
  unsigned __int8 v3; // r13
  _DWORD *v5; // rax
  __int64 v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // rbx
  __int64 v9; // rcx
  _BYTE *v10; // rdx
  __int64 v11; // rax
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int64 v19; // rax
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  unsigned int v22; // edx
  unsigned int v23; // r8d
  __int64 v24; // rax
  int v25; // eax
  unsigned int v26; // r8d
  int v27; // ecx
  unsigned int v28; // eax
  unsigned int v29; // ecx
  unsigned int v30; // edx
  unsigned int v31; // eax
  unsigned int v32; // ecx
  __int64 v33; // rbx
  _QWORD *v34; // rbx
  _QWORD *v35; // r15
  const struct DMMVIDEOPRESENTTARGET *NextTarget; // r15
  _DWORD *v37; // rax
  unsigned int v38; // r8d
  bool v39; // di
  bool v40; // r12
  __int64 v41; // rsi
  DXGMONITOR *v42; // rdi
  char IsVirtualModeSupportDisabled; // r12
  char v44; // al
  __int64 v45; // rsi
  __int64 v46; // rdx
  _OWORD *v47; // rax
  _OWORD *v48; // rcx
  __int128 v49; // xmm1
  __int128 v50; // xmm0
  __int128 v51; // xmm1
  __int128 v52; // xmm0
  __int128 v53; // xmm1
  __int128 v54; // xmm0
  __int128 v55; // xmm1
  __int128 v56; // xmm1
  __int128 v57; // xmm0
  __int128 v58; // xmm1
  __int64 v59; // rax
  unsigned int v60; // ecx
  __int64 v61; // rdi
  DXGMONITOR *v62; // r13
  int v63; // edi
  __int64 v64; // rax
  _DEVICE_OBJECT *v65; // rdx
  NTSTATUS DeviceInterfaces; // eax
  __int64 v67; // rdx
  __int64 v68; // rcx
  int v69; // edi
  int v70; // eax
  _WORD *v71; // rcx
  __int64 v72; // rdx
  __int16 v73; // ax
  _WORD *v74; // rax
  __int64 v75; // rcx
  __int64 v76; // rdi
  __int64 v77; // rdx
  int v78; // edi
  int v79; // edi
  int v80; // edi
  int v81; // edi
  int v82; // edi
  bool v83; // cf
  int v84; // eax
  unsigned int v86; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v87; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v88; // [rsp+58h] [rbp-A8h]
  _DWORD *v89; // [rsp+60h] [rbp-A0h]
  PZZWSTR SymbolicLinkList; // [rsp+68h] [rbp-98h] BYREF
  void *v91; // [rsp+70h] [rbp-90h] BYREF
  __int64 v92; // [rsp+78h] [rbp-88h]
  DXGMONITOR *v93; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v94[16]; // [rsp+88h] [rbp-78h] BYREF
  DXGMONITOR *v95; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v96[16]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v97; // [rsp+B0h] [rbp-50h] BYREF
  DXGADAPTER *v98[2]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v99[8]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v100; // [rsp+D0h] [rbp-30h]
  char v101; // [rsp+D8h] [rbp-28h]
  _BYTE v102[576]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v103[1104]; // [rsp+320h] [rbp+220h] BYREF
  DISPLAYCONFIG_TARGET_DEVICE_NAME v104; // [rsp+770h] [rbp+670h] BYREF
  void *retaddr; // [rsp+968h] [rbp+868h]

  v100 = a2;
  v3 = 0;
  v101 = 0;
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v99);
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v99);
  if ( *(_DWORD *)(a2 + 200) == 1
    && DxgkCheckAdapterPnPTransitionDoneInSession((struct DXGADAPTER *)a2)
    && *(_QWORD *)(a2 + 3168) )
  {
    v5 = *(_DWORD **)a1;
    v88 = *(_QWORD *)(a1 + 8);
    v6 = v88;
    v7 = (unsigned int)*v5;
    *v5 = v7 + 1;
    if ( *(_DWORD *)(*(_QWORD *)v6 + 8LL) >= (unsigned int)(v7 + 1) )
    {
      v8 = *(_QWORD *)(*(_QWORD *)v6 + 16LL) + 572 * v7;
      memset(v102, 0, 0x23CuLL);
      v9 = v8;
      v10 = v102;
      v11 = 4LL;
      do
      {
        v12 = *((_OWORD *)v10 + 1);
        *(_OWORD *)v9 = *(_OWORD *)v10;
        v13 = *((_OWORD *)v10 + 2);
        *(_OWORD *)(v9 + 16) = v12;
        v14 = *((_OWORD *)v10 + 3);
        *(_OWORD *)(v9 + 32) = v13;
        v15 = *((_OWORD *)v10 + 4);
        *(_OWORD *)(v9 + 48) = v14;
        v16 = *((_OWORD *)v10 + 5);
        *(_OWORD *)(v9 + 64) = v15;
        v17 = *((_OWORD *)v10 + 6);
        *(_OWORD *)(v9 + 80) = v16;
        v18 = *((_OWORD *)v10 + 7);
        v10 += 128;
        *(_OWORD *)(v9 + 96) = v17;
        v9 += 128LL;
        *(_OWORD *)(v9 - 16) = v18;
        --v11;
      }
      while ( v11 );
      v19 = *((_QWORD *)v10 + 6);
      v20 = *((_OWORD *)v10 + 1);
      *(_OWORD *)v9 = *(_OWORD *)v10;
      v21 = *((_OWORD *)v10 + 2);
      *(_OWORD *)(v9 + 16) = v20;
      *(_OWORD *)(v9 + 32) = v21;
      *(_QWORD *)(v9 + 48) = v19;
      *(_DWORD *)(v9 + 56) = *((_DWORD *)v10 + 14);
      *(_QWORD *)(v8 + 4) = *(_QWORD *)(a2 + 412);
      *(_QWORD *)(v8 + 12) = 0LL;
      if ( (*(_DWORD *)(a2 + 444) & 0x100) != 0 )
      {
        v98[0] = 0LL;
        if ( (int)DxgkpGetIndirectDisplayPairedAdapter((struct DXGADAPTER *)a2, 0, v98) >= 0 )
        {
          *(_QWORD *)(v8 + 12) = *(_QWORD *)((char *)v98[0] + 412);
        }
        DXGADAPTER_REFERENCE::Assign(v98, 0LL);
      }
      RtlStringCbCopyNW(
        (char *)(v8 + 20),
        (__int64)v10,
        *(char **)(*(_QWORD *)(a2 + 1976) + 8LL),
        **(unsigned __int16 **)(a2 + 1976));
      v22 = *(_DWORD *)(v8 + 568) & 0xFFFFFFFD | (*(_BYTE *)(*(_QWORD *)(a2 + 3168) + 289LL) != 0 ? 2 : 0);
      *(_DWORD *)(v8 + 568) = v22;
      v23 = v22 & 0xFFFFFFFE | (*(_BYTE *)(*(_QWORD *)(a2 + 3168) + 290LL) != 0);
      *(_DWORD *)(v8 + 568) = v23;
      v24 = *(_QWORD *)(a2 + 3168);
      if ( *(_BYTE *)(v24 + 289) && *(_BYTE *)(v24 + 290)
        || (v25 = 0, *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 216) + 64LL) + 40LL) + 28LL) >= 0x4003u) )
      {
        v25 = 4;
      }
      v26 = v25 | v23 & 0xFFFFFFFB;
      *(_DWORD *)(v8 + 568) = v26;
      *(_DWORD *)(v8 + 540) = *(_DWORD *)(a2 + 3052);
      *(_DWORD *)(v8 + 544) = *(_DWORD *)(*(_QWORD *)(a2 + 3168) + 96LL);
      *(_DWORD *)(v8 + 548) = *(_DWORD *)(a2 + 420);
      *(_DWORD *)(v8 + 552) = *(_DWORD *)(a2 + 424);
      *(_DWORD *)(v8 + 556) = *(_DWORD *)(a2 + 428);
      *(_DWORD *)(v8 + 560) = *(_DWORD *)(a2 + 432);
      *(_DWORD *)(v8 + 564) = *(_DWORD *)(a2 + 436);
      v27 = v26 ^ ((unsigned __int8)v26 ^ (unsigned __int8)(8 * *(_DWORD *)(a2 + 444))) & 8;
      *(_DWORD *)(v8 + 568) = v27;
      v28 = v27 & 0xFFFFFFEF | (8 * (*(_DWORD *)(a2 + 444) & 2));
      *(_DWORD *)(v8 + 568) = v28;
      v29 = v28 & 0xFFFFFFDF | (4 * (*(_DWORD *)(a2 + 444) & 8));
      *(_DWORD *)(v8 + 568) = v29;
      v30 = v29 & 0xFFFFFFBF | (4 * (*(_DWORD *)(a2 + 444) & 0x10));
      *(_DWORD *)(v8 + 568) = v30;
      v31 = v30 & 0xFFFFFF7F | (4 * (*(_DWORD *)(a2 + 444) & 0x20));
      *(_DWORD *)(v8 + 568) = v31;
      v32 = v31 & 0xFFFFFEFF | *(_DWORD *)(a2 + 444) & 0x100;
      *(_DWORD *)(v8 + 568) = v32;
      *(_DWORD *)(v8 + 568) = v32 & 0xFFFFFDFF | (*(_DWORD *)(a2 + 444) >> 9) & 0x200;
    }
    v33 = *(_QWORD *)(*(_QWORD *)(a2 + 3168) + 104LL);
    EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v97, v33);
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v33 + 120) + 72LL));
    v34 = *(_QWORD **)(v33 + 120);
    v35 = (_QWORD *)v34[3];
    if ( v35 != v34 + 3 )
    {
      NextTarget = (const struct DMMVIDEOPRESENTTARGET *)(v35 - 1);
      if ( NextTarget )
      {
        v37 = *(_DWORD **)(a1 + 16);
        v89 = v37;
        while ( *(_DWORD *)(*(_QWORD *)v6 + 28LL) < ++*v37 )
        {
LABEL_82:
          NextTarget = DMMVIDEOPRESENTTARGETSET::GetNextTarget((DMMVIDEOPRESENTTARGETSET *)v34, NextTarget);
          v37 = v89;
          if ( !NextTarget )
          {
            goto LABEL_83;
          }
        }
        v38 = *((_DWORD *)NextTarget + 6);
        v39 = 0;
        v40 = 0;
        if ( v38 != -1 )
        {
          v41 = *(_QWORD *)(a2 + 3168);
          if ( !v41 )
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
            goto LABEL_35;
          }
          MONITOR_MGR::AcquireMonitorShared(&v95, a2, v38, 1);
          v42 = v95;
          v3 = 0;
          if ( v95 )
          {
            if ( *((_DWORD *)v95 + 70) != 1 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 5407;
            }
            IsVirtualModeSupportDisabled = DXGMONITOR::_IsVirtualModeSupportDisabled(v42);
            MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)((char *)v42 + 40));
            v95 = 0LL;
            MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v96);
            if ( v95 )
            {
              MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)((char *)v95 + 40));
            }
            if ( IsVirtualModeSupportDisabled )
            {
              v39 = 1;
              v40 = 1;
LABEL_34:
              v3 = 1;
              goto LABEL_35;
            }
          }
          else
          {
            MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v96);
            if ( v95 )
            {
              MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)((char *)v95 + 40));
            }
          }
          v44 = *(_BYTE *)(v41 + 289);
          v39 = v44 == 0;
          v40 = *(_BYTE *)(v41 + 290) == 0;
          if ( !v44 || (*(_DWORD *)(v41 + 24) & 0x20) == 0 )
          {
            goto LABEL_34;
          }
        }
LABEL_35:
        v45 = *(_QWORD *)(*(_QWORD *)v88 + 40LL) + 1096LL * (unsigned int)(*v89 - 1);
        memset(v103, 0, 0x448uLL);
        v46 = 8LL;
        v47 = v103;
        v48 = (_OWORD *)v45;
        do
        {
          v49 = v47[1];
          *v48 = *v47;
          v50 = v47[2];
          v48[1] = v49;
          v51 = v47[3];
          v48[2] = v50;
          v52 = v47[4];
          v48[3] = v51;
          v53 = v47[5];
          v48[4] = v52;
          v54 = v47[6];
          v48[5] = v53;
          v55 = v47[7];
          v47 += 8;
          v48[6] = v54;
          v48 += 8;
          *(v48 - 1) = v55;
          --v46;
        }
        while ( v46 );
        v56 = v47[1];
        *v48 = *v47;
        v57 = v47[2];
        v48[1] = v56;
        v58 = v47[3];
        v59 = *((_QWORD *)v47 + 8);
        v48[2] = v57;
        v48[3] = v58;
        *((_QWORD *)v48 + 8) = v59;
        *(_QWORD *)(v45 + 4) = *(_QWORD *)(a2 + 412);
        *(_DWORD *)(v45 + 12) = *((_DWORD *)NextTarget + 6);
        *(_DWORD *)(v45 + 1056) = *((_DWORD *)NextTarget + 23);
        *(_DWORD *)(v45 + 1088) = (32 * (v3 ^ 1)) | (2 * !v40) & 0xFFFFFFDF | (4 * !v39) & 0xFFFFFFDF | *(_DWORD *)(v45 + 1088) & 0xFFFFFFD8 | (*((_QWORD *)NextTarget + 14) != 0LL);
        v3 = 0;
        v60 = *(_DWORD *)(v45 + 1088) & 0xFFFFFFEF | (DMMVIDEOPRESENTTARGET::IsTargetForceable(NextTarget) ? 0x10 : 0);
        *(_DWORD *)(v45 + 1060) = 0;
        *(_DWORD *)(v45 + 1088) = v60 & 0xFFFFFFBF;
        *(_DWORD *)(v45 + 1064) = *((_DWORD *)NextTarget + 31);
        *(_DWORD *)(v45 + 1068) = *((_DWORD *)NextTarget + 32);
        *(_DWORD *)(v45 + 1072) = *((_DWORD *)NextTarget + 33);
        *(_DWORD *)(v45 + 1076) = *((_DWORD *)NextTarget + 25);
        *(_DWORD *)(v45 + 1080) = 1;
        *(_DWORD *)(v45 + 1084) = 1;
        *(_DWORD *)(v45 + 1092) = *((_DWORD *)NextTarget + 154);
        v61 = *((_QWORD *)NextTarget + 14);
        if ( !v61 )
        {
          goto LABEL_81;
        }
        memset(&v104, 0, sizeof(v104));
        MONITOR_MGR::AcquireMonitorShared(&v93, v61);
        v62 = v93;
        v63 = 0;
        if ( !v93 )
        {
          WdLogSingleEntry1(2LL, -1073741275LL);
          WdLogGlobalForLineNumber = 4318;
LABEL_40:
          CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)&v93);
          v3 = 0;
          goto LABEL_65;
        }
        memset(v104.monitorDevicePath, 0, sizeof(v104.monitorDevicePath));
        v64 = *((_QWORD *)v93 + 25);
        v65 = *(_DEVICE_OBJECT **)(v64 + 8);
        if ( v65 && *(_QWORD *)(v64 + 56) )
        {
          SymbolicLinkList = 0LL;
          DeviceInterfaces = IoGetDeviceInterfaces(&GUID_DEVINTERFACE_MONITOR, v65, 0, &SymbolicLinkList);
          if ( DeviceInterfaces < 0 )
          {
            *(_QWORD *)(WdLogNewEntry5_WdTrace(v68, v67) + 24) = DeviceInterfaces;
            WdLogGlobalForLineNumber = 4337;
            goto LABEL_40;
          }
          v69 = RtlStringCchCopyW((char *)v104.monitorDevicePath, 128LL, (char *)SymbolicLinkList);
          ExFreePoolWithTag(SymbolicLinkList, 0);
          if ( v69 < 0 )
          {
            MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)((char *)v62 + 40));
            v3 = 0;
            v93 = 0LL;
            MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v94);
            if ( v93 )
            {
              MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)((char *)v93 + 40));
            }
            goto LABEL_65;
          }
          v63 = 0;
          v104.monitorDevicePath[1] = 92;
        }
        v70 = DXGMONITOR::_FillMonitorDeviceInfo(v62, &v104);
        if ( v70 != -1071841279 )
        {
          v63 = v70;
        }
        if ( v63 >= 0 && (*(_BYTE *)&v104.flags.0 & 1) == 0 && !v104.monitorFriendlyDeviceName[0] )
        {
          v104.flags.value |= 2u;
        }
        MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)((char *)v62 + 40));
        v3 = 0;
        v93 = 0LL;
        MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v94);
        if ( v93 )
        {
          MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)((char *)v93 + 40));
        }
        if ( v63 >= 0 )
        {
          v71 = (_WORD *)(v45 + 536);
          v72 = 260LL;
          do
          {
            if ( v72 == -2147483386 )
            {
              break;
            }
            v73 = *(WCHAR *)((char *)&v104.monitorDevicePath[-268] + (_QWORD)v71 - v45);
            if ( !v73 )
            {
              break;
            }
            *v71++ = v73;
            --v72;
          }
          while ( v72 );
          v74 = v71 - 1;
          if ( v72 )
          {
            v74 = v71;
          }
          *v74 = 0;
        }
LABEL_65:
        MonitorGetCCDMonitorID(*((struct HDXGMONITOR__ **)NextTarget + 14), 260, (unsigned __int16 *)(v45 + 16));
        v75 = *(_DWORD *)(v45 + 1088) & 0xFFFFFFF7 | (*((_DWORD *)NextTarget + 139) >> 3) & 8;
        *(_DWORD *)(v45 + 1088) = v75;
        v76 = *((_QWORD *)NextTarget + 14);
        *(_QWORD *)(WdLogNewEntry5_WdTrace(v75, v77) + 24) = v76;
        WdLogGlobalForLineNumber = 2636;
        if ( !v76 )
        {
          goto LABEL_76;
        }
        v91 = retaddr;
        v92 = 0LL;
        MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v91);
        MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v91);
        MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v91);
        v92 = v76;
        MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v91);
        v78 = *(_DWORD *)(v76 + 280);
        MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v91);
        v79 = v78 - 1;
        if ( v79 )
        {
          v80 = v79 - 1;
          if ( !v80 )
          {
            *(_DWORD *)(v45 + 1060) = 2;
            goto LABEL_76;
          }
          v81 = v80 - 1;
          if ( !v81 )
          {
            *(_DWORD *)(v45 + 1060) = 3;
            goto LABEL_76;
          }
          v82 = v81 - 1;
          if ( !v82 )
          {
            *(_DWORD *)(v45 + 1060) = 4;
            goto LABEL_76;
          }
          if ( v82 == 1 )
          {
            *(_DWORD *)(v45 + 1060) = 5;
            goto LABEL_76;
          }
        }
        *(_DWORD *)(v45 + 1060) = 1;
LABEL_76:
        v83 = *((_BYTE *)NextTarget + 405) != 0;
        v86 = 0;
        v84 = *(_DWORD *)(v45 + 1088);
        v87 = 0;
        *(_DWORD *)(v45 + 1088) = v84 & 0xFFFFFFBF | (v83 ? 0x40 : 0);
        if ( (int)MonitorGetMonitorOrientationsFromMonitor(*((struct HDXGMONITOR__ **)NextTarget + 14), &v86, &v87) < 0 )
        {
          *(_DWORD *)(v45 + 1080) = 1;
        }
        else
        {
          GetMonitorOrientationFromGdiRotation(v86, (enum _D3DKMDT_MONITOR_ORIENTATION *)(v45 + 1080));
          if ( GetMonitorOrientationFromGdiRotation(v87, (enum _D3DKMDT_MONITOR_ORIENTATION *)(v45 + 1084)) )
          {
            goto LABEL_81;
          }
        }
        *(_DWORD *)(v45 + 1084) = (*(_DWORD *)(v45 + 1088) & 0x40) != 0 ? 4 : 1;
LABEL_81:
        v6 = v88;
        goto LABEL_82;
      }
    }
LABEL_83:
    if ( v34 )
    {
      ReferenceCounted::Release((ReferenceCounted *)(v34 + 8));
    }
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v97 + 40));
  }
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v99);
  return 0LL;
}
