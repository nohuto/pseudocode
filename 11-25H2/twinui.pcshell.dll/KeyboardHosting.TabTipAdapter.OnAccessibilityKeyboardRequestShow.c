/*
 * XREFs of ?OnAccessibilityKeyboardRequestShow@TabTipAdapter@KeyboardHosting@@QEAAJXZ
 * Callers:
 *     ?OnAccessibilityKeyboardRequestShow@TouchKeyboardExperienceManager2@@UEAAJXZ
 *     ?OnAccessibilityKeyboardRequestShow@TouchKeyboardExperienceManager@@UEAAJXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CoreKeyboardMultiClient@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TKEMLogging@@@details@wil@@QEAA_NXZ
 *     ?NotifyCurrentVisibilityState@TabTipAdapter@KeyboardHosting@@QEAAJIW4KeyboardVisibilityChangeReason@2@_N1@Z
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?ResolvePrimaryViewId@TabTipAdapter@KeyboardHosting@@AEAAIW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetTrackSelectionPosition@TabTipAdapter@KeyboardHosting@@AEAAJ_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall KeyboardHosting::TabTipAdapter::OnAccessibilityKeyboardRequestShow(RTL_SRWLOCK *this)
{
  const struct _tlgProvider_t *v2; // rax
  __int64 v3; // r8
  __int64 v4; // r9
  int v5; // edi
  __int64 v6; // rdx
  unsigned int Ptr; // eax
  __int64 v9; // rdx
  PVOID v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // eax
  unsigned int v14; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char v16; // [rsp+40h] [rbp+8h] BYREF
  int v17; // [rsp+48h] [rbp+10h] BYREF
  const wchar_t *v18; // [rsp+50h] [rbp+18h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
  {
    v2 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v2 > 5u )
    {
      v16 = 0;
      v18 = (const wchar_t *)"TabTipAdapter::OnAccessibilityKeyboardRequestShow";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<1>>(
        (__int64)v2,
        byte_180884563,
        v3,
        v4,
        &v18,
        (__int64)&v16);
    }
  }
  v5 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *))this[1].Ptr + 4))(this + 1);
  if ( v5 < 0 )
  {
    v6 = 3501LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::GetImpl'::`2'::impl) )
  {
    Ptr = KeyboardHosting::TabTipAdapter::ResolvePrimaryViewId(this, 0);
  }
  else
  {
    Ptr = (unsigned int)this[117].Ptr;
  }
  v5 = KeyboardHosting::TabTipAdapter::NotifyCurrentVisibilityState((__int64)this, Ptr, 0, 0, 0);
  if ( v5 < 0 )
  {
    v6 = 3511LL;
    goto LABEL_6;
  }
  v10 = this[16].Ptr;
  v17 = 0;
  LOBYTE(v9) = 1;
  (*(void (__fastcall **)(PVOID, __int64, int *))(*(_QWORD *)v10 + 128LL))(v10, v9, &v17);
  LOBYTE(this[111].Ptr) = 1;
  v13 = KeyboardHosting::TabTipAdapter::SetTrackSelectionPosition((KeyboardHosting::TabTipAdapter *)this, 1, v11, v12);
  v14 = v13;
  if ( v13 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    3520LL,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
    (const char *)(unsigned int)v13);
  return v14;
}
