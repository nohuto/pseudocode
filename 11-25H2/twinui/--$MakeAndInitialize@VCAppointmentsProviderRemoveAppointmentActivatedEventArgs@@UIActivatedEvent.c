/*
 * XREFs of ??$MakeAndInitialize@VCAppointmentsProviderRemoveAppointmentActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAVCRemoveAppointmentOperation@@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEAVCRemoveAppointmentOperation@@@Z @ 0x180159FC8
 * Callers:
 *     ??R_lambda_d8c49c8fa3285360fd222d9d6c5e0a24_@@QEAAJAEAV?$CBasicResult@E$0A@@Internal@Windows@@@Z @ 0x18015D1D4 (--R_lambda_d8c49c8fa3285360fd222d9d6c5e0a24_@@QEAAJAEAV-$CBasicResult@E$0A@@Internal@Windows@@@Z.c)
 * Callees:
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800220F4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x18004AFA4 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@QEAA@XZ @ 0x18015BDF0 (--0CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@QEAA@XZ.c)
 *     ?QueryInterface@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180162490 (-QueryInterface@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@UEAAJAEBU_GUID@@PEAPEA.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIContactActivatedEventArgs@Activation@ApplicationModel@Windows@@UIContactCallActivatedEventArgs@678@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180162F80 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventAr.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAppointmentsProviderRemoveAppointmentActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,CRemoveAppointmentOperation *>(
        void **a1,
        struct IUnknown **a2)
{
  void *v4; // rax
  int Interface; // edi
  CAppointmentsProviderRemoveAppointmentActivatedEventArgs *v6; // rax
  struct IUnknown *v7; // r9
  CAppointmentsProviderRemoveAppointmentActivatedEventArgs *v8; // rbx
  enum AgileReferenceOptions v9; // edx
  void *v11; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = operator new(0xD8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v4;
  if ( v4 )
  {
    v6 = CAppointmentsProviderRemoveAppointmentActivatedEventArgs::CAppointmentsProviderRemoveAppointmentActivatedEventArgs((CAppointmentsProviderRemoveAppointmentActivatedEventArgs *)v4);
    v7 = *a2;
    v11 = 0LL;
    v8 = v6;
    Interface = AgileGitPtr::Initialize(
                  (CAppointmentsProviderRemoveAppointmentActivatedEventArgs *)((char *)v6 + 208),
                  v9,
                  &GUID_08b66aba_fe33_46cd_a50c_a8ffb3260537,
                  v7);
    if ( Interface >= 0 )
      Interface = CAppointmentsProviderRemoveAppointmentActivatedEventArgs::QueryInterface(
                    (CAppointmentsProviderRemoveAppointmentActivatedEventArgs *)((char *)v8 + 16),
                    &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e,
                    a1);
    if ( v8 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactCallActivatedEventArgs>::Release((char *)v8 + 16);
  }
  else
  {
    Interface = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v11);
  return (unsigned int)Interface;
}
