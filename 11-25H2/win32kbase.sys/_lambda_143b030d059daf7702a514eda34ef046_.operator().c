/*
 * XREFs of _lambda_143b030d059daf7702a514eda34ef046_::operator()
 * Callers:
 *     ?RIMCallBack@CBaseInput@@AEAAXPEAURIMDevChangeStruct@@@Z
 * Callees:
 *     ?RIMDeviceCallback_Created@CBaseInput@@AEAAKPEAURawInputManagerDeviceObject@@@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     _guard_dispatch_icall
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall lambda_143b030d059daf7702a514eda34ef046_::operator()(_QWORD *a1, __int64 a2, int a3)
{
  __int64 v4; // rdi
  unsigned __int64 *v6; // rbx
  unsigned int v7; // edi

  v4 = 2LL * (unsigned int)(a3 - 1);
  if ( *((_DWORD *)&funcs_1402193B5 + 4 * (unsigned int)(a3 - 1) + 2) != a3 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2273);
  }
  v6 = *(unsigned __int64 **)(*a1 + 1232LL);
  W32AcquirePushLockExclusiveEx(v6, 0);
  v7 = ((__int64 (__fastcall *)(_QWORD, __int64))*(&funcs_1402193B5 + v4))(*a1, a2);
  W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)v6, 0);
  return v7;
}
