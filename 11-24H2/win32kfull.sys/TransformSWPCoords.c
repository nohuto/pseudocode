/*
 * XREFs of ?TransformSWPCoords@@YAXPEAUtagWND@@PEAH111I@Z
 * Callers:
 *     NtUserDeferWindowPosAndBand
 *     NtUserSetWindowPos
 * Callees:
 *     ?IsChildWindowDpiBoundary@@YA_NPEBUtagWND@@@Z
 *     __security_check_cookie
 *     _IsTopLevelWindow
 *     ScaleDpiValueWithSubpixel
 */

void __fastcall TransformSWPCoords(struct tagWND *a1, int *a2, int *a3, int *a4, int *a5, char a6)
{
  int *v7; // rbx
  int v10; // r9d
  int v11; // edx
  int v12; // ecx
  int v13; // edx
  int v14; // eax
  INT v15; // eax
  __int64 v16; // rax
  __int64 v17; // rbx
  unsigned __int16 v18; // di
  unsigned __int16 v19; // ax
  INT v20; // ebx
  __int64 v21; // rax
  __int64 v22; // rbx
  unsigned __int16 v23; // r14
  unsigned __int16 v24; // si
  INT v25; // eax
  int *v26; // rcx
  unsigned __int16 v27; // r8
  unsigned __int16 v28; // r9
  float *v29; // r10
  int *v30; // [rsp+20h] [rbp-30h] BYREF
  int *v31; // [rsp+28h] [rbp-28h]
  int *v32; // [rsp+30h] [rbp-20h] BYREF
  int v33; // [rsp+38h] [rbp-18h]
  int v34; // [rsp+3Ch] [rbp-14h]

  v30 = a4;
  v7 = a3;
  v32 = a3;
  v31 = a5;
  if ( !IsTopLevelWindow((__int64)a1) )
  {
    if ( v10 != 3 )
    {
      v21 = ValidateHmonitorNoRip(*(_QWORD *)(*((_QWORD *)a1 + 5) + 256LL));
      if ( v21 )
      {
        v22 = v21 + 40;
        v23 = (*(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL) >> 8) & 0x1FF;
        if ( !v23 )
        {
          v23 = *(_WORD *)(*(_QWORD *)v22 + 60LL);
        }
        v24 = ((unsigned int)W32GetCurrentThreadDpiAwarenessContext() >> 8) & 0x1FF;
        if ( !v24 )
        {
          v24 = *(_WORD *)(*(_QWORD *)v22 + 60LL);
        }
        if ( (a6 & 2) == 0 )
        {
          *a2 = EngMulDiv(*a2, v23, v24);
          *v32 = EngMulDiv(*v32, v23, v24);
        }
        if ( (a6 & 1) == 0 )
        {
          if ( !IsChildWindowDpiBoundary(a1) )
          {
            *v30 = EngMulDiv(*v30, v23, v24);
            v7 = v31;
            v25 = EngMulDiv(*v31, v23, v24);
LABEL_25:
            *v7 = v25;
            return;
          }
          v26 = v30;
          *((_DWORD *)a1 + 58) = 0;
          *((_DWORD *)a1 + 59) = 0;
          ScaleDpiValueWithSubpixel(v26, (float *)a1 + 58, v23, v24);
          ScaleDpiValueWithSubpixel(v31, v29, v27, v28);
        }
      }
    }
    return;
  }
  if ( !v10 )
  {
    v11 = *v7;
    LODWORD(v32) = *a2;
    v33 = *a4 + (_DWORD)v32;
    v12 = v11 + *a5;
    HIDWORD(v32) = v11;
    v34 = v12;
    TransformRectBetweenCoordinateSpaces((__int64)&v32, (__int64)&v32, (__int64)a1, 0LL);
    v13 = HIDWORD(v32);
    v14 = v33 - (_DWORD)v32;
    *a2 = (int)v32;
    *v7 = v13;
    *a4 = v14;
    v15 = v34 - v13;
LABEL_14:
    *a5 = v15;
    return;
  }
  if ( (a6 & 2) == 0 )
  {
    LODWORD(v30) = *a2;
    HIDWORD(v30) = *v7;
    TransformPointBetweenCoordinateSpaces((__int64)&v30, (__int64)&v30, (__int64)a1, 0LL);
    *a2 = (int)v30;
    v25 = HIDWORD(v30);
    goto LABEL_25;
  }
  if ( (a6 & 1) == 0 )
  {
    v16 = ValidateHmonitorNoRip(*(_QWORD *)(*((_QWORD *)a1 + 5) + 256LL));
    if ( v16 )
    {
      v17 = v16 + 40;
      v18 = (*(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL) >> 8) & 0x1FF;
      if ( !v18 )
      {
        v18 = *(_WORD *)(*(_QWORD *)v17 + 60LL);
      }
      v19 = ((unsigned int)W32GetCurrentThreadDpiAwarenessContext() >> 8) & 0x1FF;
      if ( !v19 )
      {
        v19 = *(_WORD *)(*(_QWORD *)v17 + 60LL);
      }
      v20 = v19;
      *a4 = EngMulDiv(*a4, v18, v19);
      v15 = EngMulDiv(*a5, v18, v20);
      goto LABEL_14;
    }
  }
}
