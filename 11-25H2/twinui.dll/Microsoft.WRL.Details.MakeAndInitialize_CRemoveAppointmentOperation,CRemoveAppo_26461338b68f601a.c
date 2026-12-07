/*
 * XREFs of ??$MakeAndInitialize@VCRemoveAppointmentOperation@@V1@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@AEAUDateTime@Foundation@Windows@@AEAV2@PEAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YAJPEAPEAVCRemoveAppointmentOperation@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@AEAUDateTime@Foundation@Windows@@1$$QEAPEAVCAppointmentHostedWindowActivationInfo@@@Z
 * Callers:
 *     ??R_lambda_d8c49c8fa3285360fd222d9d6c5e0a24_@@QEAAJAEAV?$CBasicResult@E$0A@@Internal@Windows@@@Z
 * Callees:
 *     ??0CRemoveAppointmentOperation@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VCRemoveAppointmentOperation@@@WRL@Microsoft@@QEAAXPEAVCRemoveAppointmentOperation@@@Z
 *     ?InternalRelease@?$ComPtr@VCRemoveAppointmentOperation@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@CRemoveAppointmentOperation@@QEAAJPEBGUDateTime@Foundation@Windows@@0PEAVCAppointmentHostedWindowActivationInfo@@@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CRemoveAppointmentOperation,CRemoveAppointmentOperation,CMemString<CMemString_PolicyCoTaskMem> &,Windows::Foundation::DateTime &,CMemString<CMemString_PolicyCoTaskMem> &,CAppointmentHostedWindowActivationInfo *>(
        __int64 *a1,
        const WCHAR **a2,
        __int64 *a3,
        const WCHAR **a4,
        __int64 *a5)
{
  void *v9; // rax
  int v10; // edi
  CRemoveAppointmentOperation *v11; // rax
  const WCHAR *v12; // r9
  __int64 v13; // rbx
  __int64 v14; // r8
  __int64 v15; // rcx
  const WCHAR *v16; // rdx
  volatile int *v17; // rdx
  signed __int64 v18; // rax
  signed __int64 v19; // rtt
  void *v21; // [rsp+30h] [rbp-18h] BYREF
  __int64 v22; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v9 = operator new(96LL, (const struct std::nothrow_t *)&std::nothrow);
  v21 = v9;
  if ( v9 )
  {
    v11 = CRemoveAppointmentOperation::CRemoveAppointmentOperation((CRemoveAppointmentOperation *)v9);
    v22 = 0LL;
    Microsoft::WRL::ComPtr<CRemoveAppointmentOperation>::Attach(&v22, (__int64)v11);
    v12 = *a4;
    v13 = v22;
    v14 = *a3;
    v15 = *a5;
    v16 = *a2;
    v21 = 0LL;
    v10 = CRemoveAppointmentOperation::RuntimeClassInitialize(v22, v16, v14, v12, v15);
    if ( v10 >= 0 )
    {
      if ( v13 )
      {
        v18 = *(_QWORD *)(v13 + 56);
        while ( v18 >= 0 )
        {
          if ( (_DWORD)v18 != 0x7FFFFFFF )
          {
            v19 = v18;
            v18 = _InterlockedCompareExchange64((volatile signed __int64 *)(v13 + 56), v18 + 1, v18);
            if ( v19 != v18 )
            {
              continue;
            }
          }
          goto LABEL_12;
        }
        Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v18 + 16), v17);
LABEL_12:
        v13 = v22;
      }
      *a1 = v13;
      Microsoft::WRL::ComPtr<CRemoveAppointmentOperation>::InternalRelease(&v22);
      v10 = 0;
    }
    else
    {
      Microsoft::WRL::ComPtr<CRemoveAppointmentOperation>::InternalRelease(&v22);
    }
  }
  else
  {
    v10 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v21);
  return (unsigned int)v10;
}
