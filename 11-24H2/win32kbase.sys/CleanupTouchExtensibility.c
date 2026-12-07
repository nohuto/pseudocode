/*
 * XREFs of CleanupTouchExtensibility
 * Callers:
 *     UserDeactivateMITInputProcessing
 * Callees:
 *     HMValidateHandleNoSecure
 *     RawInputManagerObjectResolveHandle
 *     RIMFreePointerDevice
 */

__int64 __fastcall CleanupTouchExtensibility(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 UserSessionState; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  result = W32GetUserSessionState(a1, a2);
  if ( *(_QWORD *)(result + 20472) )
  {
    v10 = 0LL;
    UserSessionState = W32GetUserSessionState(v4, v3);
    if ( (int)RawInputManagerObjectResolveHandle(*(char **)(UserSessionState + 20472), 3u, 0, (PVOID *)&v10) >= 0 )
    {
      v8 = W32GetUserSessionState(v7, v6);
      v9 = HMValidateHandleNoSecure(*(_QWORD *)(v8 + 20512), 19);
      if ( v9 )
      {
        v6 = *(_QWORD *)(v9 + 480);
        if ( v6 )
        {
          RIMFreePointerDevice(v10, v6);
        }
      }
    }
    result = W32GetUserSessionState(v7, v6);
    *(_QWORD *)(result + 20472) = 0LL;
  }
  return result;
}
