/*
 * XREFs of std::unique_ptr_std::tuple__lambda_0cd68e455021265fb6ab02d509bbe74a____std::default_delete_std::tuple__lambda_0cd68e455021265fb6ab02d509bbe74a_______::_unique_ptr_std::tuple__lambda_0cd68e455021265fb6ab02d509bbe74a____std::default_delete_std::tuple__lambda_0cd68e455021265fb6ab02d509bbe74a_______ @ 0x18027CD4C
 * Callers:
 *     std::thread::_Invoke_std::tuple__lambda_0cd68e455021265fb6ab02d509bbe74a____0_ @ 0x18027CCF0 (std--thread--_Invoke_std--tuple__lambda_0cd68e455021265fb6ab02d509bbe74a____0_.c)
 *     ?_OnClientWindowReadyForPresentationChanged@FullscreenCXHExperienceManagerBase@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x18027E5D0 (-_OnClientWindowReadyForPresentationChanged@FullscreenCXHExperienceManagerBase@@AEAAJPEAUIClient.c)
 *     _FullscreenCXHExperienceManagerBase::_OnClientWindowReadyForPresentationChanged_::_1_::dtor$4 @ 0x1803BEB35 (_FullscreenCXHExperienceManagerBase--_OnClientWindowReadyForPresentationChanged_--_1_--dtor$4.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::unique_ptr_std::tuple__lambda_0cd68e455021265fb6ab02d509bbe74a____std::default_delete_std::tuple__lambda_0cd68e455021265fb6ab02d509bbe74a_______::_unique_ptr_std::tuple__lambda_0cd68e455021265fb6ab02d509bbe74a____std::default_delete_std::tuple__lambda_0cd68e455021265fb6ab02d509bbe74a_______(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    operator delete(v1, (const struct std::nothrow_t *)0x10);
}
