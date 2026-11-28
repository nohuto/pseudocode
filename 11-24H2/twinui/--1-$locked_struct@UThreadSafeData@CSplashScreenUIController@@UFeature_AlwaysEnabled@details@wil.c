/*
 * XREFs of ??1?$locked_struct@UThreadSafeData@CSplashScreenUIController@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ @ 0x180346B9C
 * Callers:
 *     ??1CSplashScreenUIController@@UEAA@XZ @ 0x180346C3C (--1CSplashScreenUIController@@UEAA@XZ.c)
 * Callees:
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180110FB8 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::locked_struct<CSplashScreenUIController::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~locked_struct<CSplashScreenUIController::ThreadSafeData,wil::details::Feature_AlwaysEnabled>(
        char *a1)
{
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
  `eh vector destructor iterator'(
    a1,
    8LL,
    4LL,
    (void (__fastcall *)(char *))Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass>::~ComPtr<Windows::Foundation::IUriRuntimeClass>);
}
