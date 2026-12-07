/*
 * XREFs of ?UnInitialize@ForegroundLaunch@@YAXXZ
 * Callers:
 *     EditionDriverUninitialize
 * Callees:
 *     ?UnInitialize@CForegroundLaunch@@QEAAXXZ
 *     Feature_LLPArgonFix__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall ForegroundLaunch::UnInitialize(ForegroundLaunch *this, __int64 a2)
{
  __int64 UserSessionState; // rbx
  CForegroundLaunch *v3; // rcx
  void *v4; // rcx

  UserSessionState = W32GetUserSessionState(this, a2);
  if ( (unsigned int)Feature_LLPArgonFix__private_IsEnabledDeviceUsageNoInline() )
  {
    v3 = *(CForegroundLaunch **)(UserSessionState + 20048);
    if ( v3 )
    {
      CForegroundLaunch::UnInitialize(v3);
    }
  }
  v4 = *(void **)(UserSessionState + 20048);
  if ( v4 )
  {
    Win32FreePool(v4);
  }
  *(_QWORD *)(UserSessionState + 20048) = 0LL;
}
