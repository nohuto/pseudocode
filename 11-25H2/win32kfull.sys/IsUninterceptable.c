/*
 * XREFs of ?IsUninterceptable@@YAPEAUtagHOTKEY@@EG@Z
 * Callers:
 *     ?EditionKeyEventLLHookV2@@YA_NPEAUtagTHREADINFO@@GGKEG_N1K_K1PEBUtagUIPI_INFO@@@Z
 *     ?xxxDoHotKeyStuff@@YA_NE_NKPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     EditionKeyEventLLHook
 * Callees:
 *     ?IsHotKey@@YAPEAUtagHOTKEY@@II@Z
 */

unsigned __int64 __fastcall IsUninterceptable(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 UserSessionState; // rax
  unsigned __int64 result; // rax

  v2 = (unsigned __int8)a1;
  UserSessionState = W32GetUserSessionState(a1, a2);
  result = (unsigned __int64)IsHotKey(*(unsigned int *)(UserSessionState + 15024), v2);
  if ( result )
  {
    result &= -(__int64)((*(_WORD *)(result + 34) & 0x800) != 0);
  }
  return result;
}
