/*
 * XREFs of ?InvokeSwitchItem@?QIXamlMultitaskingViewController@@GuidedSnapAssistViewController@@UE$AAAXPE$AAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@@Z
 * Callers:
 *     ?InvokeSwitchItem@?QIXamlMultitaskingViewController@@GuidedSnapAssistViewController@@WBA@E$AAAXPE$AAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@@Z
 * Callees:
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 *     ?__abi_winrt_ptr_dtor@@YAXQE$ADVObject@Platform@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GuidedSnapAssistContinuity@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _lambda_6bd17a0f38fc15379b652e4a7dca1691_::__lambda_6bd17a0f38fc15379b652e4a7dca1691_
 *     CreationThreadDispatcher::RunAsync__lambda_6bd17a0f38fc15379b652e4a7dca1691___
 */

// Hidden C++ exception states: #wind=6
void __fastcall _InvokeSwitchItem__QIXamlMultitaskingViewController__GuidedSnapAssistViewController__UE_AAAXPE_AAUISwitchItem_Multitasking_ComposableShell_Internal_Windows___Z(
        __int64 a1,
        __int64 a2)
{
  struct IUnknown *v3; // r15
  __int64 v4; // r9
  struct IUnknown *v5; // r12
  volatile int *v6; // rbx
  int v7; // eax
  _QWORD v8[3]; // [rsp+20h] [rbp-30h] BYREF
  struct IUnknown *v9; // [rsp+38h] [rbp-18h] BYREF
  struct IUnknown *v10; // [rsp+40h] [rbp-10h]
  struct IUnknown *v11; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]

  v3 = (struct IUnknown *)__abi_winrt_ptr_ctor((struct IUnknown *)a2);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::GetImpl'::`2'::impl,
    1u,
    0,
    v4);
  if ( !*(_BYTE *)(*(_QWORD *)(a1 + 384) + 176LL) )
  {
    *(_BYTE *)(a1 + 368) = 1;
    v5 = (struct IUnknown *)__abi_winrt_ptr_ctor((struct IUnknown *)a1);
    v9 = (struct IUnknown *)__abi_winrt_ptr_ctor(v5);
    v10 = (struct IUnknown *)__abi_winrt_ptr_ctor(v3);
    v11 = (struct IUnknown *)__abi_winrt_ptr_ctor((struct IUnknown *)a1);
    v6 = *(volatile int **)(a1 + 88);
    v8[0] = __abi_winrt_ptr_ctor(v9);
    v8[1] = __abi_winrt_ptr_ctor(v10);
    v8[2] = __abi_winrt_ptr_ctor(v11);
    v7 = CreationThreadDispatcher::RunAsync__lambda_6bd17a0f38fc15379b652e4a7dca1691___(v6, (volatile int *)v8);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        114LL,
        (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\guidedsnapassistviewcontroller.cpp",
        (const char *)(unsigned int)v7,
        v8[0]);
    }
    lambda_6bd17a0f38fc15379b652e4a7dca1691_::__lambda_6bd17a0f38fc15379b652e4a7dca1691_((CWin32ApplicationView **)&v9);
    __abi_winrt_ptr_dtor((CWin32ApplicationView *)v5);
  }
  __abi_winrt_ptr_dtor((CWin32ApplicationView *)v3);
}
