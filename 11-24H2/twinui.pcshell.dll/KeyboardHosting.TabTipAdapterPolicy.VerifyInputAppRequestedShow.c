/*
 * XREFs of ?VerifyInputAppRequestedShow@TabTipAdapterPolicy@KeyboardHosting@@UEAAJUCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@Windows@@IEPEAIPEAURect@Foundation@8@PEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Try_emplace@AEBI$$V@?$_Hash@V?$_Umap_traits@IUViewState@KeyboardHosting@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@U?$pair@$$CBIUViewState@KeyboardHosting@@@std@@@4@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@$$CBIUViewState@KeyboardHosting@@@std@@PEAX@std@@_N@1@AEBI@Z
 *     ??$_Try_emplace@AEBI$$V@?$map@IURelativePositionOnScreen@KeyboardHosting@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIURelativePositionOnScreen@KeyboardHosting@@@std@@@4@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBIURelativePositionOnScreen@KeyboardHosting@@@std@@PEAX@std@@_N@1@AEBI@Z
 *     ??$_Try_emplace@AEBI$$V@?$map@IUSize@Foundation@Windows@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIUSize@Foundation@Windows@@@std@@@5@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBIUSize@Foundation@Windows@@@std@@PEAX@std@@_N@1@AEBI@Z
 *     ??$InputAppRequestedShowBadRequest@IIAEAIAEAI@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAI0AEAI1@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?CheckRequest@TabTipAdapterPolicy@KeyboardHosting@@AEAA_NAEBUCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@Windows@@@Z
 *     ?GetFloatingBottomPosition@TabTipAdapterPolicy@KeyboardHosting@@AEAAXPEAUPoint@Foundation@Windows@@I@Z
 *     ?GetViewRectFromPositionAndSizeRequest@ViewRectProvider@KeyboardHosting@@UEAAJAEAURect@Foundation@Windows@@00UCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@5@W4CoreKeyboardEditControlLineType@789UI@5@_NPEAU345@PEA_N5@Z
 *     ?IgnoreRelativeToCaretShowRequest@TabTipAdapterPolicy@KeyboardHosting@@AEAA_NIAEBUCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@Windows@@@Z
 *     ?IgnoreRelativeToFocusedElementShowRequest@TabTipAdapterPolicy@KeyboardHosting@@AEAA_NAEBUCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@Windows@@@Z
 *     ?Instance@TouchKeyboardExperienceTelemetryLogger@@KAPEAV1@XZ
 *     ?IsEnabled@TouchKeyboardExperienceTelemetryLogger@@SA_NE_K@Z
 *     ?IsRequestBottomEdgeAligned@TabTipAdapterPolicy@KeyboardHosting@@AEAA_NAEBUCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@Windows@@@Z
 *     ?LoadFloatingBottomPositionFromRegistryIfNecessary@TabTipAdapterPolicy@KeyboardHosting@@AEAAXI@Z
 *     ?MonitorInfoUsedForShowRequest_@TouchKeyboardExperienceTelemetryLogger@@QEBAX_KAEBURect@Foundation@Windows@@I01I01I_N2@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SaveFloatingBottomPosition@TabTipAdapterPolicy@KeyboardHosting@@AEAAJAEBUPoint@Foundation@Windows@@I@Z
 *     ?UpdateCurrentMonitorIfNecessary@TabTipAdapterPolicy@KeyboardHosting@@AEAAJAEBUCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@Windows@@@Z
 *     ?UpdateMonitorInfo@ViewRectProvider@KeyboardHosting@@QEAAXAEBUMonitorInformationSnapshot@2@00@Z
 *     __security_check_cookie
 *     _o_ceilf_0
 *     floorf
 *     KeyboardHosting::ForceToFitRectWithinMonitorRect
 *     ShouldLoadLastFloatingPosition
 *     ShouldSaveLastFloatingPosition
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall KeyboardHosting::TabTipAdapterPolicy::VerifyInputAppRequestedShow(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        _OWORD *a6,
        _BYTE *a7)
{
  int updated; // esi
  __int64 v10; // rdx
  __int64 v12; // r14
  int v13; // r15d
  unsigned __int64 v14; // r12
  unsigned int v15; // r13d
  __int64 v16; // rcx
  TouchKeyboardExperienceTelemetryLogger *v17; // rcx
  const struct KeyboardHosting::MonitorInformationSnapshot *v18; // r15
  const struct KeyboardHosting::MonitorInformationSnapshot *v19; // rsi
  char IsRequestBottomEdgeAligned; // al
  int v21; // r10d
  int ViewRectFromPositionAndSizeRequest; // eax
  unsigned int v23; // r14d
  char v24; // r14
  float v25; // xmm10_4
  float v26; // xmm1_4
  float v27; // xmm11_4
  float v28; // xmm12_4
  float v29; // xmm10_4
  float v30; // xmm6_4
  float v31; // xmm7_4
  float v32; // xmm8_4
  float v33; // xmm9_4
  __int64 v34; // rcx
  __int64 v35; // r9
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r9
  unsigned int v39; // eax
  __int64 v40; // r9
  __int64 v41; // rcx
  __int128 v42; // xmm0
  struct Windows::Foundation::Rect *v43; // [rsp+30h] [rbp-D8h]
  bool v44[8]; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v45; // [rsp+70h] [rbp-98h] BYREF
  char v46; // [rsp+78h] [rbp-90h] BYREF
  __int128 v47; // [rsp+80h] [rbp-88h]
  unsigned int v48; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int64 v49[2]; // [rsp+98h] [rbp-70h] BYREF
  __int128 v50; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v51[76]; // [rsp+B8h] [rbp-50h] BYREF
  _OWORD *v52; // [rsp+108h] [rbp+0h]
  unsigned __int64 v53; // [rsp+118h] [rbp+10h] BYREF
  unsigned int v54; // [rsp+120h] [rbp+18h]
  __int128 v55; // [rsp+124h] [rbp+1Ch]
  _OWORD v56[3]; // [rsp+134h] [rbp+2Ch] BYREF
  int v57; // [rsp+164h] [rbp+5Ch]
  __int64 v58; // [rsp+168h] [rbp+60h] BYREF
  int v59; // [rsp+170h] [rbp+68h]
  __int128 v60; // [rsp+174h] [rbp+6Ch]
  _OWORD v61[3]; // [rsp+184h] [rbp+7Ch] BYREF
  int v62; // [rsp+1B4h] [rbp+ACh]
  unsigned __int64 v63; // [rsp+1B8h] [rbp+B0h] BYREF
  unsigned int v64; // [rsp+1C0h] [rbp+B8h]
  __int128 v65; // [rsp+1C4h] [rbp+BCh]
  _OWORD v66[3]; // [rsp+1D4h] [rbp+CCh] BYREF
  int v67; // [rsp+204h] [rbp+FCh]
  __int128 v68; // [rsp+208h] [rbp+100h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D0h] [rbp+1C8h]

  v45 = a3;
  v52 = a6;
  *(_QWORD *)&v50 = a7;
  if ( KeyboardHosting::TabTipAdapterPolicy::IgnoreRelativeToCaretShowRequest(
         (RTL_SRWLOCK *)a1,
         a3,
         (const struct Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeRequest *)a2)
    || KeyboardHosting::TabTipAdapterPolicy::IgnoreRelativeToFocusedElementShowRequest(
         (KeyboardHosting::TabTipAdapterPolicy *)a1,
         (const struct Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeRequest *)a2) )
  {
    *a7 = 0;
  }
  else if ( KeyboardHosting::TabTipAdapterPolicy::CheckRequest(
              (KeyboardHosting::TabTipAdapterPolicy *)a1,
              (const struct Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeRequest *)a2) )
  {
    updated = KeyboardHosting::TabTipAdapterPolicy::UpdateCurrentMonitorIfNecessary(
                (RTL_SRWLOCK *)a1,
                (const struct Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeRequest *)a2);
    if ( updated < 0 )
    {
      v10 = 510LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapterpolicy.cpp",
        (const char *)(unsigned int)updated);
      return (unsigned int)updated;
    }
    AcquireSRWLockShared((PSRWLOCK)(a1 + 232));
    v12 = *(_QWORD *)(a1 + 240);
    v58 = v12;
    v13 = *(_DWORD *)(a1 + 248);
    v59 = v13;
    v60 = *(_OWORD *)(a1 + 252);
    v61[0] = *(_OWORD *)(a1 + 268);
    v61[1] = *(_OWORD *)(a1 + 284);
    v61[2] = *(_OWORD *)(a1 + 300);
    v62 = 0;
    if ( a1 != -232 )
    {
      ReleaseSRWLockShared((PSRWLOCK)(a1 + 232));
    }
    AcquireSRWLockShared((PSRWLOCK)(a1 + 408));
    v14 = *(_QWORD *)(a1 + 416);
    v53 = v14;
    v15 = *(_DWORD *)(a1 + 424);
    v54 = v15;
    v55 = *(_OWORD *)(a1 + 428);
    v56[0] = *(_OWORD *)(a1 + 444);
    v56[1] = *(_OWORD *)(a1 + 460);
    v56[2] = *(_OWORD *)(a1 + 476);
    v57 = 0;
    if ( a1 != -408 )
    {
      ReleaseSRWLockShared((PSRWLOCK)(a1 + 408));
    }
    AcquireSRWLockShared((PSRWLOCK)(a1 + 320));
    v49[0] = *(_QWORD *)(a1 + 328);
    v63 = v49[0];
    v48 = *(_DWORD *)(a1 + 336);
    v64 = v48;
    v65 = *(_OWORD *)(a1 + 340);
    v66[0] = *(_OWORD *)(a1 + 356);
    v66[1] = *(_OWORD *)(a1 + 372);
    v66[2] = *(_OWORD *)(a1 + 388);
    v67 = 0;
    if ( a1 != -320 )
    {
      ReleaseSRWLockShared((PSRWLOCK)(a1 + 320));
    }
    if ( TouchKeyboardExperienceTelemetryLogger::IsEnabled(v16) )
    {
      TouchKeyboardExperienceTelemetryLogger::Instance();
      LOBYTE(v17) = *(_BYTE *)(a1 + 620);
      TouchKeyboardExperienceTelemetryLogger::MonitorInfoUsedForShowRequest_(
        v17,
        v12,
        (const struct Windows::Foundation::Rect *)v61,
        v13,
        v14,
        (const struct Windows::Foundation::Rect *)v56,
        v15,
        v49[0],
        (const struct Windows::Foundation::Rect *)v66,
        v48,
        (bool)v17,
        *(_BYTE *)(a1 + 568));
    }
    v18 = (const struct KeyboardHosting::MonitorInformationSnapshot *)&v58;
    if ( *(_BYTE *)(a1 + 620) )
    {
      v18 = (const struct KeyboardHosting::MonitorInformationSnapshot *)&v63;
    }
    v19 = (const struct KeyboardHosting::MonitorInformationSnapshot *)&v53;
    if ( *(_BYTE *)(a1 + 568) )
    {
      v19 = (const struct KeyboardHosting::MonitorInformationSnapshot *)&v58;
    }
    KeyboardHosting::ViewRectProvider::UpdateMonitorInfo(
      *(KeyboardHosting::ViewRectProvider **)(a1 + 224),
      v18,
      v19,
      (const struct KeyboardHosting::MonitorInformationSnapshot *)&v53);
    v44[0] = 0;
    v46 = 0;
    v68 = 0LL;
    IsRequestBottomEdgeAligned = KeyboardHosting::TabTipAdapterPolicy::IsRequestBottomEdgeAligned(
                                   (KeyboardHosting::TabTipAdapterPolicy *)a1,
                                   (const struct Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeRequest *)a2);
    v21 = *(_DWORD *)(a1 + 208);
    *(_OWORD *)v51 = *(_OWORD *)a2;
    *(_OWORD *)&v51[16] = *(_OWORD *)(a2 + 16);
    *(_OWORD *)&v51[32] = *(_OWORD *)(a2 + 32);
    *(_OWORD *)&v51[48] = *(_OWORD *)(a2 + 48);
    *(_QWORD *)&v51[64] = *(_QWORD *)(a2 + 64);
    LODWORD(v43) = v21;
    ViewRectFromPositionAndSizeRequest = KeyboardHosting::ViewRectProvider::GetViewRectFromPositionAndSizeRequest(
                                           *(_QWORD *)(a1 + 224),
                                           (struct Windows::Foundation::Rect *)(a1 + 144),
                                           (KeyboardHosting *)(a1 + 176),
                                           a1 + 192,
                                           (__int64)v51,
                                           (__int64)v43,
                                           IsRequestBottomEdgeAligned,
                                           (int *)&v68,
                                           v44,
                                           &v46);
    v23 = ViewRectFromPositionAndSizeRequest;
    if ( ViewRectFromPositionAndSizeRequest < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        546LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapterpolicy.cpp",
        (const char *)(unsigned int)ViewRectFromPositionAndSizeRequest);
      return v23;
    }
    v24 = *(_BYTE *)(a2 + 44);
    if ( v24 || *(_BYTE *)(a2 + 45) )
    {
      if ( *(_DWORD *)a2 == 1 )
      {
        v19 = v18;
      }
    }
    else
    {
      v19 = (const struct KeyboardHosting::MonitorInformationSnapshot *)&v53;
    }
    v25 = (float)*((int *)v19 + 2);
    v26 = (float)(v25 * *(float *)&v68) / 100.0;
    v27 = (float)(v25 * *((float *)&v68 + 1)) / 100.0;
    v28 = (float)(v25 * *((float *)&v68 + 2)) / 100.0;
    v29 = (float)(v25 * *((float *)&v68 + 3)) / 100.0;
    v30 = v26;
    *(_QWORD *)&v47 = __PAIR64__(LODWORD(v27), LODWORD(v26));
    v31 = v27;
    v32 = v28;
    *((_QWORD *)&v47 + 1) = __PAIR64__(LODWORD(v29), LODWORD(v28));
    v33 = v29;
    if ( *(_DWORD *)a2 == 1 )
    {
      *(_QWORD *)&v47 = __PAIR64__(LODWORD(v27), LODWORD(v26));
      *((_QWORD *)&v47 + 1) = __PAIR64__(LODWORD(v29), LODWORD(v28));
      if ( !v24 )
      {
        *(_QWORD *)&v47 = __PAIR64__(LODWORD(v27), LODWORD(v26));
        *((_QWORD *)&v47 + 1) = __PAIR64__(LODWORD(v29), LODWORD(v28));
        if ( !*(_BYTE *)(a2 + 45) )
        {
          *(_QWORD *)&v47 = __PAIR64__(LODWORD(v27), LODWORD(v26));
          *((_QWORD *)&v47 + 1) = __PAIR64__(LODWORD(v29), LODWORD(v28));
          if ( (*(_BYTE *)(a2 + 24) & 2) != 0 )
          {
            v30 = floorf(v26);
            *(float *)&v47 = v30;
            v31 = o_ceilf_0(v27);
            *((float *)&v47 + 1) = v31;
            v32 = o_ceilf_0(v28);
            *((float *)&v47 + 2) = v32;
            v33 = o_ceilf_0(v29);
            *((float *)&v47 + 3) = v33;
          }
        }
      }
    }
    *(_BYTE *)v50 = 1;
    wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&v50, (RTL_SRWLOCK *)(a1 + 560));
    v51[0] = 1;
    *(_WORD *)&v51[1] = 0;
    v51[3] = 0;
    *(_OWORD *)&v51[4] = *(_OWORD *)a2;
    *(_OWORD *)&v51[20] = *(_OWORD *)(a2 + 16);
    *(_OWORD *)&v51[36] = *(_OWORD *)(a2 + 32);
    *(_OWORD *)&v51[52] = *(_OWORD *)(a2 + 48);
    *(_QWORD *)&v51[68] = *(_QWORD *)(a2 + 64);
    v34 = *(_QWORD *)std::_Hash<std::_Umap_traits<unsigned int,KeyboardHosting::ViewState,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,KeyboardHosting::ViewState>>,0>>::_Try_emplace<unsigned int const &,>(
                       (float *)(a1 + 496),
                       (__int64)v49,
                       &v45);
    *(_OWORD *)(v34 + 20) = *(_OWORD *)v51;
    *(_OWORD *)(v34 + 36) = *(_OWORD *)&v51[16];
    *(_OWORD *)(v34 + 52) = *(_OWORD *)&v51[32];
    *(_OWORD *)(v34 + 68) = *(_OWORD *)&v51[48];
    *(_QWORD *)(v34 + 84) = *(_QWORD *)&v51[64];
    *(_DWORD *)(v34 + 92) = *(_DWORD *)&v51[72];
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&v50);
    if ( ShouldLoadLastFloatingPosition(a2)
      && (v36 = *(_QWORD *)std::map<unsigned int,Windows::Foundation::Size>::_Try_emplace<unsigned int const &,>(
                             (__int64 *)(a1 + 600),
                             (__int64)&v50,
                             &v45,
                             v35),
          *(float *)(v36 + 32) = v32,
          *(float *)(v36 + 36) = v33,
          KeyboardHosting::TabTipAdapterPolicy::LoadFloatingBottomPositionFromRegistryIfNecessary(
            (KeyboardHosting::TabTipAdapterPolicy *)a1,
            v45,
            v37,
            v38),
          *(_BYTE *)(*(_QWORD *)std::map<unsigned int,KeyboardHosting::RelativePositionOnScreen>::_Try_emplace<unsigned int const &,>(
                                  (__int64 *)(a1 + 584),
                                  (__int64)&v50,
                                  &v45)
                   + 40LL)) )
    {
      v49[0] = 0LL;
      KeyboardHosting::TabTipAdapterPolicy::GetFloatingBottomPosition(
        (KeyboardHosting::TabTipAdapterPolicy *)a1,
        (struct Windows::Foundation::Point *)v49,
        v45);
      *(_QWORD *)&v68 = v49[0];
      *((_QWORD *)&v68 + 1) = __PAIR64__(LODWORD(v33), LODWORD(v32));
      v50 = 0LL;
      KeyboardHosting::ForceToFitRectWithinMonitorRect((__int64)&v68, (int *)v19 + 3, &v50);
      if ( v24 )
      {
        LODWORD(v30) = v50;
        LODWORD(v47) = v50;
      }
      if ( *(_BYTE *)(a2 + 45) )
      {
        v31 = *((float *)&v50 + 1);
        DWORD1(v47) = DWORD1(v50);
      }
    }
    else if ( ShouldSaveLastFloatingPosition(a2) )
    {
      v41 = *(_QWORD *)std::map<unsigned int,Windows::Foundation::Size>::_Try_emplace<unsigned int const &,>(
                         (__int64 *)(a1 + 600),
                         (__int64)&v50,
                         &v45,
                         v40);
      *(float *)(v41 + 32) = v32;
      *(float *)(v41 + 36) = v33;
      v49[0] = __PAIR64__(LODWORD(v31), LODWORD(v30));
      updated = KeyboardHosting::TabTipAdapterPolicy::SaveFloatingBottomPosition(
                  (KeyboardHosting::TabTipAdapterPolicy *)a1,
                  (const struct Windows::Foundation::Point *)v49,
                  v45);
      if ( updated < 0 )
      {
        v10 = 638LL;
        goto LABEL_6;
      }
    }
    if ( *(_DWORD *)a2 == 2 )
    {
      v39 = v45;
      if ( v45 == *(_DWORD *)(a1 + 616) && *(_BYTE *)(a1 + 580) && (v24 || *(_BYTE *)(a2 + 45)) )
      {
        *(_QWORD *)&v47 = *(_QWORD *)(a1 + 572);
      }
      else if ( !v44[0] )
      {
        *(float *)(a1 + 572) = v30;
        *(float *)(a1 + 576) = v31;
        *(_BYTE *)(a1 + 580) = 1;
        *(_DWORD *)(a1 + 616) = v39;
      }
    }
    v42 = v47;
    *v52 = v47;
    *(_OWORD *)(a1 + 664) = v42;
  }
  else
  {
    *a7 = 0;
    v48 = *(_DWORD *)(a2 + 24);
    LODWORD(v49[0]) = *(_DWORD *)a2;
    TouchKeyboardExperienceTelemetryLogger::InputAppRequestedShowBadRequest<unsigned int,unsigned int,unsigned int &,unsigned int &>(
      v49,
      (int *)&v48,
      (int *)(a2 + 8),
      (unsigned int *)(a2 + 4));
  }
  return 0LL;
}
