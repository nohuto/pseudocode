/*
 * XREFs of ?StartFileUpdate@CAppInstanceView@@UEAAJPEAUIShellItem@@@Z @ 0x180295250
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18005DB80 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UICachedFileUpdaterEventSink@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UICachedFileUpdaterEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x18028860C (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UICachedFileUpdaterEventSink@@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ?_LocalFileUpdatesAllowed@CAppInstanceView@@AEAA_NXZ @ 0x1802976D8 (-_LocalFileUpdatesAllowed@CAppInstanceView@@AEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAppInstanceView::StartFileUpdate(
        Microsoft::WRL::Details::WeakReferenceImpl **this,
        struct IShellItem *a2,
        __int64 a3)
{
  int v5; // ebx
  unsigned int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9[2]; // [rsp+38h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Picker_AppInstanceView_StartFileUpdate_Info,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  v5 = 0;
  if ( this[32] )
  {
    v9[0] = 0LL;
    v5 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ICachedFileUpdaterEventSink>>>(
           this + 32,
           v9);
    if ( v5 >= 0 )
    {
      v6 = !CAppInstanceView::_LocalFileUpdatesAllowed((CAppInstanceView *)(this - 8)) << 6;
      v8 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v8);
      v5 = CreateStorageItemFromShellItem_FullTrustCaller_UseImplicitFlagsAndPackage(
             a2,
             v6,
             &GUID_fa3f6186_4214_428c_a64c_14c9ac7315ea,
             &v8);
      if ( v5 >= 0 )
        v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9[0] + 64LL))(v9[0], v8);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v8);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v9);
  }
  return (unsigned int)v5;
}
