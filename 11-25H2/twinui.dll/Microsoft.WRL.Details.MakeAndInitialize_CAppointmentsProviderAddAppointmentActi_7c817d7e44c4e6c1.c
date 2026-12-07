/*
 * XREFs of ??$MakeAndInitialize@VCAppointmentsProviderAddAppointmentActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIAddAppointmentOperation@AppointmentsProvider@Appointments@45@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEAUIAddAppointmentOperation@AppointmentsProvider@Appointments@56@@Z
 * Callers:
 *     ??R_lambda_057af976da9836dcb104ef90399b8150_@@QEAAJAEAVCHSTRINGResult@Internal@Windows@@@Z
 * Callees:
 *     ??0CAppointmentsProviderAddAppointmentActivatedEventArgs@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIAppointmentsProviderActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAppointmentsProviderAddAppointmentActivatedEventArgs@678@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIContactActivatedEventArgs@Activation@ApplicationModel@Windows@@UIContactCallActivatedEventArgs@678@@Details@WRL@Microsoft@@UEAAKXZ
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAppointmentsProviderAddAppointmentActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,Windows::ApplicationModel::Appointments::AppointmentsProvider::IAddAppointmentOperation *>(
        _QWORD *a1,
        struct IUnknown **a2)
{
  void *v4; // rax
  int Interface; // edi
  CAppointmentsProviderAddAppointmentActivatedEventArgs *v6; // rax
  struct IUnknown *v7; // r9
  CAppointmentsProviderAddAppointmentActivatedEventArgs *v8; // rbx
  enum AgileReferenceOptions v9; // edx
  void *v11; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = operator new(216LL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v4;
  if ( v4 )
  {
    v6 = CAppointmentsProviderAddAppointmentActivatedEventArgs::CAppointmentsProviderAddAppointmentActivatedEventArgs((CAppointmentsProviderAddAppointmentActivatedEventArgs *)v4);
    v7 = *a2;
    v11 = 0LL;
    v8 = v6;
    Interface = AgileGitPtr::Initialize(
                  (CAppointmentsProviderAddAppointmentActivatedEventArgs *)((char *)v6 + 208),
                  v9,
                  &GUID_ec4a9af3_620d_4c69_add7_9794e918081f,
                  v7);
    if ( Interface >= 0 )
    {
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IAppointmentsProviderActivatedEventArgs,Windows::ApplicationModel::Activation::IAppointmentsProviderAddAppointmentActivatedEventArgs>::QueryInterface(
                    (__int64)v8 + 16,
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
