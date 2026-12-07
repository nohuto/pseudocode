/*
 * XREFs of ?DmmGetTargetIdFromCcdMonitorId@@YAJQEAXPEBU_UNICODE_STRING@@IPEAIPEAW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@3PEAE44@Z
 * Callers:
 *     ?_ResolveCloneGroupOnAdapter@CCD_BTL_CLONE_GROUP_RESOLVER@@AEAAJPEAVDXGADAPTER@@IPEAVDMMVIDPN@@@Z
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??1?$AutoBuffer@U_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION@@@DMM@@UEAA@XZ
 *     ?_IsVirtualModeSupportDisabled@DXGMONITOR@@QEBA_NXZ
 *     ?_ReleaseLock@?$MonitorLockableComponentBase@$0BJ@@@QEBAXXZ
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AVCONST_MONITOR_REF_LOCK_ACCESSOR@@PEAXI_N@Z
 *     ?GetNextTarget@DMMVIDEOPRESENTTARGETSET@@QEBAPEBVDMMVIDEOPRESENTTARGET@@QEBV2@@Z
 *     ?Initialize@?$AutoBuffer@G@DMM@@QEAAJ_KQEBXW4DXGK_POOL_FLAGS@@@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?MonitorGetCCDMonitorID@@YAJPEAUHDXGMONITOR__@@KPEAG@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DmmGetTargetIdFromCcdMonitorId(
        DXGADAPTER *this,
        const struct _UNICODE_STRING *a2,
        int a3,
        unsigned int *a4,
        enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *a5,
        enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *a6,
        bool *a7,
        unsigned __int8 *a8,
        unsigned __int8 *a9)
{
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *v9; // rax
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *v13; // rcx
  unsigned __int8 *v14; // r8
  unsigned __int8 *v15; // r9
  __int64 Length; // rdx
  __int64 v17; // rbx
  __int64 v18; // rbx
  _QWORD *v19; // rbx
  _QWORD *v20; // r15
  const struct DMMVIDEOPRESENTTARGET *NextTarget; // r15
  struct HDXGMONITOR__ *v22; // rax
  int CCDMonitorID; // eax
  unsigned int v24; // edi
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *v25; // rcx
  __int64 v26; // r15
  DXGMONITOR *v27; // rdi
  char IsVirtualModeSupportDisabled; // si
  char v29; // al
  bool v30; // cl
  bool v31; // dl
  char v32; // al
  __int64 result; // rax
  __int64 v34; // [rsp+30h] [rbp-79h]
  __int64 v35; // [rsp+58h] [rbp-51h]
  DXGMONITOR *v36; // [rsp+60h] [rbp-49h] BYREF
  _BYTE v37[16]; // [rsp+68h] [rbp-41h] BYREF
  void **v38; // [rsp+78h] [rbp-31h] BYREF
  __int128 v39; // [rsp+80h] [rbp-29h]
  void **v40; // [rsp+90h] [rbp-19h]
  void *Source2; // [rsp+98h] [rbp-11h]
  __int64 v42; // [rsp+A0h] [rbp-9h]
  __int64 v43; // [rsp+A8h] [rbp-1h]
  __int64 v44; // [rsp+F0h] [rbp+47h] BYREF
  int v45; // [rsp+F8h] [rbp+4Fh]

  v45 = a3;
  v9 = a6;
  if ( !a2 || !a4 || (v13 = a5) == 0LL || !a6 || !a7 || (v14 = a8) == 0LL || (v15 = a9) == 0LL )
  {
    WdLogSingleEntry4(2LL, (__int64)a2, (__int64)a4, (__int64)a5, (__int64)a6);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 7497;
    return result;
  }
  *a7 = 0;
  *v14 = 0;
  *v15 = 0;
  *a4 = -1;
  *v13 = D3DKMDT_VOT_UNINITIALIZED;
  *v9 = D3DKMDT_VOT_UNINITIALIZED;
  Length = a2->Length;
  v38 = &DMM::AutoBuffer<_DMM_MONITORPRESENCEEVENTSET_SERIALIZATION>::`vftable'{for `SetElement'};
  Source2 = 0LL;
  v40 = &DMM::AutoBuffer<_DMM_DISPMODECHANGEREQUESTSET_SERIALIZATION>::`vftable'{for `NonReferenceCounted'};
  v39 = 0LL;
  v42 = 0LL;
  v43 = 256LL;
  DMM::AutoBuffer<unsigned short>::Initialize(&v38, Length + 2);
  if ( !Source2 )
  {
    WdLogSingleEntry2(2LL, ((unsigned __int64)a2->Length >> 1) + 2, (__int64)this);
    WdLogGlobalForLineNumber = 7517;
    v24 = -1073741801;
    goto LABEL_44;
  }
  if ( !this )
  {
    WdLogSingleEntry1(2LL, 0LL);
    WdLogGlobalForLineNumber = 7531;
    goto LABEL_38;
  }
  if ( !DXGADAPTER::IsCoreResourceSharedOwner(this) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 7537;
  }
  v17 = *((_QWORD *)this + 396);
  if ( !v17 )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    WdLogGlobalForLineNumber = 7542;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Caller specified adapter handle 0x%I64x is a render only adapter.",
      (__int64)this,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_38:
    v24 = -1071775742;
LABEL_44:
    DMM::AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>::~AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>(&v38);
    return v24;
  }
  v18 = *(_QWORD *)(v17 + 104);
  if ( !v18 )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    WdLogGlobalForLineNumber = 7556;
    v24 = -1071774923;
    goto LABEL_44;
  }
  EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v44, v18);
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v18 + 120) + 72LL));
  v19 = *(_QWORD **)(v18 + 120);
  v45 = 0;
  v20 = (_QWORD *)v19[3];
  if ( v20 == v19 + 3 )
  {
    NextTarget = 0LL;
  }
  else
  {
    NextTarget = (const struct DMMVIDEOPRESENTTARGET *)(v20 - 1);
  }
  while ( NextTarget )
  {
    v22 = (struct HDXGMONITOR__ *)*((_QWORD *)NextTarget + 14);
    v35 = (__int64)v22;
    if ( !*((_DWORD *)NextTarget + 23) )
    {
      if ( v22 )
      {
        CCDMonitorID = MonitorGetCCDMonitorID(v22, (unsigned int)v42 >> 1, (unsigned __int16 *)Source2);
        v24 = CCDMonitorID;
        if ( CCDMonitorID != -2147483643 && CCDMonitorID != -1073741789 )
        {
          if ( CCDMonitorID < 0 )
          {
            WdLogSingleEntry2(3LL, v35, CCDMonitorID);
            WdLogGlobalForLineNumber = 7607;
            goto LABEL_41;
          }
          if ( RtlCompareMemory(a2->Buffer, Source2, a2->Length) == a2->Length )
          {
            if ( !v45 )
            {
              v25 = a5;
              *a4 = *((_DWORD *)NextTarget + 6);
              *v25 = *((enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *)NextTarget + 20);
              *a6 = *((enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *)NextTarget + 21);
              if ( *a4 != -1 )
              {
                v26 = *((_QWORD *)this + 396);
                if ( v26 )
                {
                  MONITOR_MGR::AcquireMonitorShared(&v36, (__int64)this, *a4, 1);
                  v27 = v36;
                  if ( v36 )
                  {
                    if ( *((_DWORD *)v36 + 70) != 1 )
                    {
                      WdLogSingleEntry0(1LL);
                      WdLogGlobalForLineNumber = 5407;
                    }
                    IsVirtualModeSupportDisabled = DXGMONITOR::_IsVirtualModeSupportDisabled(v27);
                    MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)((char *)v27 + 40));
                    v36 = 0LL;
                    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v37);
                    if ( v36 )
                    {
                      MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)((char *)v36 + 40));
                    }
                    if ( !IsVirtualModeSupportDisabled )
                    {
                      goto LABEL_32;
                    }
                    v30 = 1;
                    v31 = 1;
                    goto LABEL_53;
                  }
                  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v37);
                  if ( v36 )
                  {
                    MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)((char *)v36 + 40));
                  }
LABEL_32:
                  v29 = *(_BYTE *)(v26 + 289);
                  v30 = v29 == 0;
                  v31 = *(_BYTE *)(v26 + 290) == 0;
                  if ( !v29 || (v32 = 0, (*(_DWORD *)(v26 + 24) & 0x20) == 0) )
                  {
LABEL_53:
                    v32 = 1;
                  }
                  v24 = 0;
                  *a7 = !v30;
                  *a8 = !v31;
                  *a9 = v32 ^ 1;
LABEL_41:
                  if ( v19 )
                  {
                    ReferenceCounted::Release((ReferenceCounted *)(v19 + 8));
                  }
                  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v44 + 40));
                  goto LABEL_44;
                }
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
              }
              v24 = -1073741811;
              WdLogSingleEntry3(2LL, (__int64)this, *a4, -1073741811LL);
              v34 = *a4;
              WdLogGlobalForLineNumber = 7644;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"IsVirtualizationDisabledForTarget failed on VidPn Target 0x%I64x adapter 0x%I64x, returning 0x%I64x.",
                (__int64)this,
                v34,
                -1073741811LL,
                0LL,
                0LL);
              goto LABEL_41;
            }
            --v45;
          }
        }
      }
    }
    NextTarget = DMMVIDEOPRESENTTARGETSET::GetNextTarget((DMMVIDEOPRESENTTARGETSET *)v19, NextTarget);
  }
  if ( v19 )
  {
    ReferenceCounted::Release((ReferenceCounted *)(v19 + 8));
  }
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v44 + 40));
  DMM::AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>::~AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>(&v38);
  return 3221226021LL;
}
