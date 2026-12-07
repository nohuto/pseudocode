/*
 * XREFs of ?CheckPlacementBounds@@YAXPEAUtagRECT@@PEAUtagPOINT@@1PEAUtagMONITOR@@@Z
 * Callers:
 *     xxxSetWindowPlacement
 * Callees:
 *     ?GetCurrentThreadCompositedDpiContext@@YAKXZ
 *     GetMonitorWorkRectForDpi
 */

void __fastcall CheckPlacementBounds(
        struct tagRECT *a1,
        struct tagPOINT *a2,
        struct tagPOINT *a3,
        struct tagMONITOR *a4)
{
  unsigned int CurrentThreadCompositedDpiContext; // eax
  LONG v9; // esi
  int v10; // ebp
  LONG top; // r13d
  __int32 v12; // ebx
  unsigned __int64 v13; // r14
  int v14; // r8d
  __int64 bottom; // rcx
  int v16; // r10d
  LONG left; // r11d
  int v18; // r9d
  LONG right; // edx
  __int32 v20; // edi
  __int32 v21; // r14d
  __int64 v22; // rcx
  int v23; // ebp
  __int64 v24; // rcx
  LONG y; // eax
  int v26; // r8d
  __int32 v27; // edx
  int v28; // ecx
  LONG x; // eax
  int v30; // edx
  int v31; // eax
  int v32; // edx
  __m128i v33; // [rsp+20h] [rbp-38h] BYREF

  CurrentThreadCompositedDpiContext = GetCurrentThreadCompositedDpiContext();
  GetMonitorWorkRectForDpi(&v33, (__int64)a4, (CurrentThreadCompositedDpiContext >> 8) & 0x1FF);
  v9 = v33.m128i_i32[0];
  v10 = -1;
  top = a1->top;
  v12 = v33.m128i_i32[2];
  v13 = HIDWORD(v33.m128i_i64[0]);
  if ( top < v33.m128i_i32[1] )
  {
    v14 = -1;
  }
  else
  {
    v14 = top > v33.m128i_i32[3];
  }
  bottom = (unsigned int)a1->bottom;
  if ( (int)bottom < v33.m128i_i32[1] )
  {
    v16 = -1;
  }
  else
  {
    v16 = (int)bottom > v33.m128i_i32[3];
  }
  left = a1->left;
  if ( a1->left < v33.m128i_i32[0] )
  {
    v18 = -1;
  }
  else
  {
    v18 = left > v33.m128i_i32[2];
  }
  right = a1->right;
  if ( right >= v33.m128i_i32[0] )
  {
    v10 = right > v33.m128i_i32[2];
  }
  if ( v14 * v16 > 0 || v18 * v10 > 0 )
  {
    if ( v14 >= 0 )
    {
      if ( v16 <= 0 )
      {
        goto LABEL_38;
      }
      bottom = (unsigned int)(bottom - top);
      if ( v33.m128i_i32[3] - (int)bottom > v33.m128i_i32[1] )
      {
        LODWORD(v13) = v33.m128i_i32[3] - bottom;
      }
      a1->bottom = v13 + bottom;
    }
    else
    {
      bottom = (unsigned int)(bottom - top);
      a1->bottom = bottom;
    }
    a1->top = v13;
LABEL_38:
    if ( v18 >= 0 )
    {
      if ( v10 > 0 )
      {
        v32 = right - left;
        bottom = (unsigned int)v9;
        if ( v12 - v32 > v9 )
        {
          bottom = (unsigned int)(v12 - v32);
        }
        a1->left = bottom;
        a1->right = bottom + v32;
      }
    }
    else
    {
      a1->left = v9;
      a1->right = right - left;
    }
  }
  v20 = v33.m128i_i32[3];
  v21 = v33.m128i_i32[1];
  if ( a2->x != -1 )
  {
    v22 = *(_QWORD *)(W32GetUserSessionState(bottom) + 21056);
    v23 = *(_DWORD *)(v22 + 2084);
    v24 = *(_QWORD *)(W32GetUserSessionState(v22) + 21056);
    y = a2->y;
    v26 = y >= v21 ? y > v20 : -1;
    v27 = y + *(_DWORD *)(v24 + 2088);
    v28 = v27 >= v21 ? v27 > v20 : -1;
    x = a2->x;
    v30 = a2->x >= v9 ? x > v12 : -1;
    v31 = x + v23 >= v9 ? x + v23 > v12 : -1;
    if ( v26 * v28 > 0 || v30 * v31 > 0 )
    {
      a2->y = -1;
      a2->x = -1;
    }
  }
  if ( a3->x != -1 && (v9 + a3->x >= v12 || v21 + a3->y >= v20) )
  {
    a3->x = 0;
    a3->y = 0;
  }
}
