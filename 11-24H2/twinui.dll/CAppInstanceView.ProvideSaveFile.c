/*
 * XREFs of ?ProvideSaveFile@CAppInstanceView@@UEAAJPEAUIBindCtx@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateDelegateAppItem@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@PEAPEAUIShellItem@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAppInstanceView::ProvideSaveFile(CAppInstanceView *this, struct IBindCtx *a2, __int64 a3)
{
  ULONGLONG Ptr; // rbx
  HRESULT DelegateAppItem; // edi
  const unsigned __int16 *StringRawBuffer; // rax
  void *ppvOut; // [rsp+30h] [rbp-38h] BYREF
  _EVENT_DATA_DESCRIPTOR ppvItem; // [rsp+38h] [rbp-30h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Picker_AppInstanceView_ProvideSaveFile_Info,
      a3,
      1u,
      &ppvItem);
  }
  Ptr = 0LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  DelegateAppItem = IUnknown_QueryService(
                      *((IUnknown **)this - 6),
                      &IID_IFilePickerInternal,
                      &GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa,
                      &ppvOut);
  if ( DelegateAppItem >= 0 )
  {
    ppvItem.Ptr = 0LL;
    if ( a2 )
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvItem);
      StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 36), 0LL);
      DelegateAppItem = CAppInstanceView::_CreateDelegateAppItem(
                          (IUnknown *)this - 10,
                          StringRawBuffer,
                          a2,
                          (struct IShellItem **)&ppvItem);
      if ( DelegateAppItem < 0 )
      {
LABEL_8:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvItem);
        goto LABEL_9;
      }
      Ptr = ppvItem.Ptr;
    }
    *((_BYTE *)this + 169) = 1;
    DelegateAppItem = (*(__int64 (__fastcall **)(void *, ULONGLONG, struct IBindCtx *))(*(_QWORD *)ppvOut + 32LL))(
                        ppvOut,
                        Ptr,
                        a2);
    goto LABEL_8;
  }
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)DelegateAppItem;
}
