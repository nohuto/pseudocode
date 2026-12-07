/*
 * XREFs of ?_BufferQueuedEvent@CShellExperienceDispatcher@@AEAAJHPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callers:
 *     ?QueueEvent@CShellExperienceDispatcher@@UEAAJHPEBGPEAUIUnknown@@@Z
 * Callees:
 *     ??1PendingQueuedEvent@@QEAA@XZ
 *     ??4?$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDeviceManager@@@Z
 *     ?_StartQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     wil::ResultFromException__lambda_aef947b1ff7bc52ae2ac789f2758ff98___
 */

__int64 __fastcall CShellExperienceDispatcher::_BufferQueuedEvent(
        RTL_SRWLOCK *this,
        int a2,
        HSTRING a3,
        struct Windows::Foundation::Collections::IPropertySet *a4)
{
  HRESULT v7; // eax
  unsigned __int32 v8; // ebx
  int v9; // eax
  RTL_SRWLOCK *v11[2]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v12; // [rsp+30h] [rbp-20h] BYREF
  HSTRING newString; // [rsp+38h] [rbp-18h] BYREF
  __int64 v14[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v14[0] = 0LL;
  v12 = ~a2;
  WindowsDeleteString(0LL);
  newString = 0LL;
  v7 = WindowsDuplicateString(a3, &newString);
  v8 = v7;
  if ( v7 >= 0 )
  {
    Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=(v14, (__int64)a4);
    v11[0] = this;
    v11[1] = (RTL_SRWLOCK *)&v12;
    v9 = wil::ResultFromException__lambda_aef947b1ff7bc52ae2ac789f2758ff98___(v11);
    v8 = v9;
    if ( v9 >= 0 )
    {
      CShellExperienceDispatcher::_StartQueuedEventWatchdogTimer((char *)this);
      v8 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        907LL,
        (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperi"
                 "encedispatcher.cpp",
        (const char *)(unsigned int)v9);
    }
    PendingQueuedEvent::~PendingQueuedEvent((PendingQueuedEvent *)&v12);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      896LL,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)(unsigned int)v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v14);
    WindowsDeleteString(newString);
  }
  return v8;
}
