/*
 * XREFs of MNAllocMenuState
 * Callers:
 *     xxxMNStartMenuState
 *     xxxTrackPopupMenuEx
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     GetDpiMetricsForCurrentThread
 *     GreSelectFont
 *     memset_0
 *     MNSetupAnimationDC
 */

_QWORD *__fastcall MNAllocMenuState(_QWORD **a1, __int64 a2)
{
  struct tagTHREADINFO *v3; // rsi
  __int64 v4; // rcx
  __int64 v5; // rcx
  _QWORD *v6; // rdi
  _QWORD *result; // rax
  __int64 UserSessionState; // rbx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 DpiMetricsForCurrentThread; // rax
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rax

  v3 = PtiCurrent((__int64)a1, a2);
  if ( (*(_DWORD *)(W32GetUserSessionState(v4) + 54352) & 0x2000000) != 0 )
  {
    v6 = (_QWORD *)Win32AllocPoolWithQuotaZInit(144LL, 1953330005LL);
    if ( !v6 )
    {
      return 0LL;
    }
    v6[17] = 0LL;
    if ( !(unsigned int)MNSetupAnimationDC((__int64)v6) )
    {
      Win32FreePool(v6);
      return 0LL;
    }
    GreSetDCOwnerEx(v6[17], 0LL, 0LL, 0LL);
  }
  else
  {
    UserSessionState = W32GetUserSessionState(v5);
    v10 = W32GetUserSessionState(v9);
    v6 = (_QWORD *)(UserSessionState + 53400);
    *(_DWORD *)(v10 + 54352) |= 0x2000000u;
    GreSetDCOwnerEx(*(_QWORD *)(UserSessionState + 53536), 2147483650LL, 0LL, 1LL);
    DpiMetricsForCurrentThread = GetDpiMetricsForCurrentThread();
    GreSelectFont(*(Gre::Base **)(UserSessionState + 53536), *(_QWORD *)(DpiMetricsForCurrentThread + 8));
  }
  memset_0(v6, 0, 0x88uLL);
  v13 = *(_QWORD *)(W32GetUserSessionState(v12) + 20064);
  if ( *((_QWORD *)v3 + 59) == v13 )
  {
    *((_DWORD *)v6 + 2) |= 0x2000000u;
    v14 = W32GetUserSessionState(v13);
    ++*(_DWORD *)(v14 + 20024);
  }
  *v6 = **a1;
  v6[4] = v3;
  *(_DWORD *)**a1 |= 0x20000000u;
  v6[6] = *((_QWORD *)v3 + 82);
  result = v6;
  *((_QWORD *)v3 + 82) = v6;
  return result;
}
