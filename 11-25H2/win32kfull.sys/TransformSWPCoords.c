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
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rbx
  unsigned __int16 v20; // di
  unsigned __int16 v21; // ax
  INT v22; // ebx
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rbx
  unsigned __int16 v27; // r14
  unsigned __int16 v28; // si
  INT v29; // eax
  int *v30; // rcx
  unsigned __int16 v31; // r8
  unsigned __int16 v32; // r9
  float *v33; // r10
  int *v34; // [rsp+20h] [rbp-30h] BYREF
  int *v35; // [rsp+28h] [rbp-28h]
  int *v36; // [rsp+30h] [rbp-20h] BYREF
  int v37; // [rsp+38h] [rbp-18h]
  int v38; // [rsp+3Ch] [rbp-14h]

  v34 = a4;
  v7 = a3;
  v36 = a3;
  v35 = a5;
  if ( !IsTopLevelWindow((__int64)a1) )
  {
    if ( v10 != 3 )
    {
      v23 = ValidateHmonitorNoRip(*(_QWORD *)(*((_QWORD *)a1 + 5) + 256LL));
      if ( v23 )
      {
        v25 = *((_QWORD *)a1 + 5);
        v26 = v23 + 40;
        v27 = (*(_DWORD *)(v25 + 288) >> 8) & 0x1FF;
        if ( !v27 )
        {
          v27 = *(_WORD *)(*(_QWORD *)v26 + 60LL);
        }
        v28 = ((unsigned int)W32GetCurrentThreadDpiAwarenessContext(v25, v24) >> 8) & 0x1FF;
        if ( !v28 )
        {
          v28 = *(_WORD *)(*(_QWORD *)v26 + 60LL);
        }
        if ( (a6 & 2) == 0 )
        {
          *a2 = EngMulDiv(*a2, v27, v28);
          *v36 = EngMulDiv(*v36, v27, v28);
        }
        if ( (a6 & 1) == 0 )
        {
          if ( !IsChildWindowDpiBoundary(a1) )
          {
            *v34 = EngMulDiv(*v34, v27, v28);
            v7 = v35;
            v29 = EngMulDiv(*v35, v27, v28);
LABEL_25:
            *v7 = v29;
            return;
          }
          v30 = v34;
          *((_DWORD *)a1 + 58) = 0;
          *((_DWORD *)a1 + 59) = 0;
          ScaleDpiValueWithSubpixel(v30, (float *)a1 + 58, v27, v28);
          ScaleDpiValueWithSubpixel(v35, v33, v31, v32);
        }
      }
    }
    return;
  }
  if ( !v10 )
  {
    v11 = *v7;
    LODWORD(v36) = *a2;
    v37 = *a4 + (_DWORD)v36;
    v12 = v11 + *a5;
    HIDWORD(v36) = v11;
    v38 = v12;
    TransformRectBetweenCoordinateSpaces((__int64)&v36, (__int64)&v36, (__int64)a1, 0LL);
    v13 = HIDWORD(v36);
    v14 = v37 - (_DWORD)v36;
    *a2 = (int)v36;
    *v7 = v13;
    *a4 = v14;
    v15 = v38 - v13;
LABEL_14:
    *a5 = v15;
    return;
  }
  if ( (a6 & 2) == 0 )
  {
    LODWORD(v34) = *a2;
    HIDWORD(v34) = *v7;
    TransformPointBetweenCoordinateSpaces((__int64)&v34, (__int64)&v34, (__int64)a1, 0LL);
    *a2 = (int)v34;
    v29 = HIDWORD(v34);
    goto LABEL_25;
  }
  if ( (a6 & 1) == 0 )
  {
    v16 = ValidateHmonitorNoRip(*(_QWORD *)(*((_QWORD *)a1 + 5) + 256LL));
    if ( v16 )
    {
      v18 = *((_QWORD *)a1 + 5);
      v19 = v16 + 40;
      v20 = (*(_DWORD *)(v18 + 288) >> 8) & 0x1FF;
      if ( !v20 )
      {
        v20 = *(_WORD *)(*(_QWORD *)v19 + 60LL);
      }
      v21 = ((unsigned int)W32GetCurrentThreadDpiAwarenessContext(v18, v17) >> 8) & 0x1FF;
      if ( !v21 )
      {
        v21 = *(_WORD *)(*(_QWORD *)v19 + 60LL);
      }
      v22 = v21;
      *a4 = EngMulDiv(*a4, v20, v21);
      v15 = EngMulDiv(*a5, v20, v22);
      goto LABEL_14;
    }
  }
}
