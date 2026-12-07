/*
 * XREFs of ?_InitializeComponent@CEdgeUiManager@@AEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VCEdgeUiManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiInput@@UIEdgeUiInputHintHost@@UIDropTarget@@UIImmersiveRawInputMouseNotification@@UIImmersiveRawInputKeyboardNotification@@UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@UITouchEdgeGripperEventHandler@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiInput@@UIEdgeUiInputHintHost@@UIDropTarget@@UIImmersiveRawInputMouseNotification@@UIImmersiveRawInputKeyboardNotification@@UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@UITouchEdgeGripperEventHandler@@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??0CEdgeUiInput@@QEAA@W4EDGEUI_INDEX@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_SubscribeToWNF@CEdgeUiManager@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiInput@@UIEdgeUiInputHintHost@@UIDropTarget@@UIImmersiveRawInputMouseNotification@@UIImmersiveRawInputKeyboardNotification@@UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@UITouchEdgeGripperEventHandler@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?s_RegisterWindowClass@CEdgeUiInput@@CAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CEdgeUiManager::_InitializeComponent(CEdgeUiManager *this)
{
  int v2; // ebx
  unsigned __int64 v3; // rbp
  __int64 *v4; // rsi
  volatile signed __int32 *v5; // rdi
  __int64 v6; // rax
  __int64 v7; // r8

  v2 = CImmersiveShellComponent::RegisterServiceInformation(
         (CEdgeUiManager *)((char *)this + 24),
         (const struct _GUID *)&SID_EdgeUi);
  v3 = 0LL;
  v4 = (__int64 *)((char *)this + 368);
  while ( v2 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v4);
    *v4 = 0LL;
    v5 = 0LL;
    v6 = (__int64)operator new(216LL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v6 )
    {
      v6 = CEdgeUiInput::CEdgeUiInput(v6, (unsigned int)v3, v7);
      v5 = (volatile signed __int32 *)v6;
    }
    if ( v6 )
    {
      CEdgeUiInput::s_RegisterWindowClass();
      v2 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,ITouchEdgeGripperEventHandler>>(
             (__int64)v5,
             (__int64)&GUID_fb18bb6d_9459_42d0_9740_9134579e1c38,
             v4);
    }
    else
    {
      v2 = -2147024882;
    }
    if ( v5 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,ITouchEdgeGripperEventHandler>::Release(v5);
    }
    ++v3;
    ++v4;
    if ( v3 >= 9 )
    {
      if ( v2 >= 0 )
      {
        return (unsigned int)CEdgeUiManager::_SubscribeToWNF(this);
      }
      return (unsigned int)v2;
    }
  }
  return (unsigned int)v2;
}
