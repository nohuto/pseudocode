/*
 * XREFs of _LockScreenWidgetPackageHelperBase::TryInstallStoreApplicationAsync_::_1_::dtor$4 @ 0x180284903
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall LockScreenWidgetPackageHelperBase::TryInstallStoreApplicationAsync_::_1_::dtor_4(
        __int64 a1,
        __int64 a2)
{
  if ( *(_WORD *)(*(_QWORD *)(a2 + 112) + 10LL) )
  {
    *(_QWORD *)(a2 + 32) = 944LL;
    *(_QWORD *)(a2 + 40) = *(_QWORD *)(a2 + 112) - 112LL;
    operator delete(*(void **)(a2 + 40));
  }
}
