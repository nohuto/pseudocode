/*
 * XREFs of RIMOnDestroyMonitor
 * Callers:
 *     DestroyMonitor
 * Callees:
 *     ?rimOnCheckPointerDeviceMonitors@@YAXPEAXPEAUtagMONITOR@@@Z
 *     RawInputManagerObjectCreateKernelHandle
 */

int __fastcall RIMOnDestroyMonitor(struct tagMONITOR *a1, __int64 a2)
{
  __int64 UserSessionState; // rax
  _DWORD *v4; // rcx
  HANDLE Handle; // [rsp+48h] [rbp+10h] BYREF

  Handle = 0LL;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v4 = *(_DWORD **)(*(_QWORD *)(UserSessionState + 17896) + 16LL);
  if ( v4 )
  {
    LODWORD(UserSessionState) = RawInputManagerObjectCreateKernelHandle(v4, 3u, 0, 0, &Handle);
    if ( (int)UserSessionState >= 0 )
    {
      rimOnCheckPointerDeviceMonitors((char *)Handle, a1);
      LODWORD(UserSessionState) = ZwClose(Handle);
    }
  }
  return UserSessionState;
}
