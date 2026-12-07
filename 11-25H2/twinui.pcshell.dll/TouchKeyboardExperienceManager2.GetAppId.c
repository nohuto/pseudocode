/*
 * XREFs of ?GetAppId@TouchKeyboardExperienceManager2@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetCurrentInputAppId@InputAppLifecycleController@KeyboardHosting@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall TouchKeyboardExperienceManager2::GetAppId(TouchKeyboardExperienceManager2 *this, HSTRING *a2)
{
  unsigned __int32 String; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx
  PRTL_CRITICAL_SECTION_DEBUG p_sourceString; // rcx
  _RTL_CRITICAL_SECTION sourceString; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  String = 0;
  if ( !a2 )
  {
    String = -2147467261;
    v4 = 524LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
      (const char *)String);
    return String;
  }
  *a2 = 0LL;
  v5 = *((_QWORD *)this + 37);
  if ( !v5 )
  {
    String = -2147019873;
    v4 = 526LL;
    goto LABEL_3;
  }
  KeyboardHosting::InputAppLifecycleController::GetCurrentInputAppId(v5, &sourceString);
  if ( sourceString.OwningThread )
  {
    p_sourceString = (PRTL_CRITICAL_SECTION_DEBUG)&sourceString;
    if ( sourceString.LockSemaphore > HANDLE_FLAG_PROTECT_FROM_CLOSE|HANDLE_FLAG_INHERIT|0x4 )
    {
      p_sourceString = sourceString.DebugInfo;
    }
    String = WindowsCreateString(&p_sourceString->Type, (UINT32)sourceString.OwningThread, a2);
  }
  std::wstring::_Tidy_deallocate((void **)&sourceString.DebugInfo);
  return String;
}
