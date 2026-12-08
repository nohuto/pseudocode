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
  PVOID Ptr; // rbx
  const char *v8; // r9
  RTL_SRWLOCK *v9; // r8
  void *v10; // rcx
  void *v11; // rdx
  void *v12; // rdx
  __int64 i; // rsi
  __int64 v14; // r14
  PVOID v15; // rdi
  void (__fastcall ***v16)(_QWORD, const IID *, __int64 *); // rcx
  int v17; // eax
  const char *v18; // r9
  __int64 result; // rax
  signed int v20; // eax
  int v21; // [rsp+20h] [rbp-88h]
  RTL_SRWLOCK *v22; // [rsp+30h] [rbp-78h] BYREF
  PVOID v23; // [rsp+38h] [rbp-70h] BYREF
  __int128 v24; // [rsp+40h] [rbp-68h] BYREF
  PVOID v25; // [rsp+50h] [rbp-58h]
  RTL_SRWLOCK *v26[2]; // [rsp+58h] [rbp-50h] BYREF
  char v27; // [rsp+68h] [rbp-40h]
  unsigned int v28; // [rsp+70h] [rbp-38h] BYREF
  __int128 v29; // [rsp+78h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  __int64 v31; // [rsp+B0h] [rbp+8h] BYREF
  RTL_SRWLOCK v32; // [rsp+C8h] [rbp+20h] BYREF

  v5 = this - 2;
  try
  {
    (*((void (**)(void))this[-2].Ptr + 9))();
    v22 = 0LL;
    v6 = 0LL;
    if ( v5 )
    {
      v22 = v5;
      (*((void (__fastcall **)(RTL_SRWLOCK *))v5->Ptr + 1))(v5);
      v6 = v5;
    }
    if ( v6 )
    {
      v32.Ptr = 0LL;
      v28 = 0;
      v29 = 0LL;
      v20 = (*(__int64 (__fastcall **)(RTL_SRWLOCK *, const IID *, RTL_SRWLOCK *))v6->Ptr)(
              v6,
              &winrt::impl::guid_v<IServiceProvider>,
              &v32);
      winrt::check_hresult((signed int *)&v31, v20, &v28);
      Ptr = v32.Ptr;
    }
    else
    {
      Ptr = 0LL;
    }
    v23 = Ptr;
    if ( v6 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v22);
    }
    v24 = 0LL;
    v25 = 0LL;
    AcquireSRWLockExclusive(this + 8);
    v9 = this + 4;
    if ( &v24 != (__int128 *)&this[4] )
    {
      v10 = (void *)v24;
      *(RTL_SRWLOCK *)&v24 = (RTL_SRWLOCK)v9->Ptr;
      v9->Ptr = v10;
      v11 = (void *)*((_QWORD *)&v24 + 1);
      *((RTL_SRWLOCK *)&v24 + 1) = this[5];
      this[5].Ptr = v11;
      v12 = v25;
      v25 = this[6].Ptr;
      this[6].Ptr = v12;
    }
    if ( this != (RTL_SRWLOCK *)-64LL )
    {
      ReleaseSRWLockExclusive(this + 8);
    }
    v26[0] = v5;
    v26[1] = (RTL_SRWLOCK *)&v24;
    v27 = 1;
    v14 = *((_QWORD *)&v24 + 1);
    for ( i = v24; i != v14; i += 32LL )
    {
      v15 = Ptr;
      v32.Ptr = Ptr;
      if ( Ptr )
      {
        (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 8LL))(Ptr);
      }
      v16 = *(void (__fastcall ****)(_QWORD, const IID *, __int64 *))(i + 16);
      if ( v16 )
      {
        v31 = 0LL;
        (**v16)(v16, &winrt::impl::guid_v<IServiceProvider>, &v31);
        if ( v31 )
        {
          winrt::com_ptr<IMultitaskingViewVisibilityNotification>::operator=(&v32, &v31);
          v15 = v32.Ptr;
          if ( v31 )
          {
            winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v31);
          }
        }
      }
      if ( !v15 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          326LL,
          (__int64)"shellcommon\\internal\\shell\\inc\\winrt/immersive_shell_component.h",
          v8);
      }
      v17 = ((__int64 (__fastcall *)(struct IProfferService *, __int64, PVOID, __int64))a3->lpVtbl->ProfferService)(
              a3,
              i,
              v15,
              i + 24);
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          328LL,
          (__int64)"shellcommon\\internal\\shell\\inc\\winrt/immersive_shell_component.h",
          (const char *)(unsigned int)v17,
          v21);
      }
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v32);
    }
    v27 = 0;
    _lambda_bf0c31f178687dd5d0af47a31b5c5700_::operator()(v26);
    if ( (_QWORD)v24 )
    {
      std::_Destroy_range<std::allocator<winrt::immersive_shell_component::service_description>>(
        (__int64 *)v24,
        *((__int64 **)&v24 + 1));
      std::_Deallocate<16,0>(
        (void *)v24,
        (const struct std::nothrow_t *)(((unsigned __int64)v25 - v24) & 0xFFFFFFFFFFFFFFE0uLL));
      v24 = 0LL;
      v25 = 0LL;
    }
    if ( Ptr )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v23);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v31) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x14D,
                     (__int64)"shellcommon\\internal\\shell\\inc\\winrt/immersive_shell_component.h",
                     v18);
    return (unsigned int)v31;
  }
  return result;
}
