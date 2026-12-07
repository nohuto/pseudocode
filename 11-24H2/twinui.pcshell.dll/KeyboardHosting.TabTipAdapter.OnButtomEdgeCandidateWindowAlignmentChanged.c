/*
 * XREFs of ?OnButtomEdgeCandidateWindowAlignmentChanged@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerBottomEdgeCandidateWindowAlignmentChangedEventArgs@45678@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CoreKeyboardMultiClient@@@details@wil@@QEAA_NXZ
 *     ?HandleButtomEdgeCandidateWindowAlignmentChanged@TabTipAdapterPolicy@KeyboardHosting@@UEAAJEPEAW4ShellRequestType@2Shell@Internal@Windows@@@Z
 *     ?RequestPositionAndSizeUpdate@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 *     ?RequestPositionAndSizeUpdateForView@TabTipAdapter@KeyboardHosting@@AEAAJW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall KeyboardHosting::TabTipAdapter::OnButtomEdgeCandidateWindowAlignmentChanged(
        RTL_SRWLOCK *this,
        struct Windows::UI::Internal::Text::Core::ICoreKeyboardManager *a2,
        struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerBottomEdgeCandidateWindowAlignmentChangedEventArgs *a3)
{
  __int64 v3; // rax
  int v5; // ebx
  __int64 v6; // rdx
  KeyboardHosting::TabTipAdapterPolicy *Ptr; // rcx
  __int64 (__fastcall *v9)(KeyboardHosting::TabTipAdapterPolicy *, char, enum Windows::Internal::Shell::KeyboardHosting::ShellRequestType *); // rax
  __int64 (__fastcall *v10)(KeyboardHosting::TabTipAdapterPolicy *, char, enum Windows::Internal::Shell::KeyboardHosting::ShellRequestType *); // rdx
  int v11; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int8 v13; // [rsp+40h] [rbp+18h] BYREF
  int v14; // [rsp+48h] [rbp+20h] BYREF

  v3 = *(_QWORD *)a3;
  v13 = 0;
  v5 = (*(__int64 (__fastcall **)(struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerBottomEdgeCandidateWindowAlignmentChangedEventArgs *, unsigned __int8 *))(v3 + 48))(
         a3,
         &v13);
  if ( v5 < 0 )
  {
    v6 = 1075LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  v14 = 0;
  v10 = KeyboardHosting::TabTipAdapterPolicy::HandleButtomEdgeCandidateWindowAlignmentChanged;
  Ptr = (KeyboardHosting::TabTipAdapterPolicy *)this[15].Ptr;
  v9 = *(__int64 (__fastcall **)(KeyboardHosting::TabTipAdapterPolicy *, char, enum Windows::Internal::Shell::KeyboardHosting::ShellRequestType *))(*(_QWORD *)Ptr + 48LL);
  LOBYTE(v10) = v13;
  if ( v9 == KeyboardHosting::TabTipAdapterPolicy::HandleButtomEdgeCandidateWindowAlignmentChanged )
  {
    v11 = KeyboardHosting::TabTipAdapterPolicy::HandleButtomEdgeCandidateWindowAlignmentChanged(
            Ptr,
            v13,
            (enum Windows::Internal::Shell::KeyboardHosting::ShellRequestType *)&v14);
  }
  else
  {
    v11 = v9(Ptr, (char)v10, (enum Windows::Internal::Shell::KeyboardHosting::ShellRequestType *)&v14);
  }
  v5 = v11;
  if ( v11 < 0 )
  {
    v6 = 1078LL;
    goto LABEL_3;
  }
  if ( v14 == 3 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::GetImpl'::`2'::impl) )
    {
      v5 = KeyboardHosting::TabTipAdapter::RequestPositionAndSizeUpdateForView(this, 1u);
      if ( v5 < 0 )
      {
        v6 = 1084LL;
        goto LABEL_3;
      }
    }
    else
    {
      v5 = KeyboardHosting::TabTipAdapter::RequestPositionAndSizeUpdate(this);
      if ( v5 < 0 )
      {
        v6 = 1088LL;
        goto LABEL_3;
      }
    }
  }
  return 0LL;
}
