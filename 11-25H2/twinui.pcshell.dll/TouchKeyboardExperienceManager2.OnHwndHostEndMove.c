/*
 * XREFs of ?OnHwndHostEndMove@TouchKeyboardExperienceManager2@@EEAAXIAEBUtagRECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@4444AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TKEMLogging@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?OnHwndHostMoveCompleted@TextUIController@KeyboardHosting@@QEAAJIAEBUtagRECT@@@Z
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 */

void __fastcall TouchKeyboardExperienceManager2::OnHwndHostEndMove(
        TouchKeyboardExperienceManager2 *this,
        int a2,
        const struct tagRECT *a3)
{
  const struct _tlgProvider_t *v6; // rax
  __int64 v7; // r8
  __int64 v8; // r9
  RTL_SRWLOCK **v9; // rcx
  int v10; // eax
  LONG right; // [rsp+60h] [rbp-20h] BYREF
  LONG top; // [rsp+64h] [rbp-1Ch] BYREF
  LONG left; // [rsp+68h] [rbp-18h] BYREF
  int v14; // [rsp+6Ch] [rbp-14h] BYREF
  int v15[2]; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  bool v17; // [rsp+A0h] [rbp+20h] BYREF
  LONG bottom; // [rsp+B8h] [rbp+38h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
  {
    v6 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v6 > 5u )
    {
      v17 = *((_QWORD *)this + 20) != 0LL;
      bottom = a3->bottom;
      right = a3->right;
      top = a3->top;
      left = a3->left;
      v14 = a2;
      *(_QWORD *)v15 = "TKEM2::OnHwndHostEndMove";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
        (__int64)v6,
        byte_18087ECEC,
        v7,
        v8,
        (const wchar_t **)v15,
        (__int64)&v14,
        (__int64)&left,
        (__int64)&top,
        (__int64)&right,
        (__int64)&bottom,
        (__int64)&v17);
    }
  }
  v9 = (RTL_SRWLOCK **)*((_QWORD *)this + 20);
  if ( v9 )
  {
    v10 = KeyboardHosting::TextUIController::OnHwndHostMoveCompleted(v9, a2, a3);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1799LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
        (const char *)(unsigned int)v10);
    }
  }
}
