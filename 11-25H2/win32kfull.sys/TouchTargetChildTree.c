/*
 * XREFs of TouchTargetChildTree
 * Callers:
 *     EditionNonDwmTouchHitTest
 *     EditionPostDwmSpeedHitTest
 * Callees:
 *     ?ClassicChildTreeSpeedHitTest@@YAPEAUtagWND@@PEAU1@UtagPOINT@@@Z
 *     ?DoesPointSnapToTopLevelWindow@@YAHPEAUtagWND@@0PEAUtagTOUCHTARGETINGCONTACT@@UtagPOINT@@@Z
 *     ?TraceLoggingHitTestWindowTargeting@@YAXHHHHHHH@Z
 *     _TTPixelsToHm
 *     PtInRect
 */

struct tagWND *__fastcall TouchTargetChildTree(
        struct tagWND *a1,
        struct tagTOUCHTARGETINGCONTACT *a2,
        POINT a3,
        _DWORD *a4)
{
  struct tagWND *v6; // rdi
  _DWORD *v7; // r10
  unsigned __int64 v8; // r8
  int v9; // r15d
  int v10; // r14d
  int v11; // ecx
  int v12; // r13d
  int v13; // r11d
  int v14; // r14d
  int v15; // r10d
  int v16; // r10d
  int v17; // r11d
  int v18; // r15d
  int v19; // eax
  int v20; // r10d
  unsigned int v21; // r11d
  __int64 v22; // rcx
  struct tagWND *v23; // rax
  struct tagWND *v24; // rsi
  int v26; // r13d
  __int64 v27; // r10
  int v28; // r15d
  __int64 v29; // r10
  __int64 v30; // r10
  int v31; // r11d
  int v32; // [rsp+80h] [rbp+8h]
  POINT pt; // [rsp+90h] [rbp+18h]
  int v36; // [rsp+A0h] [rbp+28h]

  pt = a3;
  v6 = a1;
  if ( !a1 )
  {
    return v6;
  }
  v7 = (_DWORD *)*((_QWORD *)a1 + 5);
  v8 = HIDWORD(*(unsigned __int64 *)&a3);
  v9 = v7[29] - v8;
  v10 = v8 - v7[27];
  v11 = v7[28] - pt.x;
  if ( v11 < 0 || pt.x - v7[26] < 0 || v10 < 0 || v9 < 0 )
  {
    v26 = *((_DWORD *)a2 + 46);
    v36 = TTPixelsToHm(v7[24] - pt.x, v26);
    TTPixelsToHm(pt.x - *(_DWORD *)(v27 + 88), v26);
    v28 = *((_DWORD *)a2 + 47);
    v32 = v28;
    v14 = TTPixelsToHm(pt.y - *(_DWORD *)(v29 + 92), v28);
    v18 = TTPixelsToHm(*(_DWORD *)(v30 + 100) - pt.y, v28);
    if ( v36 < 500 || v31 < 500 || v14 < 500 || v18 < 500 )
    {
      TTPixelsToHm(*((_DWORD *)a2 + 7) - *((_DWORD *)a2 + 5), v32);
      v19 = TTPixelsToHm(*((_DWORD *)a2 + 6) - *((_DWORD *)a2 + 4), v26);
      v22 = 0LL;
      goto LABEL_11;
    }
  }
  else
  {
    v12 = *((_DWORD *)a2 + 46);
    v36 = TTPixelsToHm(v11, v12);
    TTPixelsToHm(v13, v12);
    v14 = TTPixelsToHm(v10, *((_DWORD *)a2 + 47));
    v18 = TTPixelsToHm(v9, v15);
    if ( v36 < 500 || v18 < 500 || v17 < 500 || v14 < 500 )
    {
      TTPixelsToHm(*((_DWORD *)a2 + 7) - *((_DWORD *)a2 + 5), v16);
      v19 = TTPixelsToHm(*((_DWORD *)a2 + 6) - *((_DWORD *)a2 + 4), v12);
      v22 = 1LL;
LABEL_11:
      TraceLoggingHitTestWindowTargeting(v22, v36, v21, (unsigned int)v14, v18, v19, v20);
    }
  }
  pt.x += *a4;
  pt.y += a4[1];
  if ( *((_QWORD *)v6 + 14) )
  {
    if ( PtInRect((const RECT *)(*((_QWORD *)v6 + 5) + 104LL), pt) )
    {
      v23 = ClassicChildTreeSpeedHitTest(v6, pt);
      v24 = v23;
      if ( v23 )
      {
        if ( !(unsigned int)DoesPointSnapToTopLevelWindow(v6, v23, a2, pt) )
        {
          return v24;
        }
      }
    }
  }
  return v6;
}
