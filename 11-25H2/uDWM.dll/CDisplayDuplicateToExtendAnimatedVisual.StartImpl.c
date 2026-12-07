/*
 * XREFs of ?StartImpl@CDisplayDuplicateToExtendAnimatedVisual@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@333@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DisplayModeChangeTargetRef@@@details@wil@@QEAA_NXZ
 *     ?CaptureAndPositionToExtendedDisplay@CDisplayDuplicateToExtendAnimatedVisual@@AEAAJXZ
 *     ?CapturePrimaryAndExistingExtended@CDisplayAnimatedVisual@@IEAAJPEAPEAVCAnimatedTransitionVisual@@PEBVCDisplay@@AEAV?$vector@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@Z
 *     ?CapturePrimaryAndExistingExtendedLegacy@CDisplayAnimatedVisual@@IEAAJPEAPEAVCAnimatedTransitionVisual@@PEBVCDWMDisplay@@AEAV?$vector@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@Z
 *     ?GetPrimaryDisplay@CDWMDisplaySet@@QEBAJPEAPEBVCDWMDisplay@@@Z
 *     ?RegisterGlobalTimeChangeNotification@CDisplayAnimatedVisual@@IEAAJXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Release@CDWMDisplay@@QEBAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ScheduleExitAnimations@CDisplayDuplicateToExtendAnimatedVisual@@AEAAJXZ
 *     _tlgKeywordOn
 */

__int64 __fastcall CDisplayDuplicateToExtendAnimatedVisual::StartImpl(CDisplayDuplicateToExtendAnimatedVisual *this)
{
  __int64 v2; // rax
  int v3; // ebx
  __int64 v4; // rdx
  __int64 v6; // rsi
  __int64 v7; // rcx
  int PrimaryDisplay; // edi
  __int64 v9; // rdx
  CDWMDisplay *v10; // rcx
  CDWMDisplaySet *v11; // rsi
  volatile signed __int32 **v12; // rax
  volatile signed __int32 *v13; // rax
  CDWMDisplay *v14; // rcx
  struct CDWMDisplay *v15; // rsi
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  _DWORD v20[10]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  int v22; // [rsp+78h] [rbp+10h] BYREF
  int v23; // [rsp+80h] [rbp+18h] BYREF
  int v24; // [rsp+88h] [rbp+20h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DisplayModeChangeTargetRef>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DisplayModeChangeTargetRef>::GetImpl'::`2'::impl) )
  {
    v2 = *((_QWORD *)this + 34);
    if ( !*(_QWORD *)(v2 + 56) )
    {
      v3 = -2147418113;
      v4 = 78LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v4,
        (__int64)"clientcore\\windows\\dwm\\udwm\\displayduplicatetoextendanimatedvisual.cpp",
        (const char *)(unsigned int)v3);
      return (unsigned int)v3;
    }
    v6 = *(_QWORD *)(v2 + 64);
    v7 = *((_QWORD *)this + 52);
    *((_QWORD *)this + 52) = 0LL;
    if ( v7 )
    {
      CBaseObject::Release((CBaseObject *)(v7 + 8));
    }
    PrimaryDisplay = CDisplayAnimatedVisual::CapturePrimaryAndExistingExtended(
                       this,
                       (struct CAnimatedTransitionVisual **)this + 52,
                       v6,
                       (__int64 **)this + 53);
    if ( PrimaryDisplay < 0 )
    {
      v9 = 84LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v9,
        (__int64)"clientcore\\windows\\dwm\\udwm\\displayduplicatetoextendanimatedvisual.cpp",
        (const char *)(unsigned int)PrimaryDisplay);
      return (unsigned int)PrimaryDisplay;
    }
  }
  else
  {
    v10 = (CDWMDisplay *)*((_QWORD *)this + 50);
    v11 = (CDWMDisplaySet *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 18);
    *((_QWORD *)this + 50) = 0LL;
    if ( v10 )
    {
      CDWMDisplay::Release(v10);
    }
    PrimaryDisplay = CDWMDisplaySet::GetPrimaryDisplay(v11, (const struct CDWMDisplay **)this + 50);
    if ( PrimaryDisplay < 0 )
    {
      v9 = 90LL;
      goto LABEL_9;
    }
    v12 = (volatile signed __int32 **)*((_QWORD *)this + 36);
    if ( v12 == *((volatile signed __int32 ***)this + 37) )
    {
      v13 = 0LL;
    }
    else
    {
      v13 = *v12;
    }
    v14 = (CDWMDisplay *)*((_QWORD *)this + 51);
    *((_QWORD *)this + 51) = v13;
    if ( v13 )
    {
      _InterlockedIncrement(v13);
    }
    if ( v14 )
    {
      CDWMDisplay::Release(v14);
    }
    v15 = (struct CDWMDisplay *)*((_QWORD *)this + 51);
    v16 = *((_QWORD *)this + 52);
    *((_QWORD *)this + 52) = 0LL;
    if ( v16 )
    {
      CBaseObject::Release((CBaseObject *)(v16 + 8));
    }
    PrimaryDisplay = CDisplayAnimatedVisual::CapturePrimaryAndExistingExtendedLegacy(
                       (CDWMDisplaySet **)this,
                       (struct CAnimatedTransitionVisual **)this + 52,
                       v15,
                       (__int64 **)this + 53);
    if ( PrimaryDisplay < 0 )
    {
      v9 = 98LL;
      goto LABEL_9;
    }
  }
  PrimaryDisplay = CDisplayDuplicateToExtendAnimatedVisual::CaptureAndPositionToExtendedDisplay((struct CAnimatedTransitionVisual **)this);
  if ( PrimaryDisplay < 0 )
  {
    v9 = 102LL;
    goto LABEL_9;
  }
  PrimaryDisplay = CDisplayDuplicateToExtendAnimatedVisual::ScheduleExitAnimations(this);
  if ( PrimaryDisplay < 0 )
  {
    v9 = 105LL;
    goto LABEL_9;
  }
  if ( (unsigned int)dword_18012F130 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_18012F130, 2LL) )
    {
      v22 = *((_DWORD *)this + 65);
      v23 = *((_DWORD *)this + 64);
      v24 = *((_DWORD *)this + 63);
      v20[0] = *((_DWORD *)this + 62);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v17,
        byte_180119AA2,
        v18,
        v19,
        (__int64)v20,
        (__int64)&v24,
        (__int64)&v23,
        (__int64)&v22);
    }
  }
  v3 = CDisplayAnimatedVisual::RegisterGlobalTimeChangeNotification(this);
  if ( v3 < 0 )
  {
    v4 = 116LL;
    goto LABEL_4;
  }
  return 0LL;
}
