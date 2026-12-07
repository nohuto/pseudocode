/*
 * XREFs of SynchronizeContext
 * Callers:
 *     _lambda_7336048acd17859272a6f98208d72592_::_lambda_invoker_cdecl_
 *     DestroyProcessInfo
 * Callees:
 *     ?CoreMsgSendMessage@InputExtensibilityCallout@@QEBAJW4_MIT_ENDPOINT@@PEBXI@Z
 */

__int64 __fastcall SynchronizeContext(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  _QWORD *v4; // rcx
  __int64 v5; // rdx
  __int64 UserSessionState; // rax
  __int128 v8; // [rsp+20h] [rbp-18h] BYREF

  v8 = 0LL;
  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2) + 20328) )
  {
    v4 = **(_QWORD ***)(*(_QWORD *)(W32GetUserSessionState(v3, v2) + 20328) + 8LL);
    *(_QWORD *)&v8 = *v4;
    v3 = *(_QWORD *)(W32GetUserSessionState(v4, v5) + 20328);
    if ( *(_QWORD *)(*(_QWORD *)(v3 + 8) + 176LL) )
    {
      v3 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v3, v2) + 20328) + 8LL) + 176LL);
      DWORD2(v8) = *(_DWORD *)(v3 + 56);
    }
    else
    {
      DWORD2(v8) = 0;
    }
  }
  UserSessionState = W32GetUserSessionState(v3, v2);
  return InputExtensibilityCallout::CoreMsgSendMessage(*(_QWORD *)(UserSessionState + 17432), 20, &v8, 0x10u);
}
