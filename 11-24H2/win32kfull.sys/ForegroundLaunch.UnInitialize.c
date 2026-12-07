/*
 * XREFs of ?UnInitialize@ForegroundLaunch@@YAXXZ
 * Callers:
 *     EditionDriverUninitialize
 * Callees:
 *     ?UnInitialize@CForegroundLaunch@@QEAAXXZ
 *     Feature_LLPArgonFix__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall ForegroundLaunch::UnInitialize(ForegroundLaunch *this)
{
  __int64 UserSessionState; // rbx
  CForegroundLaunch *v2; // rcx
  void *v3; // rcx

  UserSessionState = W32GetUserSessionState(this);
  if ( (unsigned int)Feature_LLPArgonFix__private_IsEnabledDeviceUsageNoInline() )
  {
    v2 = *(CForegroundLaunch **)(UserSessionState + 20048);
    if ( v2 )
    {
      CForegroundLaunch::UnInitialize(v2);
    }
  }
  v3 = *(void **)(UserSessionState + 20048);
  if ( v3 )
  {
    Win32FreePool(v3);
  }
  *(_QWORD *)(UserSessionState + 20048) = 0LL;
}
