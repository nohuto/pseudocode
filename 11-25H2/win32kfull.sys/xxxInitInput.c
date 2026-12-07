/*
 * XREFs of xxxInitInput
 * Callers:
 *     ?xxxInitTerminal@@YAJPEAUtagTERMINAL@@@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall xxxInitInput(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 UserSessionState; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v11; // [rsp+30h] [rbp-D0h] BYREF
  PVOID Object; // [rsp+38h] [rbp-C8h]
  __int64 v13; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v14[960]; // [rsp+50h] [rbp-B0h] BYREF

  memset_0(v14, 0, 0x3B8uLL);
  v11 = a1;
  v2 = 0;
  Object = (PVOID)CreateKernelEvent(1LL, 0LL);
  if ( !Object )
  {
    return 0LL;
  }
  if ( !(unsigned int)InitCreateSystemThreadsMsg((__int64)v14, 2LL, (__int64)&v11) )
  {
    Win32FreePool(Object);
    return 0LL;
  }
  UserSessionSwitchLeaveCrit(v4, v3);
  v13 = 952LL;
  UserSessionState = W32GetUserSessionState(v6, v5);
  if ( (int)LpcSendWaitReceivePort(
              *(_QWORD *)(UserSessionState + 58776),
              0x20000LL,
              (__int64)v14,
              (__int64)v14,
              (__int64)&v13,
              0LL,
              v11) >= 0 )
  {
    KeWaitForSingleObject(Object, WrUserRequest, 0, 0, 0LL);
  }
  Win32FreePool(Object);
  Object = 0LL;
  EnterCrit(1LL, 0LL);
  LOBYTE(v2) = *(_QWORD *)(W32GetUserSessionState(v9, v8) + 19840) != 0LL;
  return v2;
}
