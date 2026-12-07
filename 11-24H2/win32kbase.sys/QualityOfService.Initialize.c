/*
 * XREFs of ?Initialize@QualityOfService@@YAJXZ
 * Callers:
 *     ?InitializeProcessThreadGlobals@@YAJXZ
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall QualityOfService::Initialize(QualityOfService *this)
{
  _BYTE *v1; // rax
  __int64 v2; // rdx
  __int64 v3; // rcx
  _BYTE *v4; // rbx
  _QWORD *v5; // rax
  __int64 UserSessionState; // rdi

  v1 = (_BYTE *)Win32AllocPoolZInitImpl(256LL, 0x28uLL, 1920037717LL);
  v4 = v1;
  if ( v1 )
  {
    *v1 = 0;
    v5 = v1 + 8;
    v5[1] = v5;
    *v5 = v5;
    *((_QWORD *)v4 + 4) = v4 + 24;
    *((_QWORD *)v4 + 3) = v4 + 24;
    UserSessionState = W32GetUserSessionState(v3, v2);
    if ( *(_QWORD *)(UserSessionState + 42504) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 596);
    }
    *(_QWORD *)(UserSessionState + 42504) = v4;
  }
  else
  {
    v4 = 0LL;
  }
  return v4 == 0LL ? 0xC0000017 : 0;
}
