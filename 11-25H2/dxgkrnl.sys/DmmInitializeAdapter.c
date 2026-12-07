/*
 * XREFs of ?DmmInitializeAdapter@@YAJQEAX@Z
 * Callers:
 *     DpiFdoCreateRelatedObjects
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ?AcquireCofuncModeSetRef@DMMVIDPNTARGET@@QEBAPEAVDMMVIDPNTARGETMODESET@@XZ
 *     ?CacheLastClientCommittedVidPnRef@VIDPN_MGR@@QEAAJQEAVDMMVIDPN@@@Z
 *     ?DetermineScalingCapabilities@ADAPTER_DISPLAY@@QEAAXI@Z
 *     ?DxgkLogCodePointPacketForSession@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@_KIIIU_LUID@@@Z
 *     ?GetDisplayModeFromVidPnSource@DMMVIDPNTOPOLOGY@@QEBAJ_NIAEAU_DXGK_DISPLAYMODE_INFO@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsAdapterSessionized@DXGADAPTER@@QEBA_NPEAU_LUID@@PEAIPEA_K@Z
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?RecommendFunctionalVidPn@VIDPN_MGR@@QEAAJW4_DXGK_RECOMMENDFUNCTIONALVIDPN_REASON@@QEAXIQEAPEAVDMMVIDPN@@@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?reset@?$auto_rc@VDMMVIDPN@@@@QEAAXPEAVDMMVIDPN@@@Z
 *     ?reset@?$auto_rc@VDMMVIDPNTARGETMODESET@@@@QEAAXPEAVDMMVIDPNTARGETMODESET@@@Z
 *     ?SetDisplayId@ADAPTER_DISPLAY@@QEAAXII@Z
 *     ?SetDisplayModeInfo@ADAPTER_DISPLAY@@QEAAXIQEBU_DXGK_DISPLAYMODE_INFO@@@Z
 *     ?SetFirmwareRecommendedVidPn@VIDPN_MGR@@QEAAXPEAVDMMVIDPN@@@Z
 *     ?SetHdrEnabled@ADAPTER_DISPLAY@@QEAAXIE@Z
 *     ?SetLastCddIntegerVSync@ADAPTER_DISPLAY@@QEAAXII@Z
 *     __security_check_cookie
 *     memset
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 __fastcall DmmInitializeAdapter(DXGADAPTER *this)
{
  __int64 v2; // rax
  struct _KTHREAD **v3; // r15
  __int64 result; // rax
  struct DMMVIDPN *v5; // rbx
  bool v6; // zf
  int v7; // eax
  DMMVIDPNTOPOLOGY *v8; // r12
  __int64 v9; // rdx
  struct DMMVIDPN *v10; // rcx
  char *v11; // rax
  __int64 v12; // r13
  _DWORD *v13; // rdx
  int v14; // r14d
  unsigned int v15; // eax
  unsigned __int64 v16; // rsi
  __int64 v17; // rcx
  __int64 i; // rcx
  int v19; // eax
  __int64 v20; // rsi
  unsigned int v21; // ebx
  struct _LUID *v22; // rdx
  PERESOURCE **v23; // rcx
  char v24; // r8
  struct DMMVIDPN *v25; // rdx
  struct DXGGLOBAL *Global; // rax
  int v27; // r8d
  unsigned int v28; // ebx
  __int64 v29; // r11
  _DWORD *v30; // [rsp+38h] [rbp-79h]
  unsigned __int8 v31; // [rsp+38h] [rbp-79h]
  struct DMMVIDPN *v32; // [rsp+40h] [rbp-71h] BYREF
  struct DMMVIDPN *v33; // [rsp+48h] [rbp-69h] BYREF
  unsigned __int64 v34; // [rsp+50h] [rbp-61h] BYREF
  __int64 v35; // [rsp+58h] [rbp-59h]
  struct DMMVIDPNTARGETMODESET *v36; // [rsp+60h] [rbp-51h] BYREF
  __int64 v37; // [rsp+68h] [rbp-49h] BYREF
  struct _D3DDDI_RATIONAL v38[10]; // [rsp+78h] [rbp-39h] BYREF
  __int64 v39; // [rsp+C8h] [rbp+17h] BYREF
  unsigned int v40; // [rsp+D0h] [rbp+1Fh]

  if ( !this )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 10259;
  }
  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)this) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 10264;
  }
  v2 = *((_QWORD *)this + 396);
  if ( !v2 )
  {
    return 0LL;
  }
  v3 = *(struct _KTHREAD ***)(v2 + 104);
  if ( !v3 )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    result = 3223192373LL;
    WdLogGlobalForLineNumber = 10280;
    return result;
  }
  EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v37, *(_QWORD *)(v2 + 104));
  v5 = 0LL;
  v6 = (*((_DWORD *)this + 111) & 0x8000) == 0;
  v32 = 0LL;
  v39 = 0LL;
  v40 = 0;
  if ( !v6 )
  {
    v33 = 0LL;
    v7 = VIDPN_MGR::RecommendFunctionalVidPn(v3, DXGK_RFVR_FIRMWARE, &v39, 0xCu, &v33);
    if ( v7 < 0 )
    {
      WdLogSingleEntry2(2LL, (__int64)this, v7);
      WdLogGlobalForLineNumber = 10311;
    }
    else
    {
      auto_rc<DMMVIDPN>::reset((__int64 *)&v32, (__int64)v33);
      v5 = v32;
    }
    if ( v5 )
    {
      v8 = (struct DMMVIDPN *)((char *)v5 + 96);
      if ( v5 == (struct DMMVIDPN *)-96LL )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 10320;
      }
      v9 = *((_QWORD *)v5 + 17);
      if ( v9 != 1 )
      {
        WdLogSingleEntry2(1LL, v9, (__int64)this);
        WdLogGlobalForLineNumber = 10328;
        goto LABEL_50;
      }
      v10 = (struct DMMVIDPN *)*((_QWORD *)v5 + 15);
      if ( v10 == (struct DMMVIDPN *)((char *)v5 + 120) )
      {
        v11 = 0LL;
      }
      else
      {
        v11 = (char *)v10 - 8;
      }
      v12 = *((_QWORD *)v11 + 12);
      v35 = *((_QWORD *)v11 + 11);
      if ( !v35 || !v12 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 10335;
      }
      v36 = DMMVIDPNTARGET::AcquireCofuncModeSetRef((DMMVIDPNTARGET *)v12);
      v13 = (_DWORD *)*((_QWORD *)v36 + 18);
      v30 = v13;
      if ( !v13 )
      {
        WdLogSingleEntry0(1LL);
        v13 = 0LL;
        WdLogGlobalForLineNumber = 10343;
      }
      v14 = v39;
      v15 = HIDWORD(v39) & 0xFFFFFFFC;
      if ( (((HIDWORD(v39) & 0xFFFFFFFC) - 1) & HIDWORD(v39) & 0xFFFFFFFC) != 0 || (v15 & v13[32]) == 0 )
      {
        goto LABEL_48;
      }
      v16 = ((v15 | ((v15 | ((v15 | ((v15 | (v15 >> 6)) >> 6)) >> 6)) >> 6)) >> 2) & 0x3F;
      if ( (_DWORD)v39 && (_DWORD)v39 != 12 )
      {
        if ( (!*((_BYTE *)DXGGLOBAL::GetGlobal() + 304880) || v14 != 31) && v14 != 32 )
        {
          goto LABEL_48;
        }
        v13 = v30;
      }
      if ( (unsigned int)v16 <= 0x20 )
      {
        v17 = 0x100010116LL;
        if ( _bittest64(&v17, v16) )
        {
          for ( i = 0LL; i < 2; ++i )
          {
            *(_BYTE *)(*(_QWORD *)(v12 + 96) + i + 416) = 1;
          }
          v19 = HIDWORD(v39);
          v13[34] = v39;
          v13[33] = v19;
          VIDPN_MGR::SetFirmwareRecommendedVidPn((VIDPN_MGR *)v3, v5);
          if ( (Feature_BrokeredDisplays_ModeChanges__private_featureState & 0x10) == 0 )
          {
            v31 = Feature_BrokeredDisplays_ModeChanges__private_featureState | 1;
            wil_details_FeatureReporting_ReportUsageToService(
              (__int64)&Feature_BrokeredDisplays_ModeChanges__private_descriptor,
              Feature_BrokeredDisplays_ModeChanges__private_featureState | 1,
              3);
            wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
              v31,
              3,
              (__int64)&Feature_BrokeredDisplays_ModeChanges__private_descriptor);
          }
          v20 = v35;
          v21 = *(_DWORD *)(v35 + 24);
          memset(v38, 0, sizeof(v38));
          if ( (int)DMMVIDPNTOPOLOGY::GetDisplayModeFromVidPnSource(v8, 1, v21, v38) >= 0 )
          {
            v23 = (PERESOURCE **)*((_QWORD *)this + 396);
            v38[5].Denominator = 1;
            v38[6] = (struct _D3DDDI_RATIONAL)1LL;
            ADAPTER_DISPLAY::SetDisplayModeInfo(v23, v21, (const struct _DXGK_DISPLAYMODE_INFO *const)v38);
            ADAPTER_DISPLAY::SetLastCddIntegerVSync(*((ADAPTER_DISPLAY **)this + 396), v21, v38[1].Denominator);
            ADAPTER_DISPLAY::DetermineScalingCapabilities(*((ADAPTER_DISPLAY **)this + 396), v21);
            if ( (_DWORD)v39 == 12 || (v24 = 0, (_DWORD)v39 == 32) )
            {
              v24 = 1;
            }
            ADAPTER_DISPLAY::SetHdrEnabled(*((PERESOURCE ***)this + 396), v21, v24);
            v25 = v32;
            *(_BYTE *)(*(_QWORD *)(v12 + 96) + 414LL) = 1;
            VIDPN_MGR::CacheLastClientCommittedVidPnRef((VIDPN_MGR *)v3, v25);
            Global = DXGGLOBAL::GetGlobal();
            do
            {
              v27 = _InterlockedIncrement((volatile signed __int32 *)Global + 344);
            }
            while ( !v27 );
            ADAPTER_DISPLAY::SetDisplayId(*((ADAPTER_DISPLAY **)this + 396), *(_DWORD *)(v20 + 24), v27);
          }
          else
          {
            WdLogSingleEntry2(2LL, v21, (__int64)this);
            WdLogGlobalForLineNumber = 10392;
          }
          v28 = *(_DWORD *)(v12 + 24);
          v34 = 0LL;
          DXGADAPTER::IsAdapterSessionized(this, v22, 0LL, &v34);
          DxgkLogCodePointPacketForSession(89, v34, v28, v40, 1, v29);
          goto LABEL_49;
        }
      }
LABEL_48:
      WdLogSingleEntry3(1LL, HIDWORD(v39), (int)v39, (__int64)this);
      WdLogGlobalForLineNumber = 10352;
LABEL_49:
      auto_rc<DMMVIDPNTARGETMODESET>::reset((__int64 *)&v36, 0LL);
    }
  }
LABEL_50:
  auto_rc<DMMVIDPN>::reset((__int64 *)&v32, 0LL);
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v37 + 40));
  return 0LL;
}
