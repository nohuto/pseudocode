/*
 * XREFs of ??$MakeAndInitialize@VCReplaceAppointmentOperation@@UIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@PEAUIAppointment@456@AEAV7@PEAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YAJPEAPEAUIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@$$QEAPEAUIAppointment@567@1$$QEAPEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x18015A5F8
 * Callers:
 *     ??R_lambda_05f3cc7b8d847fd5ad9f7c464deabe87_@@QEAAJAEAVCHSTRINGResult@Internal@Windows@@@Z @ 0x18015CE00 (--R_lambda_05f3cc7b8d847fd5ad9f7c464deabe87_@@QEAAJAEAVCHSTRINGResult@Internal@Windows@@@Z.c)
 * Callees:
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800220E4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CReplaceAppointmentOperation@@QEAA@XZ @ 0x18015C010 (--0CReplaceAppointmentOperation@@QEAA@XZ.c)
 *     ??4?$ComPtr@UIAppointment@Appointments@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x18015CC04 (--4-$ComPtr@UIAppointment@Appointments@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEA.c)
 *     ??4?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x18015CC54 (--4-$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVCAppointmen.c)
 *     ?Attach@?$ComPtr@VCReplaceAppointmentOperation@@@WRL@Microsoft@@QEAAXPEAVCReplaceAppointmentOperation@@@Z @ 0x18015E17C (-Attach@-$ComPtr@VCReplaceAppointmentOperation@@@WRL@Microsoft@@QEAAXPEAVCReplaceAppointmentOper.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180161D00 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIReplaceAp.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801629B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIReplaceAppointme.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180164C6C (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CReplaceAppointmentOperation,Windows::ApplicationModel::Appointments::AppointmentsProvider::IReplaceAppointmentOperation,CMemString<CMemString_PolicyCoTaskMem> &,Windows::ApplicationModel::Appointments::IAppointment *,CMemString<CMemString_PolicyCoTaskMem> &,CAppointmentHostedWindowActivationInfo *>(
        _QWORD *a1,
        const WCHAR **a2,
        __int64 *a3,
        const WCHAR **a4,
        _QWORD *a5)
{
  void *v9; // rax
  int Interface; // edi
  CReplaceAppointmentOperation *v11; // rax
  __int64 v12; // rbx
  const WCHAR *v13; // rsi
  __int64 v14; // rdi
  const WCHAR *v15; // rbp
  void *v17; // [rsp+20h] [rbp-28h] BYREF
  __int64 v18; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v9 = operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  v17 = v9;
  if ( !v9 )
  {
    Interface = -2147024882;
    goto LABEL_12;
  }
  v11 = CReplaceAppointmentOperation::CReplaceAppointmentOperation((CReplaceAppointmentOperation *)v9);
  v18 = 0LL;
  Microsoft::WRL::ComPtr<CReplaceAppointmentOperation>::Attach(&v18, v11);
  v12 = v18;
  v17 = 0LL;
  v13 = *a4;
  v14 = *a3;
  v15 = *a2;
  Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo>::operator=(v18 + 72, *a5);
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Appointments::IAppointment>::operator=(v12 + 64, v14);
  if ( v15 )
  {
    Interface = Windows::Internal::String::_InitializeHelper((HSTRING *)(v12 + 88), v15);
    if ( Interface < 0 )
      goto LABEL_7;
    if ( v13 )
    {
      Interface = Windows::Internal::String::_InitializeHelper((HSTRING *)(v12 + 96), v13);
LABEL_7:
      if ( Interface >= 0 )
        Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Appointments::AppointmentsProvider::IReplaceAppointmentOperation,Microsoft::WRL::FtmBase>::QueryInterface(
                      v12,
                      &GUID_f4903d9b_9e61_4de2_a732_2687c07d1de8,
                      a1);
      goto LABEL_10;
    }
  }
  Interface = -2147467261;
LABEL_10:
  if ( v12 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Appointments::AppointmentsProvider::IReplaceAppointmentOperation,Microsoft::WRL::FtmBase>::Release(v12);
LABEL_12:
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v17);
  return (unsigned int)Interface;
}
