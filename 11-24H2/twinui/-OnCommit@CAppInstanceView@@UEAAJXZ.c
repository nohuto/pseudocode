/*
 * XREFs of ?OnCommit@CAppInstanceView@@UEAAJXZ @ 0x1802920F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18005DB80 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIFileSavePickerEventSink@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIFileSavePickerEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x18028868C (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIFileSavePickerEventSink@@@WRL@Microsoft@@@Details@WRL@Micr.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppInstanceView::OnCommit(
        Microsoft::WRL::Details::WeakReferenceImpl **this,
        __int64 a2,
        __int64 a3)
{
  int v4; // ebx
  __int64 v6[2]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Picker_AppInstanceView_Commit_Info,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v6);
  v4 = 0;
  if ( this[31] )
  {
    v6[0] = 0LL;
    v4 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IFileSavePickerEventSink>>>(this + 31, v6);
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6[0] + 56LL))(v6[0]);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v6);
  }
  return (unsigned int)v4;
}
