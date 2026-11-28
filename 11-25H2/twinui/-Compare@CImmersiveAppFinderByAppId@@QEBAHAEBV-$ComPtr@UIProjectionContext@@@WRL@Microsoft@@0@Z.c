/*
 * XREFs of ?Compare@CImmersiveAppFinderByAppId@@QEBAHAEBV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@0@Z @ 0x1802C5494
 * Callers:
 *     ?HandleClosingPresenterView@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAUIImmersiveApplicationArrayService@@PEAPEAU2@@Z @ 0x18003AC28 (-HandleClosingPresenterView@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAUIImmersiveAp.c)
 *     ??$FindEx@VCImmersiveAppFinderByAppId@@@?$CTSimpleFixedArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QEBAJAEBVCImmersiveAppFinderByAppId@@AEBV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1800BF774 (--$FindEx@VCImmersiveAppFinderByAppId@@@-$CTSimpleFixedArray@V-$ComPtr@UIProjectionContext@@@WRL.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CImmersiveAppFinderByAppId::Compare(_QWORD *a1, __int64 *a2, __int64 a3)
{
  __int64 v3; // rdi
  int (__fastcall *v5)(__int64, __int64 *); // rbx
  BOOL v6; // ebx
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF
  __int64 v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = a3;
  v3 = *a2;
  LODWORD(v9) = 0;
  v8 = 0LL;
  v5 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 96LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v8);
  if ( v5(v3, &v8) >= 0 )
    (*(void (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v8 + 88LL))(v8, *a1, &v9);
  v6 = v9 != 0;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v8);
  return (unsigned int)(v6 - 1);
}
