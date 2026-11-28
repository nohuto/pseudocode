/*
 * XREFs of ?ProvideSaveFile@CAppInstanceView@@UEAAJPEAUIBindCtx@@@Z @ 0x180292970
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18005DB80 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?_CreateDelegateAppItem@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@PEAPEAUIShellItem@@@Z @ 0x180295DC4 (-_CreateDelegateAppItem@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@PEAPEAUIShellItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAppInstanceView::ProvideSaveFile(CAppInstanceView *this, struct IBindCtx *a2, __int64 a3)
{
  struct IShellItem *v5; // rbx
  HRESULT DelegateAppItem; // edi
  const unsigned __int16 *StringRawBuffer; // rax
  void *ppvOut; // [rsp+30h] [rbp-38h] BYREF
  struct IShellItem *ppvItem[2]; // [rsp+38h] [rbp-30h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Picker_AppInstanceView_ProvideSaveFile_Info,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)ppvItem);
  v5 = 0LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  DelegateAppItem = IUnknown_QueryService(
                      *((IUnknown **)this - 6),
                      &IID_IFilePickerInternal,
                      &GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa,
                      &ppvOut);
  if ( DelegateAppItem >= 0 )
  {
    ppvItem[0] = 0LL;
    if ( a2 )
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)ppvItem);
      StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)this + 36), 0LL);
      DelegateAppItem = CAppInstanceView::_CreateDelegateAppItem((IUnknown *)this - 10, StringRawBuffer, a2, ppvItem);
      if ( DelegateAppItem < 0 )
      {
LABEL_8:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)ppvItem);
        goto LABEL_9;
      }
      v5 = ppvItem[0];
    }
    *((_BYTE *)this + 169) = 1;
    DelegateAppItem = (*(__int64 (__fastcall **)(void *, struct IShellItem *, struct IBindCtx *))(*(_QWORD *)ppvOut
                                                                                                + 32LL))(
                        ppvOut,
                        v5,
                        a2);
    goto LABEL_8;
  }
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)DelegateAppItem;
}
