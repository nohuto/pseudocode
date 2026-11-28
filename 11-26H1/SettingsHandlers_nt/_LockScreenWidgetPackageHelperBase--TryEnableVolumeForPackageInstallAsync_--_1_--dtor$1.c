/*
 * XREFs of _LockScreenWidgetPackageHelperBase::TryEnableVolumeForPackageInstallAsync_::_1_::dtor$1 @ 0x1802843A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall LockScreenWidgetPackageHelperBase::TryEnableVolumeForPackageInstallAsync_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  if ( *(_WORD *)(*(_QWORD *)(a2 + 96) + 10LL) )
  {
    *(_QWORD *)(a2 + 32) = 272LL;
    *(_QWORD *)(a2 + 40) = *(_QWORD *)(a2 + 96) - 112LL;
    operator delete(*(void **)(a2 + 40));
  }
}
