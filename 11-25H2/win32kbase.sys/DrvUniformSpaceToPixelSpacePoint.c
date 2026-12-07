/*
 * XREFs of DrvUniformSpaceToPixelSpacePoint
 * Callers:
 *     <none>
 * Callees:
 *     PtInRect
 */

__int64 __fastcall DrvUniformSpaceToPixelSpacePoint(LONG *a1, LONG *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // r8
  __int64 v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r9
  unsigned int v11; // r8d
  unsigned int v12; // ebp
  __int64 v13; // rsi
  int v14; // r8d
  int v15; // r9d
  int v16; // r10d
  __int64 v17; // r11
  float v18; // xmm3_4
  POINT pt; // [rsp+50h] [rbp+18h]

  v4 = 0;
  v5 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 44480);
  v6 = *(_QWORD *)(v5 + 16);
  if ( *(_DWORD *)(*(_QWORD *)(W32GetSessionState(v8, v7, v5, v9) + 88) + 1160LL)
    && v6
    && (*(_DWORD *)(v6 + 16) & 2) != 0 )
  {
    v11 = 0;
    v12 = *(_DWORD *)(v6 + 20);
    pt.x = *a1;
    pt.y = *a2;
    while ( v11 < v12 )
    {
      v13 = 56LL * v11 + v6;
      if ( PtInRect((const RECT *)(v13 + 76), pt) )
      {
        v4 = 1;
        v18 = (float)((float)((float)(*(_DWORD *)(v17 + v6 + 68) - *(_DWORD *)(v17 + v6 + 60))
                            / (float)(*(_DWORD *)(v13 + 88) - *(_DWORD *)(v13 + 80)))
                    * (float)(v15 - *(_DWORD *)(v13 + 80)))
            + 0.5;
        *a1 = *(_DWORD *)(v17 + v6 + 56)
            + (int)(float)((float)((float)((float)(*(_DWORD *)(v17 + v6 + 64) - *(_DWORD *)(v17 + v6 + 56))
                                         / (float)(*(_DWORD *)(v13 + 84) - *(_DWORD *)(v13 + 76)))
                                 * (float)(v16 - *(_DWORD *)(v13 + 76)))
                         + 0.5);
        *a2 = *(_DWORD *)(v17 + v6 + 60) + (int)v18;
        return v4;
      }
      v11 = v14 + 1;
    }
  }
  return v4;
}
