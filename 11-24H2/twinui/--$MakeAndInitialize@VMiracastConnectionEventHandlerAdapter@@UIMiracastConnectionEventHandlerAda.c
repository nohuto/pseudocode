/*
 * XREFs of ??$MakeAndInitialize@VMiracastConnectionEventHandlerAdapter@@UIMiracastConnectionEventHandlerAdapter@@AEAPEAUIMiracastConnectionEventHandler@@@Details@WRL@Microsoft@@YAJPEAPEAUIMiracastConnectionEventHandlerAdapter@@AEAPEAUIMiracastConnectionEventHandler@@@Z @ 0x1802F9980
 * Callers:
 *     ?RegisterForConnectionEvents@MiracastConnection@@UEAAJPEAUIMiracastConnectionEventHandler@@PEAUEventRegistrationToken@@PEAW4MiracastConnectionState@@@Z @ 0x1802FB380 (-RegisterForConnectionEvents@MiracastConnection@@UEAAJPEAUIMiracastConnectionEventHandler@@PEAUE.c)
 * Callees:
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800220E4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x18004AF94 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIMiracastConnectionEventHandlerAdapter@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x1802F9AB8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIMiracastConnectionEventHandlerAdapte.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<MiracastConnectionEventHandlerAdapter,IMiracastConnectionEventHandlerAdapter,IMiracastConnectionEventHandler * &>(
        _QWORD *a1,
        struct IUnknown **a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  int v6; // edi
  enum AgileReferenceOptions v7; // edx
  __int64 v8; // rax
  _QWORD *v9; // rcx
  void *v11; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  v11 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMiracastConnectionEventHandlerAdapter,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMiracastConnectionEventHandlerAdapter,Microsoft::WRL::FtmBase>(v4);
    *v5 = &MiracastConnectionEventHandlerAdapter::`vftable'{for `IMiracastConnectionEventHandlerAdapter'};
    v5[1] = &MiracastConnectionEventHandlerAdapter::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    v5[6] = 0LL;
    v11 = 0LL;
    v6 = AgileGitPtr::Initialize((AgileGitPtr *)(v5 + 6), v7, &GUID_05fc786d_eb22_47a3_90a9_fd5ea5691da4, *a2);
    v8 = *v5;
    v9 = v5;
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, _QWORD *))v8)(
             v5,
             &GUID_d0de459a_b8f1_45fc_a97a_a36675b2c0b9,
             a1);
      v8 = *v5;
      v9 = v5;
    }
    (*(void (__fastcall **)(_QWORD *))(v8 + 16))(v9);
  }
  else
  {
    v6 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v11);
  return (unsigned int)v6;
}
