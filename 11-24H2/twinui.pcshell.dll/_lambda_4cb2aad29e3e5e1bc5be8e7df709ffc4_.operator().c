/*
 * XREFs of _lambda_4cb2aad29e3e5e1bc5be8e7df709ffc4_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4cb2aad29e3e5e1bc5be8e7df709ffc4___::Run
 * Callees:
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?OnApplicationStateChanged_Dispatched@InputAppLifecycleController@KeyboardHosting@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PLM_STATE_CHANGE@@_N@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_4cb2aad29e3e5e1bc5be8e7df709ffc4_::operator()(__int64 a1)
{
  int v2; // eax
  KeyboardHosting::InputAppLifecycleController *v3; // rsi
  char v4; // bl
  int v5; // edi
  RTL_SRWLOCK *v6; // rax
  int v7; // eax
  _BYTE v9[56]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  struct IInspectable *v11; // [rsp+60h] [rbp+8h] BYREF

  v11 = 0LL;
  v2 = Microsoft::WRL::WeakRef::As<IInspectable>((Microsoft::WRL::Details::WeakReferenceImpl **)(a1 + 40), &v11);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      608LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapplifecyclecontroller.cpp",
      (const char *)(unsigned int)v2);
  }
  if ( v11 )
  {
    v3 = *(KeyboardHosting::InputAppLifecycleController **)(a1 + 48);
    v4 = *(_BYTE *)(a1 + 36);
    v5 = *(_DWORD *)(a1 + 32);
    v6 = (RTL_SRWLOCK *)std::wstring::wstring((__int64)v9, (_RTL_CRITICAL_SECTION *)a1);
    v7 = KeyboardHosting::InputAppLifecycleController::OnApplicationStateChanged_Dispatched(v3, v6, v5, v4);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        613LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapplifecyclecontroller.cpp",
        (const char *)(unsigned int)v7);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  return 0LL;
}
