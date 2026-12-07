/*
 * XREFs of ?OnEnabledInputProfilesChanged@InputAppPreloader@KeyboardHosting@@AEAAJPEAUICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardInputProfileManagerEnabledProfilesChangedEventArgs@45678@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NXZ
 *     ?PreloadInputApp@InputAppLifecycleController@KeyboardHosting@@QEAAXXZ
 *     ?PreloadInputApp@TouchKeyboardExperienceManager@@QEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsImeInputProfileEnabled
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall KeyboardHosting::InputAppPreloader::OnEnabledInputProfilesChanged(
        KeyboardHosting::InputAppPreloader *this,
        struct Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManager *a2,
        struct Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManagerEnabledProfilesChangedEventArgs *a3)
{
  __int64 v4; // rax
  __int64 (*v5)(void); // rax
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  __int32 v10; // ecx
  const char *v11; // r9
  __int64 result; // rax
  int v13; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 *v15; // [rsp+40h] [rbp+18h] BYREF

  v4 = *(_QWORD *)a3;
  v15 = 0LL;
  v5 = *(__int64 (**)(void))(v4 + 48);
  try
  {
    v6 = v5();
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        345LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapppreloader.cpp",
        (const char *)(unsigned int)v6,
        v13);
    }
    v10 = (unsigned __int8)IsImeInputProfileEnabled(v15, v7, v8, v9) + 1;
    if ( _InterlockedExchange((volatile __int32 *)this + 10, v10) != 2 && v10 == 2 )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl) )
      {
        if ( *((_QWORD *)this + 13) )
        {
          std::_Func_class<void,>::operator()((__int64)this + 48);
        }
        else
        {
          KeyboardHosting::InputAppLifecycleController::PreloadInputApp(*((KeyboardHosting::InputAppLifecycleController **)this
                                                                        + 1));
        }
      }
      else
      {
        TouchKeyboardExperienceManager::PreloadInputApp(*(TouchKeyboardExperienceManager **)this);
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v15);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x173,
                           (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapppreloader.cpp",
                           v11);
  }
  return result;
}
