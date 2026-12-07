/*
 * XREFs of ?UnregisterForApplicationStateChanges@InputAppLifecycleController@KeyboardHosting@@AEAAJXZ
 * Callers:
 *     ?CreateModalExperienceAsync_Dispatched@InputAppLifecycleController@KeyboardHosting@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?RegisterForApplicationStateChanges@InputAppLifecycleController@KeyboardHosting@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?TerminateInputApp@InputAppLifecycleController@KeyboardHosting@@QEAAJPEBG@Z
 *     ?Unregister@InputAppLifecycleController@KeyboardHosting@@QEAAXXZ
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall KeyboardHosting::InputAppLifecycleController::UnregisterForApplicationStateChanges(
        KeyboardHosting::InputAppLifecycleController *this)
{
  __int64 v2; // rcx
  unsigned int v4; // eax
  unsigned int v5; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_QWORD *)this + 48) || !*((_DWORD *)this + 102) )
  {
    return 0LL;
  }
  v2 = *((_QWORD *)this + 50);
  if ( !v2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1120LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapplifecyclecontroller.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2);
  *((_DWORD *)this + 102) = 0;
  v5 = v4;
  if ( (int)(v4 + 0x80000000) < 0 || v4 == -2147023728 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1128LL,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapplifecyclecontroller.cpp",
    (const char *)v4);
  return v5;
}
