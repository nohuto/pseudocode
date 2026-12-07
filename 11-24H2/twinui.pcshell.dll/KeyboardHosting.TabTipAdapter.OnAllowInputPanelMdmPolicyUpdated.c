/*
 * XREFs of ?OnAllowInputPanelMdmPolicyUpdated@TabTipAdapter@KeyboardHosting@@QEAAJ_N@Z
 * Callers:
 *     ?PublishAllowInputPanelMdmPolicy@TouchKeyboardExperienceManager2@@EEAAJH@Z
 *     ?UpdateAllowInputPanelMdmPolicy@TouchKeyboardExperienceManager@@AEAAXXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CoreKeyboardMultiClient@@@details@wil@@QEAA_NXZ
 *     ?ProcessChangeRequest@TabTipAdapter@KeyboardHosting@@AEAAJW4ShellRequestType@2Shell@Internal@Windows@@IW4CoreKeyboardViewType@Core@Text@5UI@6@I@Z
 *     ?ResolvePrimaryViewId@TabTipAdapter@KeyboardHosting@@AEAAIW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall KeyboardHosting::TabTipAdapter::OnAllowInputPanelMdmPolicyUpdated(
        KeyboardHosting::TabTipAdapter *this,
        __int64 a2)
{
  int v3; // eax
  unsigned int v4; // edi
  unsigned int v6; // eax
  int v7; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v10; // [rsp+40h] [rbp+8h] BYREF

  v10 = 0;
  v3 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**((_QWORD **)this + 16) + 152LL))(
         *((_QWORD *)this + 16),
         a2,
         &v10);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4632LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
  if ( v10 == 2 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::GetImpl'::`2'::impl) )
    {
      v6 = KeyboardHosting::TabTipAdapter::ResolvePrimaryViewId((RTL_SRWLOCK *)this, 0);
      v7 = KeyboardHosting::TabTipAdapter::ProcessChangeRequest((__int64)this, 2, v6, 0, 0);
      if ( v7 < 0 )
      {
        v8 = 4638LL;
LABEL_7:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v8,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
          (const char *)(unsigned int)v7);
        return (unsigned int)v7;
      }
    }
    else
    {
      v7 = KeyboardHosting::TabTipAdapter::ProcessChangeRequest((__int64)this, 2, *((_DWORD *)this + 234), 0, 0);
      if ( v7 < 0 )
      {
        v8 = 4642LL;
        goto LABEL_7;
      }
    }
  }
  return 0LL;
}
