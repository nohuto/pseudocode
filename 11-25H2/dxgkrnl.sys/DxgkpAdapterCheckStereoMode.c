/*
 * XREFs of ?DxgkpAdapterCheckStereoMode@@YAJU_LUID@@IPEAE1@Z
 * Callers:
 *     DxgkGetAdapterDeviceDesc
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGSESSIONMODECHANGELOCK@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??IDXGADAPTER_REFERENCE@@QEAAPEAPEAVDXGADAPTER@@XZ
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?AcquireExclusive@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?AcquireModeChangeLock@DXGSESSIONMODECHANGELOCK@@QEAAJE@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?AssignByLuid@DXGADAPTER_REFERENCE@@QEAA_NAEBU_LUID@@@Z
 *     ?DmmEnumClientVidPnPathTargetsFromSource@@YAJQEAXI_KQEAI@Z
 *     ?DxgkpGetDisplayModeList@@YAJPEAVDXGADAPTER@@AEAVCOREADAPTERACCESS@@AEAVDXGAUTOPUSHLOCK@@EAEAU_D3DKMT_GETDISPLAYMODELIST@@PEAPEBU_D3DKMT_DISPLAYMODE@@PEAE@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?GetCachedStereoStates@ADAPTER_DISPLAY@@QEBAJIPEAE0@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetDisplayModeInfo@ADAPTER_DISPLAY@@QEBAQEBU_DXGK_DISPLAYMODE_INFO@@I@Z
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsPartOfDesktop@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?IsStereoModeDisabledOnVidPnSource@ADAPTER_DISPLAY@@QEBA_NI@Z
 *     ?MonitorGetLinkInfoFromTarget@@YAJPEAXIPEAU_DXGK_MONITORLINKINFO@@@Z
 *     ?Release@COREADAPTERACCESS@@QEAAXXZ
 *     ?SetCachedStereoStates@ADAPTER_DISPLAY@@QEAAJIW4_TRISTATE@@0@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     Feature_EnumDisplaySettings_PerfImprovements__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DxgkpAdapterCheckStereoMode(
        struct _LUID a1,
        unsigned int a2,
        unsigned __int8 *a3,
        unsigned __int8 *a4)
{
  __int64 v4; // r14
  __int64 v5; // rsi
  ULONG LowPart; // ebx
  struct DXGPROCESS *Current; // rax
  __int64 v10; // r15
  __int64 HighPart; // rdi
  signed int CachedStereoStates; // ebx
  struct DXGADAPTER **v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  _QWORD *v16; // rax
  int v17; // eax
  __int64 v18; // rdi
  const struct _DXGK_DISPLAYMODE_INFO *DisplayModeInfo; // rax
  bool v20; // di
  int v21; // eax
  int LinkInfoFromTarget; // eax
  const struct _DXGK_DISPLAYMODE_INFO *v23; // rax
  D3DKMT_DISPLAYMODE *pModeList; // rdx
  UINT i; // r9d
  __int64 v26; // r8
  int v27; // eax
  int v28; // eax
  int v29; // eax
  _BYTE v31[4]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int8 v32[4]; // [rsp+54h] [rbp-ACh] BYREF
  unsigned __int8 v33[4]; // [rsp+58h] [rbp-A8h] BYREF
  bool v34[4]; // [rsp+5Ch] [rbp-A4h] BYREF
  struct DXGADAPTER *v35; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v36; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v37; // [rsp+70h] [rbp-90h] BYREF
  struct DXGADAPTER *v38[2]; // [rsp+78h] [rbp-88h] BYREF
  struct _LUID v39; // [rsp+88h] [rbp-78h] BYREF
  struct _D3DKMT_GETDISPLAYMODELIST v40; // [rsp+90h] [rbp-70h] BYREF
  struct _DXGK_MONITORLINKINFO v41; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v42[24]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v43[8]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v44; // [rsp+D8h] [rbp-28h]
  int v45; // [rsp+E0h] [rbp-20h]
  _BYTE v46[8]; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v47; // [rsp+F0h] [rbp-10h]
  int v48; // [rsp+F8h] [rbp-8h]
  _BYTE v49[8]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v50; // [rsp+108h] [rbp+8h]
  int v51; // [rsp+110h] [rbp+10h]
  _BYTE v52[88]; // [rsp+120h] [rbp+20h] BYREF
  DXGADAPTER *v53; // [rsp+178h] [rbp+78h]

  v4 = a2;
  v5 = 0LL;
  v39 = a1;
  LowPart = a1.LowPart;
  if ( !a4 || !a3 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 9868;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pAnyStereoExists && pCurModeSupportsStereo",
      9868LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  Current = DXGPROCESS::GetCurrent();
  *a3 = 0;
  v10 = (__int64)Current;
  *a4 = 0;
  if ( !Current )
  {
    CachedStereoStates = -1073741811;
    WdLogSingleEntry4(2LL, 0LL, (__int64)a3, (__int64)a4, -1073741811LL);
    WdLogGlobalForLineNumber = 9876;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Exception encountered validating process or input. pProcess=0x%I64x, pAnyStereoExists=0x%I64x, pCurModeSupportsSte"
       "reo=0x%I64x. Returning 0x%I64x",
      0LL,
      (__int64)a3,
      (__int64)a4,
      -1073741811LL,
      0LL);
    return (unsigned int)CachedStereoStates;
  }
  v38[0] = 0LL;
  if ( DXGADAPTER_REFERENCE::AssignByLuid((DXGADAPTER_REFERENCE *)v38, &v39) )
  {
    v35 = 0LL;
    v13 = (struct DXGADAPTER **)DXGADAPTER_REFERENCE::operator&(&v35);
    if ( (int)DxgkpGetPairingAdapters(v38[0], v4, 0LL, 0LL, v13, &v36, 0) < 0 )
    {
      v16 = (_QWORD *)WdLogNewEntry5_WdTrace(v15, v14);
      v16[3] = v38[0] != 0LL;
      v16[4] = v4;
      v16[5] = 0LL;
      WdLogGlobalForLineNumber = 9893;
LABEL_9:
      DXGADAPTER_REFERENCE::Assign(&v35, 0LL);
      CachedStereoStates = 0;
      goto LABEL_68;
    }
    if ( !v35 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 9896;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pDisplayAdapter.Get() != NULL",
        9896LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v31[0] = 0;
    v17 = DXGSESSIONMODECHANGELOCK::AcquireModeChangeLock((DXGSESSIONMODECHANGELOCK *)v31, 0);
    v18 = v17;
    if ( v17 < 0 )
    {
      WdLogSingleEntry1(2LL, v17);
      WdLogGlobalForLineNumber = 9906;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to acquire session mode change shared lock (Status = 0x%I64x)",
        v18,
        0LL,
        0LL,
        0LL,
        0LL);
      DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)v31);
      DXGADAPTER_REFERENCE::Assign(&v35, 0LL);
      CachedStereoStates = v18;
      goto LABEL_68;
    }
    DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v42, v35, 1);
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v52, v35, 0LL);
    if ( *((_DWORD *)v35 + 50) != 1 )
    {
      CachedStereoStates = -1073741130;
      LOBYTE(v5) = v35 != 0LL;
      WdLogSingleEntry4(7LL, v10, (__int64)v38[0], v5, -1073741130LL);
      WdLogGlobalForLineNumber = 9929;
      goto LABEL_67;
    }
    if ( !ADAPTER_DISPLAY::IsPartOfDesktop(*((ADAPTER_DISPLAY **)v35 + 396), v4) )
    {
      CachedStereoStates = -1071774238;
      LOBYTE(v5) = v35 != 0LL;
      WdLogSingleEntry3(7LL, v5, v4, -1071774238LL);
      WdLogGlobalForLineNumber = 9938;
      goto LABEL_67;
    }
    if ( ADAPTER_DISPLAY::IsStereoModeDisabledOnVidPnSource(*((ADAPTER_DISPLAY **)v35 + 396), v4) )
    {
      *a3 = 0;
      *a4 = 0;
LABEL_19:
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v52);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v42);
      DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)v31);
      goto LABEL_9;
    }
    DisplayModeInfo = ADAPTER_DISPLAY::GetDisplayModeInfo(*((ADAPTER_DISPLAY **)v35 + 396), v4);
    if ( DisplayModeInfo && (*((_DWORD *)DisplayModeInfo + 10) & 0x10) != 0 )
    {
      *a3 = 1;
      *a4 = 1;
      goto LABEL_19;
    }
    v20 = 0;
    *(_WORD *)v32 = 0;
    v47 = 0LL;
    v48 = 0;
    if ( (unsigned int)Feature_EnumDisplaySettings_PerfImprovements__private_IsEnabledDeviceUsageNoInline() )
    {
      v47 = 4032 * v4 + 1128 + *(_QWORD *)(*((_QWORD *)v35 + 396) + 128LL);
      DXGAUTOPUSHLOCK::AcquireShared((DXGAUTOPUSHLOCK *)v46);
    }
    CachedStereoStates = ADAPTER_DISPLAY::GetCachedStereoStates(
                           *((ADAPTER_DISPLAY **)v35 + 396),
                           v4,
                           (bool *)v32,
                           (bool *)&v32[1]);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v46);
    if ( CachedStereoStates != -1073741275 )
    {
LABEL_49:
      if ( CachedStereoStates >= 0 )
      {
        if ( v20 )
        {
          v44 = 0LL;
          v45 = 0;
          if ( (unsigned int)Feature_EnumDisplaySettings_PerfImprovements__private_IsEnabledDeviceUsageNoInline() )
          {
            if ( !DXGADAPTER::IsCoreResourceSharedOwner(v53) )
            {
              v28 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v52, 0LL);
              CachedStereoStates = v28;
              if ( v28 < 0 )
              {
                WdLogSingleEntry1(7LL, v28);
                WdLogGlobalForLineNumber = 10094;
                DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v43);
                goto LABEL_67;
              }
            }
            v44 = 4032 * v4 + 1128 + *(_QWORD *)(*((_QWORD *)v35 + 396) + 128LL);
            DXGAUTOPUSHLOCK::AcquireExclusive((DXGAUTOPUSHLOCK *)v43);
          }
          else if ( !DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)v53) )
          {
            if ( DXGADAPTER::IsCoreResourceSharedOwner(v53) )
            {
              COREADAPTERACCESS::Release((COREADAPTERACCESS *)v52);
            }
            v27 = COREADAPTERACCESS::AcquireExclusive((__int64)v52, 1, 0);
            if ( v27 < 0 )
            {
              WdLogSingleEntry1(7LL, v27);
              WdLogGlobalForLineNumber = 10116;
            }
          }
          *(_WORD *)v34 = 0;
          v29 = ADAPTER_DISPLAY::GetCachedStereoStates(*((ADAPTER_DISPLAY **)v35 + 396), v4, v34, &v34[1]);
          CachedStereoStates = v29;
          if ( v29 < 0 )
          {
            if ( v29 == -1073741275 )
            {
              CachedStereoStates = ADAPTER_DISPLAY::SetCachedStereoStates(
                                     *((_QWORD *)v35 + 396),
                                     v4,
                                     v32[1] != 0,
                                     v32[0] != 0);
            }
          }
          else
          {
            *(_WORD *)v32 = *(_WORD *)v34;
          }
          DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v43);
          if ( CachedStereoStates < 0 )
          {
            goto LABEL_67;
          }
        }
        *a3 = v32[0];
        *a4 = v32[1];
      }
LABEL_67:
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v52);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v42);
      DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)v31);
      DXGADAPTER_REFERENCE::Assign(&v35, 0LL);
      goto LABEL_68;
    }
    v37 = -1;
    v21 = DmmEnumClientVidPnPathTargetsFromSource(v35, v4, 0LL, &v37);
    CachedStereoStates = v21;
    if ( v21 < 0 )
    {
      WdLogSingleEntry1(7LL, v21);
      WdLogGlobalForLineNumber = 10034;
    }
    else
    {
      *(_QWORD *)&v41.UsageHints.0 = 0LL;
      v41.DitheringSupport.Value = 0;
      LinkInfoFromTarget = MonitorGetLinkInfoFromTarget((__int64)v35, v37, &v41);
      CachedStereoStates = LinkInfoFromTarget;
      if ( LinkInfoFromTarget < 0 )
      {
        if ( LinkInfoFromTarget == -1073741275 )
        {
LABEL_35:
          v50 = 0LL;
          v51 = 0;
          memset(&v40, 0, sizeof(v40));
          v40.VidPnSourceId = v4;
          v33[0] = 0;
          CachedStereoStates = DxgkpGetDisplayModeList(
                                 v35,
                                 (struct COREADAPTERACCESS *)v52,
                                 (struct DXGAUTOPUSHLOCK *)v49,
                                 0LL,
                                 &v40,
                                 0LL,
                                 v33);
          if ( CachedStereoStates < 0 )
          {
            pModeList = v40.pModeList;
          }
          else
          {
            v23 = ADAPTER_DISPLAY::GetDisplayModeInfo(*((ADAPTER_DISPLAY **)v35 + 396), v40.VidPnSourceId);
            pModeList = v40.pModeList;
            for ( i = 0; i < v40.ModeCount; ++i )
            {
              v26 = i;
              if ( (*((_DWORD *)&v40.pModeList[v26].Flags + 1) & 0x10) != 0 )
              {
                v32[1] = 1;
                if ( v40.pModeList[v26].Width == *(_DWORD *)v23
                  && v40.pModeList[v26].Height == *((_DWORD *)v23 + 1)
                  && v40.pModeList[v26].Format == *((_DWORD *)v23 + 2) )
                {
                  v32[0] = 1;
                  break;
                }
              }
            }
            v20 = 1;
          }
          if ( v33[0] )
          {
            DXGQUOTAALLOCATOR<256,1835156294>::operator delete(pModeList);
            v40.pModeList = 0LL;
          }
          DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v49);
          goto LABEL_49;
        }
        WdLogSingleEntry1(7LL, LinkInfoFromTarget);
        WdLogGlobalForLineNumber = 10020;
      }
      else
      {
        if ( (*(_BYTE *)&v41.Capabilities.0 & 1) == 0 )
        {
          *(_WORD *)v32 = 0;
        }
        CachedStereoStates = (*(_BYTE *)&v41.Capabilities.0 & 1) != 0 ? 0xC0000225 : 0;
        v20 = !(*(_BYTE *)&v41.Capabilities.0 & 1);
      }
    }
    if ( CachedStereoStates != -1073741275 )
    {
      goto LABEL_49;
    }
    goto LABEL_35;
  }
  HighPart = v39.HighPart;
  WdLogSingleEntry2(2LL, v39.HighPart, LowPart);
  WdLogGlobalForLineNumber = 9883;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Failed to reference adapter by LUID (0x%I64x%08I64x) in DxgkpAdapterCheckStereoMode function.",
    HighPart,
    LowPart,
    0LL,
    0LL,
    0LL);
  CachedStereoStates = -1073741811;
LABEL_68:
  DXGADAPTER_REFERENCE::Assign(v38, 0LL);
  return (unsigned int)CachedStereoStates;
}
