/*
 * XREFs of ??1?$locked_struct@UThreadSafeData@BadgeWindow@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ @ 0x180101C2C
 * Callers:
 *     ??1EnterpriseChromeServiceProvider@@UEAA@XZ @ 0x180101B98 (--1EnterpriseChromeServiceProvider@@UEAA@XZ.c)
 *     ??1CHostedApplicationActivationManager@@EEAA@XZ @ 0x18014CCA4 (--1CHostedApplicationActivationManager@@EEAA@XZ.c)
 *     ??1BadgeWindow@@UEAA@XZ @ 0x1801DBC74 (--1BadgeWindow@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::locked_struct<BadgeWindow::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~locked_struct<BadgeWindow::ThreadSafeData,wil::details::Feature_AlwaysEnabled>(
        __int64 a1)
{
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 8));
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a1);
}
