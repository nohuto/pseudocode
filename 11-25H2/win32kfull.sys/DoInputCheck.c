/*
 * XREFs of ?DoInputCheck@@YA?AW4InputCheckResult@@W4InputCheckRequest@@@Z
 * Callers:
 *     ?xxxSendInput@@YAIIPEAUtagINPUT@@@Z
 *     EditionIsRIMInjectionBlocked
 *     xxxInjectTouchInput
 * Callees:
 *     ?IsGpqForegroundAccessibleCurrent@@YAHH@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     CheckGrantedAccess
 */

__int64 __fastcall DoInputCheck(__int64 a1, __int64 a2)
{
  char v2; // di
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct tagTHREADINFO *v6; // rsi
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  struct tagTHREADINFO *v12; // rcx

  v2 = a1;
  if ( (a1 & 1) != 0 && (**(_DWORD **)(W32GetUserSessionState(a1, a2) + 21056) & 0x2000) != 0 )
  {
    return 1LL;
  }
  v6 = PtiCurrent();
  if ( (v2 & 2) != 0 )
  {
    v5 = *(_QWORD *)(W32GetUserSessionState(v5, v4) + 20328);
    if ( *((_QWORD *)v6 + 62) != v5 )
    {
      return 2LL;
    }
  }
  if ( (v2 & 4) != 0 && !(unsigned int)CheckGrantedAccess(*((_DWORD *)v6 + 236), 0x20u) )
  {
    v7 = *(_QWORD *)(W32GetUserGdiSessionState(v5, v4) + 40);
    if ( PsGetCurrentProcess(v9, v8, v10, v11) != v7 )
    {
      return 3LL;
    }
  }
  if ( (v2 & 8) != 0 )
  {
    v12 = *(struct tagTHREADINFO **)(W32GetUserSessionState(v5, v4) + 20120);
    if ( v12 )
    {
      if ( v12 != v6 )
      {
        return 4LL;
      }
    }
  }
  if ( (v2 & 0x10) != 0 && !(unsigned int)IsGpqForegroundAccessibleCurrent(1LL, v4) )
  {
    return 5LL;
  }
  if ( (v2 & 0x20) != 0 )
  {
    return (unsigned __int8)tagPROCESSINFO::CanPerformUIOperation(*((_QWORD *)v6 + 58), 512LL) == 0 ? 6 : 0;
  }
  return 0LL;
}
