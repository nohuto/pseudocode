/*
 * XREFs of ?GetIsSystemInputApp@TouchKeyboardExperienceManager2@@UEAAJPEBGPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetCurrentInputAppId@InputAppLifecycleController@KeyboardHosting@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall TouchKeyboardExperienceManager2::GetIsSystemInputApp(
        TouchKeyboardExperienceManager2 *this,
        const unsigned __int16 *a2,
        int *a3)
{
  int v3; // ebx
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v9; // rcx
  PRTL_CRITICAL_SECTION_DEBUG p_lpString1; // rcx
  _RTL_CRITICAL_SECTION lpString1; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v3 = 0;
  if ( !a3 )
  {
    v6 = -2147467261;
    v7 = 398LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
      (const char *)v6);
    return v6;
  }
  v9 = *((_QWORD *)this + 40);
  if ( !v9 )
  {
    v6 = -2147019873;
    v7 = 399LL;
    goto LABEL_3;
  }
  KeyboardHosting::InputAppLifecycleController::GetCurrentInputAppId(v9, &lpString1);
  p_lpString1 = (PRTL_CRITICAL_SECTION_DEBUG)&lpString1;
  if ( lpString1.LockSemaphore > HANDLE_FLAG_PROTECT_FROM_CLOSE|HANDLE_FLAG_INHERIT|0x4 )
  {
    p_lpString1 = lpString1.DebugInfo;
  }
  LOBYTE(v3) = CompareStringOrdinal(&p_lpString1->Type, (int)lpString1.OwningThread, a2, -1, 1) == 2;
  *a3 = v3;
  std::wstring::_Tidy_deallocate((void **)&lpString1.DebugInfo);
  return 0LL;
}
