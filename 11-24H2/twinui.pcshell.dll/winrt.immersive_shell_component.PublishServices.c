/*
 * XREFs of ?PublishServices@immersive_shell_component@winrt@@EEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@Uservice_description@immersive_shell_component@winrt@@@std@@@std@@YAXPEAUservice_description@immersive_shell_component@winrt@@QEAU123@AEAV?$allocator@Uservice_description@immersive_shell_component@winrt@@@0@@Z
 *     ??4?$com_ptr@UIMultitaskingViewVisibilityNotification@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 *     ??R_lambda_bf0c31f178687dd5d0af47a31b5c5700_@@QEBA@XZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?AddRef@?$implements@VGamingPosturePositioner@@Uimmersive_shell_component@winrt@@UIGamingPosturePositioner@@UIBasicPositioner@@UIShellPositionerViewHandoff@@UIImmersiveMonitorNotification@@UIPositionerApplicationClosePolicy@@UIApplicationViewChangeListener@@UIInternalFullScreenHandler@@UIWindowManagementShowMoveSizeEvents@@UIWindowManagementWindowGroupingEvents@@Unon_agile@3@@winrt@@WEI@EAAKXZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall winrt::immersive_shell_component::PublishServices(
        RTL_SRWLOCK *this,
        struct IServiceProvider *a2,
        struct IProfferService *a3)
{
  RTL_SRWLOCK *v5; // rdi
  RTL_SRWLOCK *v6; // rsi
  __int64 (__fastcall *v7)(__int64); // rax
  PVOID Ptr; // rbx
  const char *v9; // r9
  RTL_SRWLOCK *v10; // r8
  void *v11; // rcx
  void *v12; // rdx
  void *v13; // rdx
  __int64 i; // rsi
  __int64 v15; // r14
  PVOID v16; // rdi
  void (__fastcall ***v17)(_QWORD, const IID *, __int64 *); // rcx
  int v18; // eax
  const char *v19; // r9
  __int64 result; // rax
  signed int v21; // eax
  int v22; // [rsp+20h] [rbp-88h]
  RTL_SRWLOCK *v23; // [rsp+30h] [rbp-78h] BYREF
  PVOID v24; // [rsp+38h] [rbp-70h] BYREF
  __int128 v25; // [rsp+40h] [rbp-68h] BYREF
  PVOID v26; // [rsp+50h] [rbp-58h]
  RTL_SRWLOCK *v27[2]; // [rsp+58h] [rbp-50h] BYREF
  char v28; // [rsp+68h] [rbp-40h]
  unsigned int v29; // [rsp+70h] [rbp-38h] BYREF
  __int128 v30; // [rsp+78h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  __int64 v32; // [rsp+B0h] [rbp+8h] BYREF
  RTL_SRWLOCK v33; // [rsp+C8h] [rbp+20h] BYREF

  v5 = this - 2;
  try
  {
    (*((void (**)(void))this[-2].Ptr + 9))();
    v23 = 0LL;
    v6 = 0LL;
    if ( v5 )
    {
      v23 = v5;
      v7 = (__int64 (__fastcall *)(__int64))*((_QWORD *)v5->Ptr + 1);
      if ( v7 == winrt::implements<GamingPosturePositioner,winrt::immersive_shell_component,IGamingPosturePositioner,IBasicPositioner,IShellPositionerViewHandoff,IImmersiveMonitorNotification,IPositionerApplicationClosePolicy,IApplicationViewChangeListener,IInternalFullScreenHandler,IWindowManagementShowMoveSizeEvents,IWindowManagementWindowGroupingEvents,winrt::non_agile>::AddRef )
      {
        winrt::implements<GamingPosturePositioner,winrt::immersive_shell_component,IGamingPosturePositioner,IBasicPositioner,IShellPositionerViewHandoff,IImmersiveMonitorNotification,IPositionerApplicationClosePolicy,IApplicationViewChangeListener,IInternalFullScreenHandler,IWindowManagementShowMoveSizeEvents,IWindowManagementWindowGroupingEvents,winrt::non_agile>::AddRef((__int64)v5);
      }
      else
      {
        v7((__int64)v5);
      }
      v6 = v5;
    }
    if ( v6 )
    {
      v33.Ptr = 0LL;
      v29 = 0;
      v30 = 0LL;
      v21 = (*(__int64 (__fastcall **)(RTL_SRWLOCK *, const IID *, RTL_SRWLOCK *))v6->Ptr)(
              v6,
              &winrt::impl::guid_v<IServiceProvider>,
              &v33);
      winrt::check_hresult((signed int *)&v32, v21, &v29);
      Ptr = v33.Ptr;
    }
    else
    {
      Ptr = 0LL;
    }
    v24 = Ptr;
    if ( v6 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v23);
    }
    v25 = 0LL;
    v26 = 0LL;
    AcquireSRWLockExclusive(this + 8);
    v10 = this + 4;
    if ( &v25 != (__int128 *)&this[4] )
    {
      v11 = (void *)v25;
      *(RTL_SRWLOCK *)&v25 = (RTL_SRWLOCK)v10->Ptr;
      v10->Ptr = v11;
      v12 = (void *)*((_QWORD *)&v25 + 1);
      *((RTL_SRWLOCK *)&v25 + 1) = this[5];
      this[5].Ptr = v12;
      v13 = v26;
      v26 = this[6].Ptr;
      this[6].Ptr = v13;
    }
    if ( this != (RTL_SRWLOCK *)-64LL )
    {
      ReleaseSRWLockExclusive(this + 8);
    }
    v27[0] = v5;
    v27[1] = (RTL_SRWLOCK *)&v25;
    v28 = 1;
    v15 = *((_QWORD *)&v25 + 1);
    for ( i = v25; i != v15; i += 32LL )
    {
      v16 = Ptr;
      v33.Ptr = Ptr;
      if ( Ptr )
      {
        (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 8LL))(Ptr);
      }
      v17 = *(void (__fastcall ****)(_QWORD, const IID *, __int64 *))(i + 16);
      if ( v17 )
      {
        v32 = 0LL;
        (**v17)(v17, &winrt::impl::guid_v<IServiceProvider>, &v32);
        if ( v32 )
        {
          winrt::com_ptr<IMultitaskingViewVisibilityNotification>::operator=(&v33, &v32);
          v16 = v33.Ptr;
          if ( v32 )
          {
            winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v32);
          }
        }
      }
      if ( !v16 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          326LL,
          (__int64)"shellcommon\\internal\\shell\\inc\\winrt/immersive_shell_component.h",
          v9);
      }
      v18 = ((__int64 (__fastcall *)(struct IProfferService *, __int64, PVOID, __int64))a3->lpVtbl->ProfferService)(
              a3,
              i,
              v16,
              i + 24);
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          328LL,
          (__int64)"shellcommon\\internal\\shell\\inc\\winrt/immersive_shell_component.h",
          (const char *)(unsigned int)v18,
          v22);
      }
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v33);
    }
    v28 = 0;
    _lambda_bf0c31f178687dd5d0af47a31b5c5700_::operator()(v27);
    if ( (_QWORD)v25 )
    {
      std::_Destroy_range<std::allocator<winrt::immersive_shell_component::service_description>>(
        (__int64 *)v25,
        *((__int64 **)&v25 + 1));
      std::_Deallocate<16,0>(
        (void *)v25,
        (const struct std::nothrow_t *)(((unsigned __int64)v26 - v25) & 0xFFFFFFFFFFFFFFE0uLL));
      v25 = 0LL;
      v26 = 0LL;
    }
    if ( Ptr )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v24);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v32) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x14D,
                     (__int64)"shellcommon\\internal\\shell\\inc\\winrt/immersive_shell_component.h",
                     v19);
    return (unsigned int)v32;
  }
  return result;
}
