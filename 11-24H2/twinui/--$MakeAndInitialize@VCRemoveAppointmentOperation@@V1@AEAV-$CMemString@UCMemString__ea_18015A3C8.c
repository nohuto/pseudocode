/*
 * XREFs of ??$MakeAndInitialize@VCRemoveAppointmentOperation@@V1@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@AEAV2@PEAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YAJPEAPEAVCRemoveAppointmentOperation@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@1$$QEAPEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x18015A3C8
 * Callers:
 *     ??R_lambda_d8c49c8fa3285360fd222d9d6c5e0a24_@@QEAAJAEAV?$CBasicResult@E$0A@@Internal@Windows@@@Z @ 0x18015D0C4 (--R_lambda_d8c49c8fa3285360fd222d9d6c5e0a24_@@QEAAJAEAV-$CBasicResult@E$0A@@Internal@Windows@@@Z.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800138B0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800220E4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CRemoveAppointmentOperation@@QEAA@XZ @ 0x18015BF70 (--0CRemoveAppointmentOperation@@QEAA@XZ.c)
 *     ??4?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x18015CC54 (--4-$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVCAppointmen.c)
 *     ?Attach@?$ComPtr@VCRemoveAppointmentOperation@@@WRL@Microsoft@@QEAAXPEAVCRemoveAppointmentOperation@@@Z @ 0x18015E148 (-Attach@-$ComPtr@VCRemoveAppointmentOperation@@@WRL@Microsoft@@QEAAXPEAVCRemoveAppointmentOperat.c)
 *     ?InternalRelease@?$ComPtr@VCRemoveAppointmentOperation@@@WRL@Microsoft@@IEAAKXZ @ 0x180161028 (-InternalRelease@-$ComPtr@VCRemoveAppointmentOperation@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180164C6C (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CRemoveAppointmentOperation,CRemoveAppointmentOperation,CMemString<CMemString_PolicyCoTaskMem> &,CMemString<CMemString_PolicyCoTaskMem> &,CAppointmentHostedWindowActivationInfo *>(
        _QWORD *a1,
        const WCHAR **a2,
        const WCHAR **a3,
        __int64 *a4)
{
  void *v8; // rax
  CRemoveAppointmentOperation *v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rdx
  const WCHAR *v13; // rsi
  const WCHAR *v14; // rdi
  volatile int *v15; // rdx
  int v16; // edi
  signed __int64 v17; // rax
  signed __int64 v18; // rtt
  void *v19[2]; // [rsp+20h] [rbp-10h] BYREF
  __int64 v20; // [rsp+50h] [rbp+20h] BYREF

  *a1 = 0LL;
  v8 = operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  v19[0] = v8;
  if ( !v8 )
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(v19);
    return 2147942414LL;
  }
  v10 = CRemoveAppointmentOperation::CRemoveAppointmentOperation((CRemoveAppointmentOperation *)v8);
  v20 = 0LL;
  Microsoft::WRL::ComPtr<CRemoveAppointmentOperation>::Attach(&v20, v10);
  v11 = v20;
  v12 = *a4;
  v19[0] = 0LL;
  v13 = *a3;
  v14 = *a2;
  Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo>::operator=(v20 + 64, v12);
  if ( !v14 )
    goto LABEL_17;
  v16 = Windows::Internal::String::_InitializeHelper((HSTRING *)(v11 + 72), v14);
  if ( v16 < 0 )
    goto LABEL_7;
  if ( !v13 )
  {
LABEL_17:
    v16 = -2147467261;
    goto LABEL_18;
  }
  v16 = Windows::Internal::String::_InitializeHelper((HSTRING *)(v11 + 80), v13);
LABEL_7:
  if ( v16 < 0 )
  {
LABEL_18:
    Microsoft::WRL::ComPtr<CRemoveAppointmentOperation>::InternalRelease(&v20);
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(v19);
    return (unsigned int)v16;
  }
  if ( v11 )
  {
    v17 = *(_QWORD *)(v11 + 56);
    while ( v17 >= 0 )
    {
      if ( (_DWORD)v17 != 0x7FFFFFFF )
      {
        v18 = v17;
        v17 = _InterlockedCompareExchange64((volatile signed __int64 *)(v11 + 56), v17 + 1, v17);
        if ( v18 != v17 )
          continue;
      }
      goto LABEL_15;
    }
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v17 + 16), v15);
LABEL_15:
    v11 = v20;
  }
  *a1 = v11;
  Microsoft::WRL::ComPtr<CRemoveAppointmentOperation>::InternalRelease(&v20);
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(v19);
  return 0LL;
}
