/*
 * XREFs of _GetWindowPlacement
 * Callers:
 *     NtUserGetWindowPlacement
 * Callees:
 *     ?GetCurrentThreadCompositedDpiContext@@YAKXZ
 *     _MonitorFromRect
 *     GetMonitorRectForDpi
 *     GetMonitorWorkRectForDpi
 *     UpdateCheckpoint
 */

__int64 __fastcall GetWindowPlacement(struct tagWND *a1, __int64 a2)
{
  int v4; // esi
  __int64 v5; // rdx
  struct CHECKPOINT *updated; // r14
  __int64 v7; // rcx
  char v8; // al
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  char v10; // r15
  _QWORD *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rbx
  unsigned int CurrentThreadCompositedDpiContext; // eax
  unsigned int v17; // eax
  __int64 v18; // rcx
  __int32 v19; // eax
  __m128i v21; // [rsp+20h] [rbp-38h] BYREF
  __m128i v22[2]; // [rsp+30h] [rbp-28h] BYREF

  if ( (*(_BYTE *)(_HMPheFromObject((__int64)a1) + 25) & 1) != 0 )
  {
    return 0LL;
  }
  v4 = 0;
  updated = UpdateCheckpoint(a1);
  if ( !updated )
  {
    return 0LL;
  }
  v7 = *((_QWORD *)a1 + 5);
  v8 = *(_BYTE *)(v7 + 31);
  if ( (v8 & 0x20) != 0 )
  {
    *(_DWORD *)(a2 + 8) = 2;
  }
  else
  {
    *(_DWORD *)(a2 + 8) = (2 * (v8 & 1)) | 1;
  }
  *(_OWORD *)(a2 + 28) = *(_OWORD *)((char *)updated + 20);
  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(v7, v5);
  v10 = ShouldVirtualizeWindowRect((__int64)a1, CurrentThreadDpiAwarenessContext);
  if ( v10 )
  {
    TransformRectBetweenCoordinateSpaces(a2 + 28, a2 + 28, 0LL, (__int64)a1);
  }
  v11 = (_QWORD *)(a2 + 12);
  if ( (*((_DWORD *)updated + 4) & 0x10) != 0 )
  {
    *v11 = *(_QWORD *)updated;
    if ( v10 )
    {
      TransformPointBetweenCoordinateSpaces((__int64)v11, (__int64)v11, 0LL, (__int64)a1);
    }
  }
  else
  {
    *(_DWORD *)(a2 + 16) = -1;
    *(_DWORD *)v11 = -1;
  }
  if ( (*((_DWORD *)updated + 4) & 0x20) == 0 || (*(_BYTE *)(*((_QWORD *)a1 + 5) + 19LL) & 0x40) != 0 )
  {
    *(_DWORD *)(a2 + 24) = -1;
    *(_DWORD *)(a2 + 20) = -1;
  }
  else
  {
    *(_QWORD *)(a2 + 20) = *((_QWORD *)updated + 1);
    if ( v10 )
    {
      TransformPointBetweenCoordinateSpaces(a2 + 20, a2 + 20, 0LL, (__int64)a1);
    }
  }
  v12 = *((_QWORD *)a1 + 3);
  v13 = 0LL;
  if ( v12 )
  {
    v14 = *(_QWORD *)(v12 + 8);
    if ( v14 )
    {
      v13 = *(_QWORD *)(v14 + 24);
    }
  }
  if ( *((_QWORD *)a1 + 13) == v13 && *(char *)(*((_QWORD *)a1 + 5) + 24LL) >= 0 )
  {
    v15 = MonitorFromRect(a2 + 28, 1u, 0);
    CurrentThreadCompositedDpiContext = GetCurrentThreadCompositedDpiContext();
    GetMonitorWorkRectForDpi(&v21, v15, (CurrentThreadCompositedDpiContext >> 8) & 0x1FF);
    v17 = GetCurrentThreadCompositedDpiContext();
    GetMonitorRectForDpi(v22, v15, (v17 >> 8) & 0x1FF);
    v18 = v22[0].m128i_i64[0];
    if ( (*((_DWORD *)updated + 4) & 0x10) != 0 )
    {
      *(_DWORD *)(a2 + 12) = v22[0].m128i_i32[0] + *(_DWORD *)(a2 + 12) - v21.m128i_i32[0];
      *(_DWORD *)(a2 + 16) += HIDWORD(v18) - v21.m128i_i32[1];
    }
    LODWORD(v18) = v18 - v21.m128i_i32[0];
    *(_DWORD *)(a2 + 28) += v18;
    *(_DWORD *)(a2 + 36) += v18;
    v19 = HIDWORD(v18) - v21.m128i_i32[1];
    *(_DWORD *)(a2 + 40) += HIDWORD(v18) - v21.m128i_i32[1];
    *(_DWORD *)(a2 + 32) += v19;
  }
  *(_DWORD *)(a2 + 4) = 0;
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0xC0) == 0x40 && (*((_DWORD *)updated + 4) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 4) = 1;
    v4 = 1;
  }
  if ( (*((_DWORD *)updated + 4) & 2) != 0 || (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 4) = v4 | 2;
  }
  *(_DWORD *)a2 = 44;
  return 1LL;
}
