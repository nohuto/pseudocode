/*
 * XREFs of ?RememberInputAppRequestedShowInternal@InvocationMethodTracker@KeyboardHosting@@AEAA?AW4InvocationMethod@12@_NW4TapInvokeSettingValue@TouchKeyboard@Shell@Internal@Windows@winrt@@0@Z
 * Callers:
 *     ?RememberInputAppRequestedShow@InvocationMethodTracker@KeyboardHosting@@QEAA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@_NW4TapInvokeSettingValue@TouchKeyboard@Shell@Internal@Windows@winrt@@0@Z
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 */

__int64 __fastcall KeyboardHosting::InvocationMethodTracker::RememberInputAppRequestedShowInternal(
        __int64 a1,
        char a2,
        int a3,
        char a4)
{
  unsigned int v8; // esi
  RTL_SRWLOCK *v10; // [rsp+40h] [rbp+8h] BYREF

  AcquireSRWLockExclusive((PSRWLOCK)a1);
  v8 = 2;
  v10 = (RTL_SRWLOCK *)a1;
  if ( a3 == 2 )
  {
    if ( a1 )
    {
      ReleaseSRWLockExclusive((PSRWLOCK)a1);
    }
    return 0LL;
  }
  else
  {
    if ( a4 || !*(_BYTE *)(a1 + 16) || *(_BYTE *)(a1 + 8) )
    {
      v8 = 0;
    }
    else if ( !a2 )
    {
      v8 = 1;
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v10);
    return v8;
  }
}
