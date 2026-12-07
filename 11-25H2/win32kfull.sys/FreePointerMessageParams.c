/*
 * XREFs of FreePointerMessageParams
 * Callers:
 *     ?CleanEventMessage@@YAXPEAUtagQMSG@@@Z
 *     ?FreeQEntry@@YAXPEAUtagQMSG@@@Z
 * Callees:
 *     <none>
 */

void __fastcall FreePointerMessageParams(__int64 a1)
{
  __int64 UserSessionState; // rax
  __int64 v3; // r8

  if ( *(_DWORD *)(a1 + 24) != 595 )
  {
    if ( *(_DWORD *)(a1 + 96) )
    {
      UserSessionState = W32GetUserSessionState();
      v3 = 3LL;
    }
    else
    {
      UserSessionState = W32GetUserSessionState();
      v3 = 2LL;
    }
    CTouchProcessor::UnreferenceMsgDataExternal(*(_QWORD *)(UserSessionState + 3256), *(_QWORD *)(a1 + 40), v3, a1);
  }
}
