/*
 * XREFs of ?_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CAJPEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEBUViewInfo@@W4ModalExperienceViewState@3456@@Z @ 0x18026DFB8
 * Callers:
 *     ?_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z @ 0x18003E2AC (-_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z.c)
 *     ?_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z @ 0x18003E7B8 (-_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Int.c)
 *     _lambda_53908e5c968a2c81e13f162f75a1ea49_::operator() @ 0x180265A48 (_lambda_53908e5c968a2c81e13f162f75a1ea49_--operator().c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_21606eb74f5d2ea88418dbfe02af0882___::Run @ 0x18026A590 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_21606eb74f5d2ea88418dbfe02af0882___--Run.c)
 *     ?_DismissView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@@Z @ 0x18026D4C0 (-_DismissView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_MakeAndInitializeOnSTAThread@VModalExperienceEventArgs@@UIModalExperienceEventArgs@ModalExperience@Shell@Internal@Windows@@V_lambda_b3b62708e6349d3f48386fe909b6ba5a_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIModalExperienceEventArgs@ModalExperience@Shell@12@AEBV_lambda_b3b62708e6349d3f48386fe909b6ba5a_@@@Z @ 0x1800F9C7C (--$_MakeAndInitializeOnSTAThread@VModalExperienceEventArgs@@UIModalExperienceEventArgs@ModalExpe.c)
 *     ??$AsyncInvokeAll@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@?$AsyncEventSourceT@U?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@Windows@@VGitEventSourceSupportsAgile@Internal@3@U?$InvokeModeOptions@$01@WRL@Microsoft@@$00Uerr_returncode_policy@wil@@@wil@@QEAAJAEBQEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@AEBQEAUIModalExperienceEventArgs@3456@@Z @ 0x180263368 (--$AsyncInvokeAll@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAU.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ModalWindowExperienceManager::_InvokeModalExperienceEventForExperience(
        __int64 a1,
        __int64 a2,
        int a3)
{
  __int64 v4; // rbx
  __int64 v5; // rdx
  int v6; // ecx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v11; // [rsp+20h] [rbp-20h] BYREF
  _QWORD v12[3]; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v14; // [rsp+60h] [rbp+20h] BYREF
  int v15; // [rsp+70h] [rbp+30h] BYREF
  __int64 v16; // [rsp+78h] [rbp+38h] BYREF

  v15 = a3;
  v14 = a1;
  v11 = 0LL;
  LODWORD(v16) = *(_DWORD *)(a2 + 40);
  v4 = a2 + 32;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  v12[0] = v4;
  v12[1] = &v15;
  v12[2] = &v16;
  v7 = Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<ModalExperienceEventArgs,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs,_lambda_b3b62708e6349d3f48386fe909b6ba5a_>(
         v6,
         v5,
         (void **)&v11,
         (__int64)v12);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 2491LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_6;
  }
  v16 = v11;
  v7 = wil::AsyncEventSourceT<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Windows::Internal::GitEventSourceSupportsAgile,Microsoft::WRL::InvokeModeOptions<2>,1,wil::err_returncode_policy>::AsyncInvokeAll<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>(
         *(PVOID *)(a2 + 64),
         &v14,
         &v16);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 2492LL;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return v8;
}
