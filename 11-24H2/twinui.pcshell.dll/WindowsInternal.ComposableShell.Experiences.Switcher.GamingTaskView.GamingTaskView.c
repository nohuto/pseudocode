/*
 * XREFs of ??0GamingTaskView@Switcher@Experiences@ComposableShell@WindowsInternal@@QE$AAA@XZ
 * Callers:
 *     ?CreateGamingTaskViewControl@XamlGamingTaskViewHost@@AEAAPE$AAVGamingTaskView@Switcher@Experiences@ComposableShell@WindowsInternal@@XZ
 * Callees:
 *     ?__abi_ThrowIfFailed@@YAXJ@Z
 *     ?__abi_winrt_cast_to@@YAPE$AAVObject@Platform@@_NPE$AAV12@AEBU_GUID@@@Z
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 *     ?__abi_winrt_ptr_dtor@@YAXQE$ADVObject@Platform@@@Z
 *     ?__getActivationFactoryByPCWSTR@__winRT@@YAJPEAXAEAVGuid@Platform@@PEAPEAX@Z
 *     ?get@ListViewModel@__ITaskViewTimelineViewModelPublicNonVirtuals@Switcher@Experiences@ComposableShell@WindowsInternal@@UE$AAAPE$AAVSwitchItemListViewModel@3456@XZ
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall WindowsInternal::ComposableShell::Experiences::Switcher::GamingTaskView::GamingTaskView(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        void **a4)
{
  int ActivationFactoryByPCWSTR; // eax
  CWin32ApplicationView *v5; // rsi
  CWin32ApplicationView *v6; // rbx
  CWin32ApplicationView *v7; // rdi
  __int64 v8; // rbx
  __int64 v10; // [rsp+20h] [rbp-10h] BYREF
  int v11; // [rsp+28h] [rbp-8h]
  int v12; // [rsp+2Ch] [rbp-4h]
  CWin32ApplicationView *v13; // [rsp+50h] [rbp+20h] BYREF
  CWin32ApplicationView *v14; // [rsp+58h] [rbp+28h]
  CWin32ApplicationView *v15; // [rsp+60h] [rbp+30h]

  v10 = 53LL;
  v11 = 192;
  v12 = 1174405120;
  v13 = 0LL;
  ActivationFactoryByPCWSTR = __winRT::__getActivationFactoryByPCWSTR(
                                L"WindowsInternal.ComposableShell.Experiences.Switcher.GamingTaskView",
                                (struct Platform::Guid *)&v10,
                                (void **)&v13,
                                a4);
  __abi_ThrowIfFailed(ActivationFactoryByPCWSTR);
  v5 = (CWin32ApplicationView *)WindowsInternal::ComposableShell::Experiences::Switcher::__ITaskViewTimelineViewModelPublicNonVirtuals::ListViewModel::get((__int64)v13);
  v14 = v5;
  v6 = (CWin32ApplicationView *)__abi_winrt_cast_to(
                                  1,
                                  (__int64 (__fastcall ***)(_QWORD, __int64, __int64 *))v5,
                                  (__int64)&_uuidof__AVGamingTaskView_Switcher_Experiences_ComposableShell_WindowsInternal__);
  v15 = v6;
  v7 = (CWin32ApplicationView *)__abi_winrt_ptr_ctor((__int64)v6);
  v15 = v7;
  __abi_winrt_ptr_dtor(v6);
  __abi_winrt_ptr_dtor(v5);
  v8 = __abi_winrt_ptr_ctor((__int64)v7);
  __abi_winrt_ptr_dtor(v7);
  __abi_winrt_ptr_dtor(v13);
  return v8;
}
