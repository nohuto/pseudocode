/*
 * XREFs of ?RememberInputAppRequestedShow@InvocationMethodTracker@KeyboardHosting@@QEAA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@_NW4TapInvokeSettingValue@TouchKeyboard@Shell@Internal@Windows@winrt@@0@Z
 * Callers:
 *     ?UpdateInvocationMethodShellPreference@InvocationMethodTracker@KeyboardHosting@@QEAAXAEAUIShellPreferenceSink@2@_NW4TapInvokeSettingValue@TouchKeyboard@Shell@Internal@Windows@winrt@@1@Z
 *     ?UpdateInvocationMethodShellPreference@TouchKeyboardExperienceManager@@AEAAXXZ
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?FailFast_UnexpectedMsg@in1diag3@details@wil@@YAXPEAXIPEBD1ZZ
 *     ?RememberInputAppRequestedShowInternal@InvocationMethodTracker@KeyboardHosting@@AEAA?AW4InvocationMethod@12@_NW4TapInvokeSettingValue@TouchKeyboard@Shell@Internal@Windows@winrt@@0@Z
 */

const wchar_t **__fastcall KeyboardHosting::InvocationMethodTracker::RememberInputAppRequestedShow(
        PSRWLOCK SRWLock,
        const wchar_t **a2,
        char a3,
        int a4,
        char a5)
{
  int v7; // edi
  const wchar_t *v8; // rax
  char *v10; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  RTL_SRWLOCK *v12; // [rsp+40h] [rbp+8h] BYREF

  v7 = KeyboardHosting::InvocationMethodTracker::RememberInputAppRequestedShowInternal((__int64)SRWLock, a3, a4, a5);
  AcquireSRWLockExclusive(SRWLock);
  v12 = SRWLock;
  if ( HIDWORD(SRWLock[1].Ptr) == v7 )
  {
    *a2 = 0LL;
    a2[1] = 0LL;
    ReleaseSRWLockExclusive(SRWLock);
  }
  else
  {
    HIDWORD(SRWLock[1].Ptr) = v7;
    if ( v7 )
    {
      if ( v7 == 1 )
      {
        v8 = L"Tap";
        a2[1] = (const wchar_t *)3;
      }
      else
      {
        if ( v7 != 2 )
        {
          LODWORD(v10) = v7;
          wil::details::in1diag3::FailFast_UnexpectedMsg(
            retaddr,
            (void *)0x4F,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\invocationmethodtracker.cpp",
            "Unknown Invocation Method: %d",
            v10);
        }
        v8 = L"Button";
        a2[1] = (const wchar_t *)6;
      }
    }
    else
    {
      v8 = L"None";
      a2[1] = (const wchar_t *)4;
    }
    *a2 = v8;
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v12);
  }
  return a2;
}
