/*
 * XREFs of ?OnPositionChanged@ModalWindowExperienceManager@@UEAAJPEAUIApplicationFrame@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_FindViewInfoByFrame@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrame@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z
 *     ?InternalAddRef@?$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@IEAAKXZ
 *     ?OnFramePositionChanged@ModalExperienceDialog@@QEAAXXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@V?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@UILightDismissNotification@@UIApplicationFrameTitleBarPinButtonHandler@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall ModalWindowExperienceManager::OnPositionChanged(
        _RTL_CRITICAL_SECTION *this,
        struct IApplicationFrame *a2)
{
  __int64 v4; // rbx
  ModalExperienceDialog *v5; // rdi
  _RTL_CRITICAL_SECTION *v6; // r15
  int ViewInfoByFrame; // eax
  unsigned int v8; // esi
  std::_Ref_count_base *v10; // r14
  __int64 v11; // rsi
  __int64 v12; // r8
  std::_Ref_count_base *v13[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  _RTL_CRITICAL_SECTION *v15; // [rsp+60h] [rbp+30h] BYREF
  __int64 v16; // [rsp+70h] [rbp+40h] BYREF
  __int64 v17; // [rsp+78h] [rbp+48h] BYREF

  *(_OWORD *)v13 = 0LL;
  v4 = 0LL;
  v16 = 0LL;
  v5 = 0LL;
  v17 = 0LL;
  v6 = this + 5;
  EnterCriticalSection(this + 5);
  v15 = v6;
  ViewInfoByFrame = ModalWindowExperienceManager::_FindViewInfoByFrame(
                      (__int64)&this[-4].LockSemaphore,
                      (__int64)a2,
                      v13);
  v8 = ViewInfoByFrame;
  if ( ViewInfoByFrame >= 0 )
  {
    v10 = v13[0];
    v11 = *((_QWORD *)v13[0] + 1);
    if ( v11 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v11 + 8LL))(*((_QWORD *)v13[0] + 1));
      v4 = v11;
      v16 = v11;
    }
    if ( *((_QWORD *)v10 + 7) )
    {
      v15 = (_RTL_CRITICAL_SECTION *)*((_QWORD *)v10 + 7);
      Microsoft::WRL::ComPtr<CActionExecutionBroker>::InternalAddRef((__int64 *)&v15);
      v5 = (ModalExperienceDialog *)v12;
      v15 = 0LL;
      v17 = v12;
      Microsoft::WRL::ComPtr<ModalExperienceDialog>::InternalRelease((__int64 *)&v15);
    }
    if ( v6 )
    {
      LeaveCriticalSection(v6);
    }
    if ( v5 )
    {
      ModalExperienceDialog::OnFramePositionChanged(v5);
    }
    if ( v4 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 96LL))(v4);
    }
    if ( v5 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>,ILightDismissNotification,IApplicationFrameTitleBarPinButtonHandler,Microsoft::WRL::FtmBase>::Release((__int64)v5);
    }
    if ( v4 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    if ( v13[1] )
    {
      std::_Ref_count_base::_Decref(v13[1]);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1170LL,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)ViewInfoByFrame);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v15);
    Microsoft::WRL::ComPtr<ModalExperienceDialog>::InternalRelease(&v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    if ( v13[1] )
    {
      std::_Ref_count_base::_Decref(v13[1]);
    }
    return v8;
  }
}
