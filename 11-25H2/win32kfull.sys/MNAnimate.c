/*
 * XREFs of MNAnimate
 * Callers:
 *     MNGetPopupFromMenu
 *     xxxMenuWindowProc
 *     xxxMNCloseHierarchy
 *     xxxMNSelectItem
 *     xxxTrackPopupMenuEx
 * Callees:
 *     FindTimer
 *     GetDpiMetricsForCurrentThread
 *     GreBitBltInternal
 *     MNDestroyAnimationBitmap
 *     StopFade
 */

__int64 __fastcall MNAnimate(__int64 a1, __int64 a2)
{
  int v2; // edi
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned int v7; // ebx
  __int64 *UserSessionState; // rax
  int v9; // r14d
  int v10; // edi
  __int64 DpiMetricsForCurrentThread; // rax
  int v12; // ecx
  __int64 v13; // rax
  int v14; // ecx
  int v15; // r9d
  unsigned int v16; // r10d
  unsigned int v17; // edi
  unsigned int v18; // ecx
  int v19; // ebx
  HDC v20; // rdx
  __int64 v21; // rcx

  v2 = a2;
  result = W32GetUserSessionState(a1, a2);
  if ( (*(_DWORD *)(result + 44224) & 0x10) != 0 )
  {
    if ( !v2 )
    {
      return StopFade(v6, v5);
    }
    return result;
  }
  if ( !*(_QWORD *)(a1 + 96) )
  {
    return result;
  }
  v7 = ((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24) - *(_DWORD *)(a1 + 104);
  if ( !v2
    || v7 > 0xA5
    || (UserSessionState = (__int64 *)W32GetUserSessionState(0xFFFFF78000000004uLL, v5),
        result = ExIsFastResourceContended(*UserSessionState),
        (_BYTE)result) )
  {
    GreBitBltInternal(
      *(_QWORD *)(a1 + 96),
      0,
      0,
      *(_DWORD *)(a1 + 116),
      *(_DWORD *)(a1 + 120),
      *(_QWORD *)(a1 + 136),
      0,
      0,
      0x80CC0020,
      0xFFFFFFu,
      0);
LABEL_24:
    MNDestroyAnimationBitmap(a1);
    _ReleaseDC(*(HWND *)(a1 + 96), v20);
    v21 = *(_QWORD *)a1;
    *(_QWORD *)(a1 + 96) = 0LL;
    return FindTimer(*(_QWORD *)(v21 + 56), 65531LL, 0, 1, 0LL);
  }
  v9 = *(_DWORD *)(a1 + 108);
  v10 = *(_DWORD *)(a1 + 112);
  if ( (*(_DWORD *)(a1 + 8) & 0x180000) != 0 )
  {
    DpiMetricsForCurrentThread = GetDpiMetricsForCurrentThread();
    v12 = *(_DWORD *)(a1 + 116);
    result = (unsigned int)((int)(*(_DWORD *)(DpiMetricsForCurrentThread + 16) * v7 + 4) / 8);
    *(_DWORD *)(a1 + 108) = result;
    if ( (int)result > v12 )
    {
      *(_DWORD *)(a1 + 108) = v12;
    }
  }
  if ( (*(_DWORD *)(a1 + 8) & 0x600000) != 0 )
  {
    v13 = GetDpiMetricsForCurrentThread();
    v14 = *(_DWORD *)(a1 + 120);
    result = (unsigned int)((int)(*(_DWORD *)(v13 + 20) * v7 + 8) / 16);
    *(_DWORD *)(a1 + 112) = result;
    if ( (int)result > v14 )
    {
      *(_DWORD *)(a1 + 112) = v14;
    }
  }
  v15 = *(_DWORD *)(a1 + 108);
  if ( v15 != v9 || *(_DWORD *)(a1 + 112) != v10 )
  {
    v16 = 0;
    v17 = *(_DWORD *)(a1 + 112);
    if ( ((*(_DWORD *)(a1 + 8) >> 19) & 8) == 0 )
    {
      v16 = *(_DWORD *)(a1 + 120) - v17;
    }
    v18 = 0;
    v19 = (*(_DWORD *)(a1 + 8) >> 19) & 2;
    if ( !v19 )
    {
      v18 = *(_DWORD *)(a1 + 116) - v15;
    }
    GreBitBltInternal(
      *(_QWORD *)(a1 + 96),
      v19 != 0 ? *(_DWORD *)(a1 + 116) - v15 : 0,
      ((*(_DWORD *)(a1 + 8) >> 19) & 8) != 0 ? *(_DWORD *)(a1 + 120) - v17 : 0,
      v15,
      v17,
      *(_QWORD *)(a1 + 136),
      v18,
      v16,
      0x80CC0020,
      0xFFFFFFu,
      0);
    result = *(unsigned int *)(a1 + 108);
    if ( *(_DWORD *)(a1 + 116) == (_DWORD)result )
    {
      result = *(unsigned int *)(a1 + 112);
      if ( *(_DWORD *)(a1 + 120) == (_DWORD)result )
      {
        goto LABEL_24;
      }
    }
  }
  return result;
}
