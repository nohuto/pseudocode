/*
 * XREFs of ?Initialize@ForegroundLaunch@@YAJXZ
 * Callers:
 *     EditionDriverInitialize
 * Callees:
 *     ??0CForegroundLaunch@@QEAA@XZ
 *     Feature_LLPArgonFix__private_IsEnabledDeviceUsageNoInline
 *     IsCurrentSessionHostServiceSession
 *     IsCurrentSessionServiceSession
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall ForegroundLaunch::Initialize(ForegroundLaunch *this)
{
  BOOL v1; // eax
  CForegroundLaunch *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  CForegroundLaunch *v5; // rbx
  __int64 UserSessionState; // rdi

  if ( (unsigned int)Feature_LLPArgonFix__private_IsEnabledDeviceUsageNoInline() )
  {
    v1 = IsCurrentSessionHostServiceSession();
  }
  else
  {
    v1 = IsCurrentSessionServiceSession();
  }
  if ( v1 )
  {
    dword_1403C0230 = 0;
    g_LLPMachineState = 0LL;
  }
  v2 = (CForegroundLaunch *)Win32AllocPoolZInit(512LL, 1650881365LL);
  if ( v2 )
  {
    v5 = CForegroundLaunch::CForegroundLaunch(v2);
    if ( v5 )
    {
      UserSessionState = W32GetUserSessionState(v4, v3);
      if ( *(_QWORD *)(UserSessionState + 20048) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1484);
      }
      *(_QWORD *)(UserSessionState + 20048) = v5;
    }
  }
  else
  {
    v5 = 0LL;
  }
  return v5 == 0LL ? 0xC0000017 : 0;
}
