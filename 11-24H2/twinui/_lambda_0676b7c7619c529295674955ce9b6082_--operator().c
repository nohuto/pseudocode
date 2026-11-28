/*
 * XREFs of _lambda_0676b7c7619c529295674955ce9b6082_::operator() @ 0x18006B584
 * Callers:
 *     ?FindApplicationController@CInputDialExperienceManager@@UEAAJPEAUHWND__@@PEA_NPEAPEAU2@@Z @ 0x1800FCFA0 (-FindApplicationController@CInputDialExperienceManager@@UEAAJPEAUHWND__@@PEA_NPEAPEAU2@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18003562C (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180035DC4 (-Destroy@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180035EF0 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VInputDialTelemetry@InputDial@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180035F10 (-reset@-$shared_object@V-$ActivityData@VInputDialTelemetry@InputDial@@U_TlgReflectorTag_Param0Is.c)
 *     ?Stop@FindApplicationControllerActivity@InputDialTelemetry@InputDial@@QEAAXPEAUHWND__@@0_N0@Z @ 0x18006B750 (-Stop@FindApplicationControllerActivity@InputDialTelemetry@InputDial@@QEAAXPEAUHWND__@@0_N0@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800F671C (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKV-$ComPtr@UI.c)
 *     ?StartActivity@FindApplicationControllerActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x1800FD790 (-StartActivity@FindApplicationControllerActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ??1?$ActivityData@VInputDialTelemetry@InputDial@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180109900 (--1-$ActivityData@VInputDialTelemetry@InputDial@@U_TlgReflectorTag_Param0IsProviderType@@@-$Acti.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?_Erase_unchecked@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@$0A@@std@@@std@@AEAAPEAU?$_Tree_node@U?$pair@QEAUHWND__@@_K@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@_K@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x180233C14 (-_Erase_unchecked@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@_KU-$less@PEAUHWND__@@@std@@V-$allocator@U.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_0676b7c7619c529295674955ce9b6082_::operator()(__int64 a1)
{
  HWND *v2; // r14
  HWND ModernAppWindow; // rdi
  bool **v4; // r15
  HWND **v5; // r12
  __int64 v6; // rsi
  __int64 v7; // rbx
  DWORD v9; // [rsp+30h] [rbp-D0h] BYREF
  DWORD dwProcessId; // [rsp+34h] [rbp-CCh] BYREF
  __int64 v11; // [rsp+38h] [rbp-C8h] BYREF
  void **v12; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v13[272]; // [rsp+48h] [rbp-B8h] BYREF
  volatile signed __int32 *v14; // [rsp+158h] [rbp+58h] BYREF
  _BYTE v15[48]; // [rsp+160h] [rbp+60h] BYREF

  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v12,
    (__int64)"FindApplicationControllerActivity");
  v12 = &InputDial::InputDialTelemetry::FindApplicationControllerActivity::`vftable';
  InputDial::InputDialTelemetry::FindApplicationControllerActivity::StartActivity((InputDial::InputDialTelemetry::FindApplicationControllerActivity *)&v12);
  v2 = *(HWND **)a1;
  ModernAppWindow = **(HWND **)a1;
  v4 = *(bool ***)(a1 + 8);
  **v4 = 0;
  v5 = *(HWND ***)(a1 + 16);
  **v5 = 0LL;
  if ( (unsigned int)IsShellFrameWindow(*v2) )
    ModernAppWindow = (HWND)GetModernAppWindow(*v2);
  if ( ModernAppWindow )
  {
    dwProcessId = 0;
    if ( GetWindowThreadProcessId(ModernAppWindow, &dwProcessId) )
    {
      v6 = *(_QWORD *)(a1 + 24);
      v7 = **(_QWORD **)(v6 + 608);
      v11 = v7;
      while ( v7 != *(_QWORD *)(v6 + 608) )
      {
        v9 = 0;
        if ( GetWindowThreadProcessId(*(HWND *)(v7 + 32), &v9) )
        {
          if ( dwProcessId == v9 )
          {
            **v4 = 1;
            **v5 = *(HWND *)(v7 + 32);
            break;
          }
          std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>>,std::_Iterator_base0>::operator++(&v11);
          v7 = v11;
        }
        else
        {
          v7 = std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::_Erase_unchecked(
                 v6 + 608,
                 v7);
          v11 = v7;
        }
      }
    }
  }
  InputDial::InputDialTelemetry::FindApplicationControllerActivity::Stop(
    (InputDial::InputDialTelemetry::FindApplicationControllerActivity *)&v12,
    *v2,
    ModernAppWindow,
    **v4,
    **v5);
  v12 = &InputDial::InputDialTelemetry::FindApplicationControllerActivity::`vftable';
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((__int64)&v12);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v15);
  wil::details::shared_object<wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType>>::reset(&v14);
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType>(v13);
  return 0LL;
}
