/*
 * XREFs of ??$GetDeferral@VCHSTRINGResult@Internal@Windows@@@CResultBase@Internal@Windows@@QEAA?AV?$AsyncDeferral@VCHSTRINGResult@Internal@Windows@@@12@AEAVCHSTRINGResult@12@@Z @ 0x180159438
 * Callers:
 *     ??R_lambda_057af976da9836dcb104ef90399b8150_@@QEAAJAEAVCHSTRINGResult@Internal@Windows@@@Z @ 0x18015CDAC (--R_lambda_057af976da9836dcb104ef90399b8150_@@QEAAJAEAVCHSTRINGResult@Internal@Windows@@@Z.c)
 *     ??R_lambda_05f3cc7b8d847fd5ad9f7c464deabe87_@@QEAAJAEAVCHSTRINGResult@Internal@Windows@@@Z @ 0x18015CF10 (--R_lambda_05f3cc7b8d847fd5ad9f7c464deabe87_@@QEAAJAEAVCHSTRINGResult@Internal@Windows@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C11C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall Windows::Internal::CResultBase::GetDeferral<Windows::Internal::CHSTRINGResult>(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  void (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rdi
  void (__fastcall *v7)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v8; // rax
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  v3 = *(void (__fastcall ****)(_QWORD, GUID *, __int64 *))a1;
  v10 = 0LL;
  v7 = **v3;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
  v7(v3, &GUID_5fb52445_1407_4f25_9aa4_ac25bb3a9606, &v10);
  v8 = v10;
  *(_BYTE *)(a1 + 9) = 1;
  *a2 = a3;
  a2[1] = v8;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(a2 + 1);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
  return a2;
}
