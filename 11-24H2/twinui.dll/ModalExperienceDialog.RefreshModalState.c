/*
 * XREFs of ?RefreshModalState@ModalExperienceDialog@@AEAAJXZ
 * Callers:
 *     ?OnDismissed@ModalExperienceDialog@@QEAAXXZ
 *     ?OnSplashScreenDismissed@ModalExperienceDialog@@QEAAJXZ
 *     ?RuntimeClassInitialize@ModalExperienceDialog@@QEAAJPEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@W4ModalExperienceDialogConfigFlags@@@Z
 *     _lambda_585eb69854ab49d3b576d2a174270b4b_::operator()
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DismissExperience@ModalExperienceDialog@@AEAAXXZ
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CUIPopupHelper@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_93dca31ea19bab29293211be26f69c10__&___lambda_93dca31ea19bab29293211be26f69c10__&_
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ModalExperienceDialog::RefreshModalState(
        ModalExperienceDialog *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v5; // edi
  volatile signed __int32 **v6; // rax
  __int64 v7; // rbx
  volatile signed __int32 *v8; // rcx
  int v9; // edi
  ModalExperienceDialog *v11; // [rsp+30h] [rbp-18h] BYREF
  __int64 v12[2]; // [rsp+38h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  volatile signed __int32 *v14; // [rsp+50h] [rbp+8h] BYREF
  ModalExperienceDialog *v15; // [rsp+58h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CUIPopupHelper>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CUIPopupHelper>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  v15 = this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v15);
  v11 = this;
  v12[0] = (__int64)this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v12);
  v5 = *((_DWORD *)this + 66);
  v6 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_93dca31ea19bab29293211be26f69c10______lambda_93dca31ea19bab29293211be26f69c10____(
         &v14,
         &v11);
  v7 = (__int64)*v6;
  *v6 = 0LL;
  v8 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v8);
  }
  v9 = SHTaskPoolQueueTask(3LL, 2LL, v5, 0LL, v7, 0LL);
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( v9 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      3365LL,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v9);
    ModalExperienceDialog::DismissExperience(this);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v12);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v15);
  return 0LL;
}
