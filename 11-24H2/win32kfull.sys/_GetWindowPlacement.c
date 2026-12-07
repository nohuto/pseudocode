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
  struct CHECKPOINT *updated; // r14
  char v6; // al
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  char v8; // r15
  _QWORD *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rbx
  unsigned int CurrentThreadCompositedDpiContext; // eax
  unsigned int v15; // eax
  __int64 v16; // rcx
  __int32 v17; // eax
  __m128i v19; // [rsp+20h] [rbp-38h] BYREF
  __m128i v20[2]; // [rsp+30h] [rbp-28h] BYREF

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
  v6 = *(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL);
  if ( (v6 & 0x20) != 0 )
  {
    *(_DWORD *)(a2 + 8) = 2;
  }
  else
  {
    *(_DWORD *)(a2 + 8) = (2 * (v6 & 1)) | 1;
  }
  *(_OWORD *)(a2 + 28) = *(_OWORD *)((char *)updated + 20);
  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
  v8 = ShouldVirtualizeWindowRect((__int64)a1, CurrentThreadDpiAwarenessContext);
  if ( v8 )
  {
    TransformRectBetweenCoordinateSpaces(a2 + 28, a2 + 28, 0LL, (__int64)a1);
  }
  v9 = (_QWORD *)(a2 + 12);
  if ( (*((_DWORD *)updated + 4) & 0x10) != 0 )
  {
    *v9 = *(_QWORD *)updated;
    if ( v8 )
    {
      TransformPointBetweenCoordinateSpaces((__int64)v9, (__int64)v9, 0LL, (__int64)a1);
    }
  }
  else
  {
    *(_DWORD *)(a2 + 16) = -1;
    *(_DWORD *)v9 = -1;
  }
  if ( (*((_DWORD *)updated + 4) & 0x20) == 0 || (*(_BYTE *)(*((_QWORD *)a1 + 5) + 19LL) & 0x40) != 0 )
  {
    *(_DWORD *)(a2 + 24) = -1;
    *(_DWORD *)(a2 + 20) = -1;
  }
  else
  {
    *(_QWORD *)(a2 + 20) = *((_QWORD *)updated + 1);
    if ( v8 )
    {
      TransformPointBetweenCoordinateSpaces(a2 + 20, a2 + 20, 0LL, (__int64)a1);
    }
  }
  v10 = *((_QWORD *)a1 + 3);
  v11 = 0LL;
  if ( v10 )
  {
    v12 = *(_QWORD *)(v10 + 8);
    if ( v12 )
    {
      v11 = *(_QWORD *)(v12 + 24);
    }
  }
  if ( *((_QWORD *)a1 + 13) == v11 && *(char *)(*((_QWORD *)a1 + 5) + 24LL) >= 0 )
  {
    v13 = MonitorFromRect(a2 + 28, 1u, 0);
    CurrentThreadCompositedDpiContext = GetCurrentThreadCompositedDpiContext();
    GetMonitorWorkRectForDpi(&v19, v13, (CurrentThreadCompositedDpiContext >> 8) & 0x1FF);
    v15 = GetCurrentThreadCompositedDpiContext();
    GetMonitorRectForDpi(v20, v13, (v15 >> 8) & 0x1FF);
    v16 = v20[0].m128i_i64[0];
    if ( (*((_DWORD *)updated + 4) & 0x10) != 0 )
    {
      *(_DWORD *)(a2 + 12) = v20[0].m128i_i32[0] + *(_DWORD *)(a2 + 12) - v19.m128i_i32[0];
      *(_DWORD *)(a2 + 16) += HIDWORD(v16) - v19.m128i_i32[1];
    }
    LODWORD(v16) = v16 - v19.m128i_i32[0];
    *(_DWORD *)(a2 + 28) += v16;
    *(_DWORD *)(a2 + 36) += v16;
    v17 = HIDWORD(v16) - v19.m128i_i32[1];
    *(_DWORD *)(a2 + 40) += HIDWORD(v16) - v19.m128i_i32[1];
    *(_DWORD *)(a2 + 32) += v17;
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
