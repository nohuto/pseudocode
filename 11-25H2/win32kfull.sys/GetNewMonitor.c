/*
 * XREFs of GetNewMonitor
 * Callers:
 *     ?xxxCalcValidRects@@YAHPEAUtagSMWP@@@Z
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     NtUserUpdateLayeredWindow
 *     xxxInheritWindowMonitor
 *     zzzUpdateWindowsAfterModeChange
 * Callees:
 *     ?_MonitorFromWindowInternal@@YAPEAUtagMONITOR@@PEAUtagWND@@KH@Z
 *     ?HasMaximizedState@@YA_NPEBUtagWND@@@Z
 *     ?IsNewMonitorRectMostOccupied@@YAHPEBUtagRECT@@00@Z
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     __security_check_cookie
 *     _IsTopLevelWindow
 *     _MonitorFromRect
 *     Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline
 *     GetInheritedMonitor
 *     TransformRectAroundPoint
 */

__int64 __fastcall GetNewMonitor(struct tagWND *a1, _DWORD *a2, RECT *a3)
{
  __int64 InheritedMonitor; // rbx
  RECT si128; // xmm7
  __int64 v8; // r14
  char v9; // r12
  RECT v10; // xmm6
  __int64 v11; // rcx
  _DWORD *v12; // r9
  bool v13; // dl
  unsigned __int64 v14; // r8
  struct tagMONITOR *v15; // rax
  struct tagMONITOR *v16; // rax
  __int64 v17; // r9
  RECT rcSrc1; // [rsp+30h] [rbp-50h] BYREF
  RECT v20; // [rsp+40h] [rbp-40h] BYREF

  InheritedMonitor = 0LL;
  si128 = 0LL;
  v8 = ValidateHmonitorNoRip(*(_QWORD *)(*((_QWORD *)a1 + 5) + 256LL));
  rcSrc1 = 0LL;
  v9 = HasMaximizedState(a1);
  v10 = *(RECT *)(*((_QWORD *)a1 + 5) + 88LL);
  v20 = v10;
  if ( a2 )
  {
    v10 = *(RECT *)a2;
    v20 = *(RECT *)a2;
  }
  if ( !(unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
  {
    v11 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 720LL);
    if ( (*((_DWORD *)a1 + 96) & 0x10) == 0 && v11 && *(struct tagWND **)(v11 + 16) == a1 )
    {
      v12 = (_DWORD *)(v11 + 200);
      v13 = (*(_DWORD *)(v11 + 200) & 0x800000) != 0;
      if ( a2 )
      {
        v14 = *(_QWORD *)(v11 + 24) - *(_QWORD *)&v10.left;
        if ( !v14 )
        {
          v14 = *(_QWORD *)(v11 + 32) - _mm_srli_si128((__m128i)v10, 8).m128i_u64[0];
        }
        if ( v14 )
        {
          *v12 |= 0x200000u;
        }
        else
        {
          InheritedMonitor = *(_QWORD *)(v11 + 216);
          v13 = (*v12 & 8) != 0;
        }
      }
      if ( v13 )
      {
        si128 = *(RECT *)(v11 + 24);
        rcSrc1 = si128;
        if ( a2 )
        {
          *(RECT *)a2 = si128;
        }
      }
    }
  }
  if ( a3 )
  {
    *a3 = v10;
  }
  if ( !InheritedMonitor )
  {
    InheritedMonitor = GetInheritedMonitor(a1);
    if ( !InheritedMonitor )
    {
      v15 = a2
          ? (struct tagMONITOR *)MonitorFromRect((__int64)a2, 0, *(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL))
          : _MonitorFromWindowInternal(a1, 0, 1);
      InheritedMonitor = (__int64)v15;
      if ( !v15 )
      {
        if ( (*(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL) & 0xF) == 2 )
        {
          v16 = (struct tagMONITOR *)MonitorFromRect((__int64)&v20, 2u, 0);
          v10 = v20;
        }
        else
        {
          v16 = _MonitorFromWindowInternal(a1, 2u, 1);
        }
        InheritedMonitor = (__int64)v16;
      }
    }
  }
  if ( a3
    && (*(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL) & 0xF) == 2
    && (*(_DWORD *)(*((_QWORD *)a1 + 2) + 696LL) & 0x2000000) == 0
    && v8
    && v8 != InheritedMonitor
    && IsTopLevelWindow((__int64)a1) )
  {
    if ( IsRectEmptyInl(&rcSrc1) )
    {
      if ( !v9 )
      {
        TransformRectAroundPoint(
          &v20,
          *(_WORD *)(*(_QWORD *)(v8 + 40) + 60LL),
          a2,
          &rcSrc1,
          *(_WORD *)(*(_QWORD *)(InheritedMonitor + 40) + 60LL),
          *(_QWORD *)(v17 + 88));
        si128 = (RECT)_mm_load_si128((const __m128i *)&rcSrc1);
      }
      if ( !IsRectEmptyInl(&rcSrc1)
        && !IsNewMonitorRectMostOccupied(
              &rcSrc1,
              (RECT *)(*(_QWORD *)(InheritedMonitor + 40) + 28LL),
              (RECT *)(*(_QWORD *)(v8 + 40) + 28LL)) )
      {
        InheritedMonitor = v8;
        rcSrc1 = v10;
        si128 = v10;
      }
    }
    if ( !IsRectEmptyInl(&rcSrc1) )
    {
      *a3 = si128;
    }
  }
  return InheritedMonitor;
}
