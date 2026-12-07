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
  __int64 v5; // rdi
  __int64 v6; // rcx
  unsigned int v8; // r8d
  unsigned int v9; // ebp
  __int64 v10; // rsi
  int v11; // r8d
  int v12; // r9d
  int v13; // r10d
  __int64 v14; // r11
  float v15; // xmm3_4
  POINT pt; // [rsp+50h] [rbp+18h]

  v4 = 0;
  v5 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(a1, a2) + 44480) + 16LL);
  if ( *(_DWORD *)(*(_QWORD *)(W32GetSessionState(v6) + 88) + 1160LL) && v5 && (*(_DWORD *)(v5 + 16) & 2) != 0 )
  {
    v8 = 0;
    v9 = *(_DWORD *)(v5 + 20);
    pt.x = *a1;
    pt.y = *a2;
    while ( v8 < v9 )
    {
      v10 = 56LL * v8 + v5;
      if ( PtInRect((const RECT *)(v10 + 76), pt) )
      {
        v4 = 1;
        v15 = (float)((float)((float)(*(_DWORD *)(v14 + v5 + 68) - *(_DWORD *)(v14 + v5 + 60))
                            / (float)(*(_DWORD *)(v10 + 88) - *(_DWORD *)(v10 + 80)))
                    * (float)(v12 - *(_DWORD *)(v10 + 80)))
            + 0.5;
        *a1 = *(_DWORD *)(v14 + v5 + 56)
            + (int)(float)((float)((float)((float)(*(_DWORD *)(v14 + v5 + 64) - *(_DWORD *)(v14 + v5 + 56))
                                         / (float)(*(_DWORD *)(v10 + 84) - *(_DWORD *)(v10 + 76)))
                                 * (float)(v13 - *(_DWORD *)(v10 + 76)))
                         + 0.5);
        *a2 = *(_DWORD *)(v14 + v5 + 60) + (int)v15;
        return v4;
      }
      v8 = v11 + 1;
    }
  }
  return v4;
}
