/*
 * XREFs of ?OnClosing@CAppInstanceView@@UEAAJHPEAPEAUIWaitHandle@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIInspectable@@VCWRLObjectWithSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ChainInterfaces@UIShellView@@UIOleWindow@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UINavigatingView@@UIFilterView@@UIPickerView@@UIWaitHandle@@UIAppInstanceViewPriv@@UIFileDialogResultHandler@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIInputObject@@UIServiceProvider@@U?$ChainInterfaces@UIHostedApplicationEventSink2@@UIHostedApplicationEventSink@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIHostedApplicationView@@UIAppViewWithOwnedWindows@@UICachedFileUpdateView@@U?$ChainInterfaces@UIFolderView2@@UIFolderView@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIInspectable@@VCWRLObjectWithSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ChainInterfaces@UIShellView@@UIOleWindow@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UINavigatingView@@UIFilterView@@UIPickerView@@UIWaitHandle@@UIAppInstanceViewPriv@@UIFileDialogResultHandler@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIInputObject@@UIServiceProvider@@U?$ChainInterfaces@UIHostedApplicationEventSink2@@UIHostedApplicationEventSink@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIHostedApplicationView@@UIAppViewWithOwnedWindows@@UICachedFileUpdateView@@U?$ChainInterfaces@UIFolderView2@@UIFolderView@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@23@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIItemDeselectedSink@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIItemDeselectedSink@@@WRL@Microsoft@@@Details@12@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppInstanceView::OnClosing(CAppInstanceView *this, unsigned int a2, struct IWaitHandle **a3)
{
  int v6; // ebx
  unsigned int v8; // [rsp+30h] [rbp-68h] BYREF
  __int64 v9; // [rsp+38h] [rbp-60h] BYREF
  _EVENT_DATA_DESCRIPTOR v10; // [rsp+40h] [rbp-58h] BYREF
  int *v11; // [rsp+50h] [rbp-48h]
  int v12; // [rsp+58h] [rbp-40h]
  int v13; // [rsp+5Ch] [rbp-3Ch]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    v8 = a2;
    v11 = (int *)&v8;
    v12 = 4;
    v13 = 0;
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Picker_AppInstanceView_Closing_Info,
      (__int64)a3,
      2u,
      &v10);
  }
  *a3 = 0LL;
  v6 = 0;
  v9 = 0LL;
  if ( (int)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IItemDeselectedSink>>>(
              (Microsoft::WRL::Details::WeakReferenceImpl **)this + 30,
              &v9) >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v9 + 56LL))(v9, a2, (char *)this + 208);
    if ( v6 >= 0 && (unsigned __int64)(*((_QWORD *)this + 26) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      v6 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IInspectable,CWRLObjectWithSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<IShellView,IOleWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,INavigatingView,IFilterView,IPickerView,IWaitHandle,IAppInstanceViewPriv,IFileDialogResultHandler>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IInputObject,IServiceProvider,Microsoft::WRL::ChainInterfaces<IHostedApplicationEventSink2,IHostedApplicationEventSink,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IHostedApplicationView,IAppViewWithOwnedWindows,ICachedFileUpdateView,Microsoft::WRL::ChainInterfaces<IFolderView2,IFolderView,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>>>(
             (__int64)this - 64,
             &GUID_96b30c8d_548a_4253_a701_6bba919ef08f,
             a3);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return (unsigned int)v6;
}
