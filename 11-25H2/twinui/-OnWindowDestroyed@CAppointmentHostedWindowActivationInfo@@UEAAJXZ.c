/*
 * XREFs of ?OnWindowDestroyed@CAppointmentHostedWindowActivationInfo@@UEAAJXZ @ 0x1801615E0
 * Callers:
 *     ??R_lambda_057af976da9836dcb104ef90399b8150_@@QEAAJAEAVCHSTRINGResult@Internal@Windows@@@Z @ 0x18015CDAC (--R_lambda_057af976da9836dcb104ef90399b8150_@@QEAAJAEAVCHSTRINGResult@Internal@Windows@@@Z.c)
 *     ??R_lambda_05f3cc7b8d847fd5ad9f7c464deabe87_@@QEAAJAEAVCHSTRINGResult@Internal@Windows@@@Z @ 0x18015CF10 (--R_lambda_05f3cc7b8d847fd5ad9f7c464deabe87_@@QEAAJAEAVCHSTRINGResult@Internal@Windows@@@Z.c)
 *     ??R_lambda_d8c49c8fa3285360fd222d9d6c5e0a24_@@QEAAJAEAV?$CBasicResult@E$0A@@Internal@Windows@@@Z @ 0x18015D1D4 (--R_lambda_d8c49c8fa3285360fd222d9d6c5e0a24_@@QEAAJAEAV-$CBasicResult@E$0A@@Internal@Windows@@@Z.c)
 *     ?OnCanceled@CAppointmentHostedWindowActivationInfo@@UEAAJXZ @ 0x180161220 (-OnCanceled@CAppointmentHostedWindowActivationInfo@@UEAAJXZ.c)
 *     ?OnWindowDestroyed@CAppointmentHostedWindowActivationInfo@@WEI@EAAJXZ @ 0x1801616A0 (-OnWindowDestroyed@CAppointmentHostedWindowActivationInfo@@WEI@EAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::OnWindowDestroyed(
        CAppointmentHostedWindowActivationInfo *this)
{
  __int64 v2; // rbx
  __int64 *v3; // rbx
  __int64 v4; // rbx
  __int64 *v5; // rbx

  if ( *((_DWORD *)this + 24) == 1 )
  {
    v2 = *((_QWORD *)this + 13);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v2 + 8) + 24LL))(*(_QWORD *)(v2 + 8), 0LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(v2 + 8));
    v3 = (__int64 *)*((_QWORD *)this + 13);
    if ( v3 )
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v3 + 1);
      operator delete(v3, (const struct std::nothrow_t *)0x10);
    }
    *((_QWORD *)this + 13) = 0LL;
LABEL_9:
    *((_DWORD *)this + 24) = 0;
    return 0LL;
  }
  if ( *((_DWORD *)this + 24) == 2 )
  {
    v4 = *((_QWORD *)this + 14);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v4 + 8) + 24LL))(*(_QWORD *)(v4 + 8), 0LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(v4 + 8));
    v5 = (__int64 *)*((_QWORD *)this + 14);
    if ( v5 )
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v5 + 1);
      operator delete(v5, (const struct std::nothrow_t *)0x10);
    }
    *((_QWORD *)this + 14) = 0LL;
    goto LABEL_9;
  }
  return 0LL;
}
