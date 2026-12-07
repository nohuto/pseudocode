/*
 * XREFs of ??$make_wnf_subscription_state@W4ShellState@Holographic@Shell@Internal@Windows@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBW4ShellState@Holographic@Shell@Internal@Windows@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@W4ShellState@Holographic@Shell@Internal@Windows@@@01@@Z
 * Callers:
 *     ?RuntimeClassInitialize@CExclusiveModeListener@@QEAAJPEBU_tlgProvider_t@@_N@Z
 * Callees:
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfStateChangeNotification@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall wil::details::make_wnf_subscription_state<enum Windows::Internal::Shell::Holographic::ShellState>(
        __int64 a1,
        __int64 a2,
        ULONG a3,
        void (__fastcall ****a4)(void *, __int64))
{
  void (__fastcall ***v6)(void *, __int64); // rax
  void (__fastcall ***v7)(void *, __int64); // rdi
  WNF_CHANGE_STAMP v8; // r8d
  NTSTATUS v9; // eax
  unsigned int v10; // ebx
  NTSTATUS v11; // ebx
  char *v13; // [rsp+40h] [rbp-28h] BYREF
  PWNF_USER_SUBSCRIPTION SubscriptionHandle; // [rsp+48h] [rbp-20h] BYREF
  char v15; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 BufferLength; // [rsp+70h] [rbp+8h] BYREF
  ULONG ChangeStamp; // [rsp+80h] [rbp+18h] BYREF

  ChangeStamp = a3;
  BufferLength = a1;
  *a4 = 0LL;
  v6 = (void (__fastcall ***)(void *, __int64))operator new[](0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    v6[1] = 0LL;
    *v6 = (void (__fastcall **)(void *, __int64))&wil::details::wnf_subscription_state<enum Microsoft::Bluetooth::Audio::Internal::BluetoothLEAudioSupportedState>::`vftable';
    if ( *(_QWORD *)(a2 + 112) )
    {
      v6[16] = (void (__fastcall **)(void *, __int64))(v6 + 3);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a2 + 112) + 16LL))(*(_QWORD *)(a2 + 112));
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a2 + 112) + 24LL))(*(_QWORD *)(a2 + 112));
      *(_QWORD *)(a2 + 112) = 0LL;
    }
    else
    {
      v6[16] = 0LL;
    }
    v8 = ChangeStamp;
    if ( ChangeStamp == -1 )
    {
      LODWORD(BufferLength) = 0;
      v9 = NtQueryWnfStateData(
             &WNF_HOLO_SHELL_STATE_INTERACTIVE_USER,
             0LL,
             0LL,
             &ChangeStamp,
             0LL,
             (PULONG)&BufferLength);
      v10 = v9 | 0x10000000;
      if ( v9 < 0 && v10 != -805306333 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          952LL,
          (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
          (const char *)v10);
        (**v7)(v7, 1LL);
        return v10;
      }
      v8 = ChangeStamp;
    }
    v13 = (char *)(v7 + 1);
    SubscriptionHandle = 0LL;
    v15 = 1;
    v11 = RtlSubscribeWnfStateChangeNotification(
            &SubscriptionHandle,
            WNF_HOLO_SHELL_STATE_INTERACTIVE_USER,
            v8,
            _lambda_c38bfd10498b2e9fce262131177562b7_::_lambda_invoker_cdecl_,
            v7,
            0LL,
            0,
            0);
    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfStateChangeNotification(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfStateChangeNotification(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>>>((__int64)&v13);
    if ( v11 >= 0 )
    {
      *a4 = v7;
      return 0LL;
    }
    v10 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0x3C7,
            (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
            (const char *)(unsigned int)v11);
    (**v7)(v7, 1LL);
  }
  else
  {
    v10 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      945LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)0x8007000ELL);
  }
  return v10;
}
