/*
 * XREFs of ?_InternalGetIconInfo@@YA_NPEAUtagCURSOR@@PEAU_ICONINFO@@PEAU_UNICODE_STRING@@2PEAK_N@Z
 * Callers:
 *     ?_DuplicateCursor@@YAPEAUtagCURSOR@@PEAU1@_N@Z
 *     NtUserGetIconInfo
 * Callees:
 *     ?ShouldVirtualizeIconCursorSize@@YA_NPEAUtagCURSOR@@@Z
 *     __security_check_cookie
 *     GetCursorSizeFromIndex
 *     GetCursorSizesIndexFromDpi
 *     GetDpiForSystem
 *     GreBitBltInternal
 *     GreCreateCompatibleBitmapEx
 *     GreCreateDIBitmapReal
 *     NtGdiStretchBlt
 */

char __fastcall _InternalGetIconInfo(
        struct tagCURSOR *a1,
        struct _ICONINFO *a2,
        struct _UNICODE_STRING *a3,
        struct _UNICODE_STRING *a4,
        unsigned int *a5,
        bool a6)
{
  struct tagCURSOR *v6; // r15
  INT v7; // r12d
  unsigned int v8; // eax
  __int64 v9; // rcx
  __int64 Bitmap; // rdi
  __int64 v11; // r13
  __int64 UserSessionState; // rax
  __int64 DIBitmapReal; // rax
  __int64 v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  unsigned int v20; // ebx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rbx
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rdi
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v35; // rax
  struct tagCURSOR **v36; // r15
  int v37; // r14d
  int v38; // edi
  __int64 v39; // rsi
  __int64 v40; // rax
  int v41; // ebx
  __int64 v42; // rcx
  __int64 v43; // rax
  UINT DpiForSystem; // eax
  int CursorSizesIndexFromDpi; // eax
  INT CursorSizeFromIndex; // ebx
  INT a; // [rsp+70h] [rbp-E8h]
  INT aa; // [rsp+70h] [rbp-E8h]
  unsigned int b; // [rsp+74h] [rbp-E4h]
  BOOL v50; // [rsp+78h] [rbp-E0h]
  int v53; // [rsp+90h] [rbp-C8h]
  __int64 v54; // [rsp+98h] [rbp-C0h]
  __int64 v55; // [rsp+A8h] [rbp-B0h]
  __int64 v56; // [rsp+A8h] [rbp-B0h]
  __int64 v58; // [rsp+C0h] [rbp-98h]
  __int64 v59; // [rsp+C8h] [rbp-90h]
  unsigned int v60[3]; // [rsp+E0h] [rbp-78h] BYREF
  __int64 v61; // [rsp+ECh] [rbp-6Ch]
  int v62; // [rsp+F4h] [rbp-64h]
  __int64 v63; // [rsp+F8h] [rbp-60h]
  int v64; // [rsp+100h] [rbp-58h]
  __int64 v65; // [rsp+104h] [rbp-54h]

  v6 = a1;
  if ( (*((_DWORD *)a1 + 20) & 8) != 0 )
  {
    v36 = (struct tagCURSOR **)*((_QWORD *)a1 + 12);
    if ( !v36 )
    {
      return 0;
    }
    v6 = *v36;
  }
  b = *((_DWORD *)v6 + 35);
  a = *((_DWORD *)v6 + 36);
  if ( ShouldVirtualizeIconCursorSize(v6) )
  {
    DpiForSystem = GetDpiForSystem();
    CursorSizesIndexFromDpi = GetCursorSizesIndexFromDpi(DpiForSystem);
    CursorSizeFromIndex = GetCursorSizeFromIndex(CursorSizesIndexFromDpi);
    b = EngMulDiv(b, CursorSizeFromIndex, *((_DWORD *)v6 + 19));
    a = EngMulDiv(a, CursorSizeFromIndex, *((_DWORD *)v6 + 19));
  }
  v50 = b != *((_DWORD *)v6 + 35);
  if ( !*((_QWORD *)v6 + 12) || a6 )
  {
    v7 = a;
    v8 = a;
  }
  else
  {
    v7 = a;
    v8 = a / 2;
  }
  Bitmap = GreCreateBitmap(b, v8, 1LL, 1LL, 0LL);
  v54 = Bitmap;
  if ( !Bitmap )
  {
    return 0;
  }
  v11 = 0LL;
  if ( *((_QWORD *)v6 + 12) )
  {
    if ( *((_DWORD *)v6 + 34) == 32 )
    {
      v63 = 0LL;
      v65 = 0LL;
      v60[0] = 40;
      v60[1] = b;
      v60[2] = v7 / 2;
      v61 = 2097153LL;
      v62 = 0;
      v64 = 0;
      UserSessionState = W32GetUserSessionState(32LL);
      DIBitmapReal = GreCreateDIBitmapReal(
                       *(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 72LL),
                       0,
                       0LL,
                       v60,
                       0,
                       0x2Cu,
                       0,
                       0LL,
                       0,
                       0LL,
                       0,
                       0LL,
                       0LL);
    }
    else
    {
      v35 = W32GetUserSessionState(32LL);
      DIBitmapReal = GreCreateCompatibleBitmapEx(
                       *(Gre::Base **)(*(_QWORD *)(v35 + 44480) + 72LL),
                       b,
                       v7 / 2,
                       0,
                       0LL,
                       0LL);
    }
    v11 = DIBitmapReal;
    if ( !DIBitmapReal )
    {
      GreDeleteObject(Bitmap);
      return 0;
    }
  }
  v14 = *((_QWORD *)v6 + 11);
  v15 = W32GetUserSessionState(v9);
  v58 = GreSelectBitmap(*(_QWORD *)(v15 + 44448), v14);
  v17 = W32GetUserSessionState(v16);
  v59 = GreSelectBitmap(*(_QWORD *)(v17 + 44440), Bitmap);
  if ( v50 )
  {
    if ( !*((_QWORD *)v6 + 12) || a6 )
    {
      v41 = *((_DWORD *)v6 + 36);
    }
    else
    {
      v41 = *((_DWORD *)v6 + 36) >> 1;
    }
    v53 = *((_DWORD *)v6 + 35);
    v56 = *(_QWORD *)(W32GetUserSessionState(v18) + 44448);
    if ( !*((_QWORD *)v6 + 12) || a6 )
    {
      aa = v7;
    }
    else
    {
      aa = v7 / 2;
    }
    v43 = W32GetUserSessionState(v42);
    NtGdiStretchBlt(*(_QWORD *)(v43 + 44440), 0, 0, b, aa, v56, 0, 0, v53, v41, 0xCC0020u, 0xFFFFFFu);
  }
  else
  {
    v55 = *(_QWORD *)(W32GetUserSessionState(v18) + 44448);
    if ( !*((_QWORD *)v6 + 12) || a6 )
    {
      v20 = v7;
    }
    else
    {
      v20 = v7 / 2;
    }
    v21 = *(_QWORD *)(W32GetUserSessionState(v19) + 44440);
    GreBitBltInternal(v21, 0, 0, b, v20, v55, 0, 0, 0xCC0020u, 0xFFFFFFu, 0);
  }
  if ( v11 )
  {
    v23 = *((_QWORD *)v6 + 12);
    v24 = W32GetUserSessionState(v22);
    GreSelectBitmap(*(_QWORD *)(v24 + 44448), v23);
    v26 = W32GetUserSessionState(v25);
    GreSelectBitmap(*(_QWORD *)(v26 + 44440), v11);
    if ( v50 )
    {
      v37 = *((_DWORD *)v6 + 36) >> 1;
      v38 = *((_DWORD *)v6 + 35);
      v39 = *(_QWORD *)(W32GetUserSessionState(v27) + 44448);
      v40 = W32GetUserSessionState(2LL);
      NtGdiStretchBlt(*(_QWORD *)(v40 + 44440), 0, 0, b, v7 / 2, v39, 0, 0, v38, v37, 0xCC0020u, 0);
    }
    else
    {
      v28 = *(_QWORD *)(W32GetUserSessionState(v27) + 44448);
      v30 = W32GetUserSessionState(v29);
      GreBitBltInternal(*(_QWORD *)(v30 + 44440), 0, 0, b, v7 / 2, v28, 0, 0, 0xCC0020u, 0, 0);
    }
    Bitmap = v54;
  }
  v31 = W32GetUserSessionState(v22);
  GreSelectBitmap(*(_QWORD *)(v31 + 44448), v58);
  v33 = W32GetUserSessionState(v32);
  GreSelectBitmap(*(_QWORD *)(v33 + 44440), v59);
  a2->fIcon = *((_WORD *)v6 + 37) == 3;
  a2->xHotspot = EngMulDiv(*((__int16 *)v6 + 42), b, *((_DWORD *)v6 + 35));
  a2->yHotspot = EngMulDiv(*((__int16 *)v6 + 43), b, *((_DWORD *)v6 + 35));
  a2->hbmMask = (HBITMAP)Bitmap;
  a2->hbmColor = (HBITMAP)v11;
  if ( a3 )
  {
    if ( *((_WORD *)v6 + 36) )
    {
      a3->Length = UserGetAtomName(*((unsigned __int16 *)v6 + 36), (__int64)a3->Buffer, a3->MaximumLength >> 1);
    }
    else
    {
      a3->Length = 0;
    }
  }
  if ( a4 )
  {
    if ( (*((_QWORD *)v6 + 8) & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      RtlCopyUnicodeString(a4, (PCUNICODE_STRING)((char *)v6 + 56));
    }
    else
    {
      *a4 = *(struct _UNICODE_STRING *)((char *)v6 + 56);
    }
  }
  if ( a5 )
  {
    *a5 = *((_DWORD *)v6 + 34);
  }
  return 1;
}
