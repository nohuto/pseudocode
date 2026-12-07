/*
 * XREFs of ??$CreateActivationFactory@V?$SimpleSealedActivationFactory@VInternalFeedbackBroker@Feedback@Internal@Windows@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivationFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?AddRef@?$ActivationFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$01@WRL@Microsoft@@UEAAKXZ
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$0N@@WRL@Microsoft@@$0A@UIActivationFactory@@VNil@Details@23@V5623@V5623@V5623@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?Release@?$ActivationFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall Microsoft::WRL::Details::CreateActivationFactory<Microsoft::WRL::SimpleSealedActivationFactory<Windows::Internal::Feedback::InternalFeedbackBroker,0>>(
        _BYTE *a1,
        __int64 a2,
        const struct _GUID *a3,
        __int64 a4)
{
  __int64 v6; // rbx
  void *v9; // rax
  _QWORD *v10; // rdi
  int CanCastTo; // edi
  volatile int *v12; // rdx
  volatile int *v13; // rdx
  volatile int *v14; // rdx
  __int64 result; // rax
  void *v16; // [rsp+20h] [rbp-28h] BYREF

  v6 = 0LL;
  v9 = operator new(40LL, (const struct std::nothrow_t *)&std::nothrow);
  v16 = v9;
  v10 = v9;
  if ( v9 )
  {
    Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>((__int64)v9);
    v16 = 0LL;
    *v10 = &Microsoft::WRL::SimpleSealedActivationFactory<Windows::Internal::Feedback::InternalFeedbackBroker,0>::`vftable';
    Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,2>::AddRef(
      (__int64)v10,
      v12);
    v6 = (__int64)v10;
    Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
      (__int64)v10,
      v13);
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v16);
  if ( CanCastTo < 0
    || (CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,0,IActivationFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CanCastTo(
                      v6,
                      a3,
                      a4),
        CanCastTo < 0) )
  {
    if ( v6 )
    {
      Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
        v6,
        v14);
    }
    return (unsigned int)CanCastTo;
  }
  else
  {
    if ( (*a1 & 4) == 0 )
    {
      Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v6 + 12), v14);
    }
    *(_DWORD *)(v6 + 32) = *(_DWORD *)a1;
    result = 0LL;
    *(_QWORD *)(v6 + 24) = a2;
  }
  return result;
}
