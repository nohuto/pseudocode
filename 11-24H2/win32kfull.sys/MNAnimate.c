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

__int64 __fastcall MNAnimate(__int64 a1, int a2)
{
  __int64 result; // rax
  __int64 v5; // rcx
  unsigned int v6; // ebx
  __int64 *UserSessionState; // rax
  int v8; // r14d
  int v9; // edi
  __int64 DpiMetricsForCurrentThread; // rax
  int v11; // ecx
  __int64 v12; // rax
  int v13; // ecx
  int v14; // r9d
  unsigned int v15; // r10d
  unsigned int v16; // edi
  unsigned int v17; // ecx
  int v18; // ebx
  HDC v19; // rdx
  __int64 v20; // rcx

  result = W32GetUserSessionState(a1);
  if ( (*(_DWORD *)(result + 44224) & 0x10) != 0 )
  {
    if ( !a2 )
    {
      return StopFade(v5);
    }
    return result;
  }
  if ( !*(_QWORD *)(a1 + 96) )
  {
    return result;
  }
  v6 = ((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24) - *(_DWORD *)(a1 + 104);
  if ( !a2
    || v6 > 0xA5
    || (UserSessionState = (__int64 *)W32GetUserSessionState(0xFFFFF78000000004uLL),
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
    _ReleaseDC(*(HWND *)(a1 + 96), v19);
    v20 = *(_QWORD *)a1;
    *(_QWORD *)(a1 + 96) = 0LL;
    return FindTimer(*(_QWORD *)(v20 + 56), 65531LL, 0, 1, 0LL);
  }
  v8 = *(_DWORD *)(a1 + 108);
  v9 = *(_DWORD *)(a1 + 112);
  if ( (*(_DWORD *)(a1 + 8) & 0x180000) != 0 )
  {
    DpiMetricsForCurrentThread = GetDpiMetricsForCurrentThread();
    v11 = *(_DWORD *)(a1 + 116);
    result = (unsigned int)((int)(*(_DWORD *)(DpiMetricsForCurrentThread + 16) * v6 + 4) / 8);
    *(_DWORD *)(a1 + 108) = result;
    if ( (int)result > v11 )
    {
      *(_DWORD *)(a1 + 108) = v11;
    }
  }
  if ( (*(_DWORD *)(a1 + 8) & 0x600000) != 0 )
  {
    v12 = GetDpiMetricsForCurrentThread();
    v13 = *(_DWORD *)(a1 + 120);
    result = (unsigned int)((int)(*(_DWORD *)(v12 + 20) * v6 + 8) / 16);
    *(_DWORD *)(a1 + 112) = result;
    if ( (int)result > v13 )
    {
      *(_DWORD *)(a1 + 112) = v13;
    }
  }
  v14 = *(_DWORD *)(a1 + 108);
  if ( v14 != v8 || *(_DWORD *)(a1 + 112) != v9 )
  {
    v15 = 0;
    v16 = *(_DWORD *)(a1 + 112);
    if ( ((*(_DWORD *)(a1 + 8) >> 19) & 8) == 0 )
    {
      v15 = *(_DWORD *)(a1 + 120) - v16;
    }
    v17 = 0;
    v18 = (*(_DWORD *)(a1 + 8) >> 19) & 2;
    if ( !v18 )
    {
      v17 = *(_DWORD *)(a1 + 116) - v14;
    }
    GreBitBltInternal(
      *(_QWORD *)(a1 + 96),
      v18 != 0 ? *(_DWORD *)(a1 + 116) - v14 : 0,
      ((*(_DWORD *)(a1 + 8) >> 19) & 8) != 0 ? *(_DWORD *)(a1 + 120) - v16 : 0,
      v14,
      v16,
      *(_QWORD *)(a1 + 136),
      v17,
      v15,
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
