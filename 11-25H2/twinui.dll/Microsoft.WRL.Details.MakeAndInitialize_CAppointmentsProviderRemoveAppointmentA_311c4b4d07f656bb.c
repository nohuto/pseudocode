/*
 * XREFs of ??$MakeAndInitialize@VCAppointmentsProviderRemoveAppointmentActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAVCRemoveAppointmentOperation@@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEAVCRemoveAppointmentOperation@@@Z
 * Callers:
 *     ??R_lambda_d8c49c8fa3285360fd222d9d6c5e0a24_@@QEAAJAEAV?$CBasicResult@E$0A@@Internal@Windows@@@Z
 * Callees:
 *     ??0CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z
 *     ?QueryInterface@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIContactActivatedEventArgs@Activation@ApplicationModel@Windows@@UIContactCallActivatedEventArgs@678@@Details@WRL@Microsoft@@UEAAKXZ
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
  v4 = operator new(216LL, (const struct std::nothrow_t *)&std::nothrow);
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
    {
      Interface = CAppointmentsProviderRemoveAppointmentActivatedEventArgs::QueryInterface(
                    (CAppointmentsProviderRemoveAppointmentActivatedEventArgs *)((char *)v8 + 16),
                    &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e,
                    a1);
    }
    if ( v8 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactCallActivatedEventArgs>::Release((__int64)v8 + 16);
    }
  }
  else
  {
    Interface = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v11);
  return (unsigned int)Interface;
}
