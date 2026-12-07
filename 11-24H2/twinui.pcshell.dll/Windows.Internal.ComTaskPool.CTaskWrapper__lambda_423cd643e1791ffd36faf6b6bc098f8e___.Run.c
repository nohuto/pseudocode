/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_423cd643e1791ffd36faf6b6bc098f8e___::Run
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?FetchInputAppIdAsync@InputAppLifecycleController@KeyboardHosting@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_423cd643e1791ffd36faf6b6bc098f8e___::Run(
        __int64 a1)
{
  __int64 v1; // rbx
  int InputAppIdAsync; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IInspectable *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0LL;
  v1 = a1 + 16;
  if ( (int)Microsoft::WRL::WeakRef::As<IInspectable>((Microsoft::WRL::Details::WeakReferenceImpl **)(a1 + 16), &v5) >= 0 )
  {
    if ( v5 )
    {
      InputAppIdAsync = KeyboardHosting::InputAppLifecycleController::FetchInputAppIdAsync(*(RTL_SRWLOCK **)(v1 + 8));
      if ( InputAppIdAsync < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1062LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapplifecyclecontroller.cpp",
          (const char *)(unsigned int)InputAppIdAsync);
      }
    }
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
}
