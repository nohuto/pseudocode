/*
 * XREFs of ?StartFileUpdate@CAppInstanceView@@UEAAJPEAUIShellItem@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UICachedFileUpdaterEventSink@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UICachedFileUpdaterEventSink@@@WRL@Microsoft@@@Details@12@@Z
 *     ?_LocalFileUpdatesAllowed@CAppInstanceView@@AEAA_NXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAppInstanceView::StartFileUpdate(
        Microsoft::WRL::Details::WeakReferenceImpl **this,
        struct IShellItem *a2,
        __int64 a3)
{
  int StorageItemFromShellItem_FullTrustCaller_UseImplicitFlagsAndPackage; // ebx
  unsigned int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR v9; // [rsp+38h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Picker_AppInstanceView_StartFileUpdate_Info,
      a3,
      1u,
      &v9);
  }
  StorageItemFromShellItem_FullTrustCaller_UseImplicitFlagsAndPackage = 0;
  if ( this[32] )
  {
    v9.Ptr = 0LL;
    StorageItemFromShellItem_FullTrustCaller_UseImplicitFlagsAndPackage = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ICachedFileUpdaterEventSink>>>(
                                                                            this + 32,
                                                                            (__int64 *)&v9);
    if ( StorageItemFromShellItem_FullTrustCaller_UseImplicitFlagsAndPackage >= 0 )
    {
      v6 = !CAppInstanceView::_LocalFileUpdatesAllowed((IUnknown **)this - 8) << 6;
      v8 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v8);
      StorageItemFromShellItem_FullTrustCaller_UseImplicitFlagsAndPackage = CreateStorageItemFromShellItem_FullTrustCaller_UseImplicitFlagsAndPackage(
                                                                              (__int64)a2,
                                                                              v6,
                                                                              (__int64)&GUID_fa3f6186_4214_428c_a64c_14c9ac7315ea,
                                                                              (__int64)&v8);
      if ( StorageItemFromShellItem_FullTrustCaller_UseImplicitFlagsAndPackage >= 0 )
      {
        StorageItemFromShellItem_FullTrustCaller_UseImplicitFlagsAndPackage = (*(__int64 (__fastcall **)(ULONGLONG, __int64))(*(_QWORD *)v9.Ptr + 64LL))(
                                                                                v9.Ptr,
                                                                                v8);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v8);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  }
  return (unsigned int)StorageItemFromShellItem_FullTrustCaller_UseImplicitFlagsAndPackage;
}
