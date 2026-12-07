/*
 * XREFs of ?OnEditControlSelectionChanged@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerEditControlSelectionChangedEventArgs@45678@@Z
 * Callers:
 *     ?Invoke@?$DelegateInvokeHelper@U?$ITypedEventHandler@PEAVCoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAVCoreKeyboardManagerEditControlReadOnlySettingChangedEventArgs@23456@@Foundation@Windows@@V_lambda_92384902bfd1f3d1753c5cb1acebd2f0_@@$0?0PEAUICoreKeyboardManager@Core@Text@Internal@UI@3@PEAUICoreKeyboardManagerEditControlReadOnlySettingChangedEventArgs@67893@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@U?$AggregateType@PEAVCoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManager@23456@@Internal@Foundation@Windows@@U?$AggregateType@PEAVCoreKeyboardManagerEditControlReadOnlySettingChangedEventArgs@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerEditControlReadOnlySettingChangedEventArgs@23456@@234@@Foundation@Windows@@EAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@3@PEAUICoreKeyboardManagerEditControlReadOnlySettingChangedEventArgs@56783@@Z@Details@WRL@Microsoft@@UEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerEditControlReadOnlySettingChangedEventArgs@789UI@Windows@@@Z
 * Callees:
 *     ?ExecuteDeferredRequest@TabTipAdapter@KeyboardHosting@@AEAAJW4DeferredShowRequestExecutionReason@2@@Z
 *     ?HandleEditControlSelectionChanged@TabTipAdapterPolicy@KeyboardHosting@@UEAAJURect@Foundation@Windows@@PEAW4ShellRequestType@2Shell@Internal@5@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall KeyboardHosting::TabTipAdapter::OnEditControlSelectionChanged(
        KeyboardHosting::TabTipAdapter *this,
        struct Windows::UI::Internal::Text::Core::ICoreKeyboardManager *a2,
        struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerEditControlSelectionChangedEventArgs *a3)
{
  __int64 v3; // rax
  int v5; // ebx
  __int128 v6; // xmm0
  __int64 *v7; // rcx
  __int64 v8; // rax
  __int64 (__fastcall *v9)(__int64, float *, int *); // rax
  int v10; // eax
  __int64 v11; // r9
  __int64 (__fastcall *v13)(__int64, __int128 *); // r8
  __int64 v14; // rdx
  int v15[4]; // [rsp+20h] [rbp-40h] BYREF
  __int128 v16; // [rsp+30h] [rbp-30h] BYREF
  __int128 v17; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v3 = *(_QWORD *)a3;
  v17 = 0LL;
  v5 = (*(__int64 (__fastcall **)(struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerEditControlSelectionChangedEventArgs *, __int128 *))(v3 + 48))(
         a3,
         &v17);
  if ( v5 < 0 )
  {
    v14 = 1254LL;
    goto LABEL_15;
  }
  if ( *(float *)&v17 == 0.0
    && *((float *)&v17 + 1) == 0.0
    && *((float *)&v17 + 2) == 0.0
    && *((float *)&v17 + 3) == 0.0 )
  {
    return 0LL;
  }
  v6 = v17;
  v15[0] = 0;
  v7 = (__int64 *)*((_QWORD *)this + 15);
  *((_OWORD *)this + 57) = v17;
  v8 = *v7;
  v16 = v6;
  v9 = *(__int64 (__fastcall **)(__int64, float *, int *))(v8 + 72);
  if ( v9 == KeyboardHosting::TabTipAdapterPolicy::HandleEditControlSelectionChanged )
  {
    v10 = KeyboardHosting::TabTipAdapterPolicy::HandleEditControlSelectionChanged((__int64)v7, (float *)&v16, v15);
  }
  else
  {
    v10 = v9((__int64)v7, (float *)&v16, v15);
  }
  v5 = v10;
  if ( v10 < 0 )
  {
    v14 = 1268LL;
    goto LABEL_15;
  }
  v11 = *((_QWORD *)this + 7);
  if ( !v11
    || (v13 = *(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v11 + 64LL),
        DWORD1(v16) = (int)*((float *)&v17 + 1),
        LODWORD(v16) = (int)*(float *)&v17,
        DWORD2(v16) = (int)(float)(*((float *)&v17 + 2) + *(float *)&v17),
        HIDWORD(v16) = (int)(float)(*((float *)&v17 + 3) + *((float *)&v17 + 1)),
        v5 = v13(v11, &v16),
        v5 >= 0) )
  {
    v5 = KeyboardHosting::TabTipAdapter::ExecuteDeferredRequest((__int64)this, 1);
    if ( v5 < 0 )
    {
      v14 = 1292LL;
      goto LABEL_15;
    }
    return 0LL;
  }
  v14 = 1287LL;
LABEL_15:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v14,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
    (const char *)(unsigned int)v5);
  return (unsigned int)v5;
}
