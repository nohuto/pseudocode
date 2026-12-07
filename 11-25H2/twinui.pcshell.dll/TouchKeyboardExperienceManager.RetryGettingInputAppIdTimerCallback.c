/*
 * XREFs of ?RetryGettingInputAppIdTimerCallback@TouchKeyboardExperienceManager@@CAJPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$function@$$A6AJPEBG@Z@std@@QEAA@AEBV01@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetDefautInputAppIdAndContinue@TouchKeyboardExperienceManager@@AEAAJV?$function@$$A6AJPEBG@Z@std@@@Z
 *     ?InternalAddRef@?$ComPtr@VTouchKeyboardExperienceManager@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@VTouchKeyboardExperienceManager@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TouchKeyboardExperienceManager::RetryGettingInputAppIdTimerCallback(__int64 a1)
{
  Microsoft::WRL::Details *v2; // rax
  int DefautInputAppIdAndContinue; // eax
  _BYTE v5[72]; // [rsp+20h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v7; // [rsp+70h] [rbp+8h] BYREF

  v7 = a1;
  Microsoft::WRL::ComPtr<TouchKeyboardExperienceManager>::InternalAddRef(&v7);
  if ( a1 )
  {
    v2 = (Microsoft::WRL::Details *)std::function<long (unsigned short const *)>::function<long (unsigned short const *)>(
                                      (__int64)v5,
                                      a1 + 856);
    DefautInputAppIdAndContinue = TouchKeyboardExperienceManager::GetDefautInputAppIdAndContinue(a1, v2);
    if ( DefautInputAppIdAndContinue < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1067LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)DefautInputAppIdAndContinue);
    }
  }
  Microsoft::WRL::ComPtr<TouchKeyboardExperienceManager>::InternalRelease(&v7);
  return 0LL;
}
