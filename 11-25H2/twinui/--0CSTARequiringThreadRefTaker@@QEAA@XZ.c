/*
 * XREFs of ??0CSTARequiringThreadRefTaker@@QEAA@XZ @ 0x180136538
 * Callers:
 *     ??$MakeAndInitialize@VCActivationErrorPopupHost@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCActivationErrorPopupHost@@@Z @ 0x1801344B4 (--$MakeAndInitialize@VCActivationErrorPopupHost@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCActiva.c)
 *     ??$MakeAndInitialize@VCFileUpdateResult@@UIFileUpdateResult@@AEAPEAUIFileUpdateRequest@Provider@Storage@Windows@@AEAPEAUIShellItem@@@Details@WRL@Microsoft@@YAJPEAPEAUIFileUpdateResult@@AEAPEAUIFileUpdateRequest@Provider@Storage@Windows@@AEAPEAUIShellItem@@@Z @ 0x180297BF8 (--$MakeAndInitialize@VCFileUpdateResult@@UIFileUpdateResult@@AEAPEAUIFileUpdateRequest@Provider@.c)
 *     ??0CSplashScreenEvents@@QEAA@XZ @ 0x180344BA0 (--0CSplashScreenEvents@@QEAA@XZ.c)
 *     ??0CSplashScreenUIController@@QEAA@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@AEAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@@Z @ 0x180345C94 (--0CSplashScreenUIController@@QEAA@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@AEAV-$shared_ptr@VCSpl.c)
 *     ??0CStorageLibraryUI@@QEAA@XZ @ 0x180351C70 (--0CStorageLibraryUI@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

CSTARequiringThreadRefTaker *__fastcall CSTARequiringThreadRefTaker::CSTARequiringThreadRefTaker(
        CSTARequiringThreadRefTaker *this)
{
  IUnknown **v2; // rcx

  *(_QWORD *)this = &CThreadRefTaker::`vftable';
  v2 = (IUnknown **)((char *)this + 8);
  *v2 = 0LL;
  SHGetThreadRef(v2);
  *(_QWORD *)this = &CThreadRefTaker::`vftable';
  return this;
}
