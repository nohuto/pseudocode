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

__int64 __fastcall StopFade(__int64 a1)
{
  __int64 UserSessionState; // rbx
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rcx
  struct tagWND *v5; // rax
  __int64 v6; // rcx
  LONG v7; // esi
  Gre::Base *DCEx; // rdi
  LONG v9; // ebp
  int Layout; // eax
  HDC v11; // rdx
  __int64 StockObject; // rax
  __int64 result; // rax
  __int64 v14; // rax

  UserSessionState = W32GetUserSessionState(a1);
  v3 = W32GetUserSessionState(v2);
  FindTimer(*(_QWORD *)(v3 + 56040), 65526LL, 2u, 1, 0LL);
  v5 = DeleteFadeSprite(v4);
  v6 = *(unsigned int *)(UserSessionState + 44224);
  if ( (v6 & 2) == 0 && (v6 & 1) != 0 )
  {
    if ( v5 )
    {
      v7 = 0;
      DCEx = (Gre::Base *)_GetDCEx((HWND)v5, 0LL, 3u);
      v9 = 0;
    }
    else
    {
      v14 = W32GetUserSessionState(v6);
      v7 = *(_DWORD *)(UserSessionState + 44200);
      v9 = *(_DWORD *)(UserSessionState + 44204);
      DCEx = *(Gre::Base **)(*(_QWORD *)(v14 + 44480) + 64LL);
    }
    Layout = GreGetLayout(DCEx);
    GreBitBltInternal(
      (__int64)DCEx,
      v7,
      v9,
      *(_DWORD *)(UserSessionState + 44208),
      *(_DWORD *)(UserSessionState + 44212),
      *(_QWORD *)(UserSessionState + 44184),
      0,
      0,
      (Layout << 31) + 13369376,
      0,
      0);
    _ReleaseDC((HWND)DCEx, v11);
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
