/*
 * XREFs of ?RuntimeClassInitialize@HostedApplication@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIPrivilegedWindowOwnershipOperations@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VHostedApplication@@UIHostedApplication@@AEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIPrivilegedWindowOwnershipOperations@@@Details@WRL@Microsoft@@YAJPEAPEAUIHostedApplication@@AEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@$$QEAPEAUIPrivilegedWindowOwnershipOperations@@@Z
 *     ??$MakeAndInitialize@VHostedApplication@@UIHostedApplication@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIPrivilegedWindowOwnershipOperations@@AEBQEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAUIHostedApplication@@$$QEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@$$QEAPEAUIPrivilegedWindowOwnershipOperations@@AEBQEAUHWND__@@@Z
 * Callees:
 *     ??4?$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDeviceManager@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall HostedApplication::RuntimeClassInitialize(
        HostedApplication *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2,
        struct IPrivilegedWindowOwnershipOperations *a3)
{
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=((__int64 *)this + 7, (__int64)a2);
  if ( *((struct IPrivilegedWindowOwnershipOperations **)this + 9) != a3 )
  {
    if ( a3 )
    {
      (*(void (__fastcall **)(struct IPrivilegedWindowOwnershipOperations *))(*(_QWORD *)a3 + 8LL))(a3);
    }
    v6 = *((_QWORD *)this + 9);
    *((_QWORD *)this + 9) = a3;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  }
  return 0LL;
}
