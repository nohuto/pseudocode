/*
 * XREFs of StopFade
 * Callers:
 *     ?zzzDwmStartRedirection@@YAJXZ
 *     MNAnimate
 *     StopSonar
 *     xxxDwmStopRedirection
 *     xxxSwitchDesktop
 *     zzzAnimateFade
 * Callees:
 *     DeleteFadeSprite
 *     FindTimer
 *     GreBitBltInternal
 *     GreGetLayout
 */

__int64 __fastcall StopFade(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  HWND v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  LONG v11; // esi
  Gre::Base *DCEx; // rdi
  LONG v13; // ebp
  int Layout; // eax
  HDC v15; // rdx
  __int64 StockObject; // rax
  __int64 result; // rax
  __int64 v18; // rax

  UserSessionState = W32GetUserSessionState(a1, a2);
  v5 = W32GetUserSessionState(v4, v3);
  FindTimer(*(_QWORD *)(v5 + 56040), 65526LL, 2u, 1, 0LL);
  v8 = (HWND)DeleteFadeSprite(v7, v6);
  v10 = *(unsigned int *)(UserSessionState + 44224);
  if ( (v10 & 2) == 0 && (v10 & 1) != 0 )
  {
    if ( v8 )
    {
      v11 = 0;
      DCEx = (Gre::Base *)_GetDCEx(v8, 0LL, 3u);
      v13 = 0;
    }
    else
    {
      v18 = W32GetUserSessionState(v10, v9);
      v11 = *(_DWORD *)(UserSessionState + 44200);
      v13 = *(_DWORD *)(UserSessionState + 44204);
      DCEx = *(Gre::Base **)(*(_QWORD *)(v18 + 44480) + 64LL);
    }
    Layout = GreGetLayout(DCEx);
    GreBitBltInternal(
      (__int64)DCEx,
      v11,
      v13,
      *(_DWORD *)(UserSessionState + 44208),
      *(_DWORD *)(UserSessionState + 44212),
      *(_QWORD *)(UserSessionState + 44184),
      0,
      0,
      (Layout << 31) + 13369376,
      0,
      0);
    _ReleaseDC((HWND)DCEx, v15);
  }
  StockObject = GreGetStockObject(21LL);
  GreSelectBitmap(*(_QWORD *)(UserSessionState + 44184), StockObject);
  GreCleanDC(*(_QWORD *)(UserSessionState + 44184));
  GreSetDCOwnerEx(*(_QWORD *)(UserSessionState + 44184), 0LL, 0LL, 1LL);
  result = GreDeleteObject(*(_QWORD *)(UserSessionState + 44192));
  *(_QWORD *)(UserSessionState + 44192) = 0LL;
  *(_DWORD *)(UserSessionState + 44224) = 0;
  return result;
}
