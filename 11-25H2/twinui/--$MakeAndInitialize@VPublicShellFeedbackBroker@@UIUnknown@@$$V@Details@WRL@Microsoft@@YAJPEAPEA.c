/*
 * XREFs of ??$MakeAndInitialize@VPublicShellFeedbackBroker@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18021C474
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VPublicShellFeedbackBroker@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C15B0 (-CreateInstance@-$SimpleClassFactory@VPublicShellFeedbackBroker@@$0A@@WRL@Microsoft@@UEAAJPEAUIU.c)
 * Callees:
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800220F4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFeedbackHubAppInfo@@UIStepsRecording@@U?$ChainInterfaces@UIStringFeedback2@@UIStringFeedback@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIConnectionPoint@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180042B00 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFeedbackHubAppI.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@V?$FtmBaseEnableIfAgile@$00@@@Details@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180043658 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$ImplementsMarker@V-$.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x18005A7F0 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0PublicShellFeedbackBroker@@QEAA@XZ @ 0x18021C5E4 (--0PublicShellFeedbackBroker@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<PublicShellFeedbackBroker,IUnknown,>(
        PublicShellFeedbackBroker **a1)
{
  void *v2; // rax
  int CanCastTo; // ebx
  PublicShellFeedbackBroker *v4; // rsi
  const struct _GUID *v5; // rcx
  const struct _GUID *v6; // rcx
  const struct _GUID *v7; // rcx
  PublicShellFeedbackBroker *v8; // r8
  volatile int *v9; // rdx
  const struct _GUID *v10; // rcx
  PublicShellFeedbackBroker *v11; // r8
  const struct _GUID *v12; // rcx
  PublicShellFeedbackBroker *v13; // r8
  _DWORD *v14; // r9
  void *v16; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v16 = v2;
  if ( !v2 )
  {
    CanCastTo = -2147024882;
    goto LABEL_21;
  }
  v4 = PublicShellFeedbackBroker::PublicShellFeedbackBroker((PublicShellFeedbackBroker *)v2);
  v16 = 0LL;
  *a1 = 0LL;
  if ( !InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    if ( InlineIsEqualGUID(v5, &GUID_06c1d185_6035_4728_81d9_ee4bd2bea71a) )
    {
      *a1 = v4;
LABEL_6:
      CanCastTo = 0;
LABEL_17:
      (*(void (__fastcall **)(PublicShellFeedbackBroker *))(*(_QWORD *)*a1 + 8LL))(*a1);
      goto LABEL_19;
    }
    if ( InlineIsEqualGUID(v6, &GUID_d53039d4_2ec3_4918_a448_a74bb29b0e99) )
    {
      *a1 = v8;
      goto LABEL_6;
    }
    if ( InlineIsEqualGUID(v7, &GUID_64aba976_05de_4454_a28f_23d25adb8f1e)
      || InlineIsEqualGUID(v10, &GUID_01a9a116_5e4d_42f3_bdc6_35511c93362a) )
    {
      *a1 = v11;
    }
    else
    {
      if ( !InlineIsEqualGUID(v12, &GUID_b196b286_bab4_101a_b69c_00aa00341d07) )
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<FtmBaseEnableIfAgile<1>>>::CanCastTo(
                      (__int64)v13 + 8,
                      v14,
                      a1);
LABEL_16:
        if ( CanCastTo < 0 )
          goto LABEL_19;
        goto LABEL_17;
      }
      *a1 = v13;
    }
    CanCastTo = 0;
    goto LABEL_16;
  }
  *a1 = v4;
  (*(void (__fastcall **)(PublicShellFeedbackBroker *))(*(_QWORD *)v4 + 8LL))(v4);
  CanCastTo = 0;
LABEL_19:
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFeedbackHubAppInfo,IStepsRecording,Microsoft::WRL::ChainInterfaces<IStringFeedback2,IStringFeedback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IConnectionPoint,Microsoft::WRL::FtmBase>::Release(
      (__int64)v4,
      v9);
LABEL_21:
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v16);
  return (unsigned int)CanCastTo;
}
