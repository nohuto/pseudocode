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
  int v7; // r12d
  unsigned int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 Bitmap; // rdi
  __int64 v12; // r13
  __int64 v13; // rdx
  __int64 UserSessionState; // rax
  __int64 DIBitmapReal; // rax
  __int64 v16; // rbx
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  unsigned int v25; // ebx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rbx
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rdi
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v45; // rax
  struct tagCURSOR **v46; // r15
  int v47; // r14d
  int v48; // edi
  __int64 v49; // rsi
  __int64 v50; // rdx
  __int64 v51; // rax
  int v52; // ebx
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // rax
  UINT DpiForSystem; // eax
  int CursorSizesIndexFromDpi; // eax
  INT CursorSizeFromIndex; // ebx
  INT a; // [rsp+70h] [rbp-E8h]
  INT aa; // [rsp+70h] [rbp-E8h]
  unsigned int b; // [rsp+74h] [rbp-E4h]
  BOOL v62; // [rsp+78h] [rbp-E0h]
  int v65; // [rsp+90h] [rbp-C8h]
  __int64 v66; // [rsp+98h] [rbp-C0h]
  __int64 v67; // [rsp+A8h] [rbp-B0h]
  __int64 v68; // [rsp+A8h] [rbp-B0h]
  __int64 v70; // [rsp+C0h] [rbp-98h]
  __int64 v71; // [rsp+C8h] [rbp-90h]
  unsigned int v72[3]; // [rsp+E0h] [rbp-78h] BYREF
  __int64 v73; // [rsp+ECh] [rbp-6Ch]
  int v74; // [rsp+F4h] [rbp-64h]
  __int64 v75; // [rsp+F8h] [rbp-60h]
  int v76; // [rsp+100h] [rbp-58h]
  __int64 v77; // [rsp+104h] [rbp-54h]

  v6 = a1;
  if ( (*((_DWORD *)a1 + 20) & 8) != 0 )
  {
    v46 = (struct tagCURSOR **)*((_QWORD *)a1 + 12);
    if ( !v46 )
    {
      return 0;
    }
    v6 = *v46;
  }
  b = *((_DWORD *)v6 + 35);
  a = *((_DWORD *)v6 + 36);
  if ( ShouldVirtualizeIconCursorSize(v6, (__int64)a2) )
  {
    DpiForSystem = GetDpiForSystem();
    CursorSizesIndexFromDpi = GetCursorSizesIndexFromDpi(DpiForSystem);
    CursorSizeFromIndex = GetCursorSizeFromIndex(CursorSizesIndexFromDpi);
    b = EngMulDiv(b, CursorSizeFromIndex, *((_DWORD *)v6 + 19));
    a = EngMulDiv(a, CursorSizeFromIndex, *((_DWORD *)v6 + 19));
  }
  v62 = b != *((_DWORD *)v6 + 35);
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
  v66 = Bitmap;
  if ( !Bitmap )
  {
    return 0;
  }
  v12 = 0LL;
  if ( *((_QWORD *)v6 + 12) )
  {
    v13 = (unsigned int)(v7 >> 31);
    LODWORD(v13) = v7 % 2;
    if ( *((_DWORD *)v6 + 34) == 32 )
    {
      v75 = 0LL;
      v77 = 0LL;
      v72[0] = 40;
      v72[1] = b;
      v72[2] = v7 / 2;
      v73 = 2097153LL;
      v74 = 0;
      v76 = 0;
      UserSessionState = W32GetUserSessionState(32LL, v13);
      DIBitmapReal = GreCreateDIBitmapReal(
                       *(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 72LL),
                       0,
                       0LL,
                       v72,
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
      v45 = W32GetUserSessionState(32LL, v13);
      DIBitmapReal = GreCreateCompatibleBitmapEx(
                       *(Gre::Base **)(*(_QWORD *)(v45 + 44480) + 72LL),
                       b,
                       v7 / 2,
                       0,
                       0LL,
                       0LL);
    }
    v12 = DIBitmapReal;
    if ( !DIBitmapReal )
    {
      GreDeleteObject(Bitmap);
      return 0;
    }
  }
  v16 = *((_QWORD *)v6 + 11);
  v17 = W32GetUserSessionState(v10, v9);
  v70 = GreSelectBitmap(*(_QWORD *)(v17 + 44448), v16);
  v20 = W32GetUserSessionState(v19, v18);
  v71 = GreSelectBitmap(*(_QWORD *)(v20 + 44440), Bitmap);
  if ( v62 )
  {
    if ( !*((_QWORD *)v6 + 12) || a6 )
    {
      v52 = *((_DWORD *)v6 + 36);
    }
    else
    {
      v52 = *((_DWORD *)v6 + 36) >> 1;
    }
    v65 = *((_DWORD *)v6 + 35);
    v68 = *(_QWORD *)(W32GetUserSessionState(v22, v21) + 44448);
    if ( !*((_QWORD *)v6 + 12) || a6 )
    {
      aa = v7;
    }
    else
    {
      v53 = (unsigned int)(v7 >> 31);
      LODWORD(v53) = v7 % 2;
      aa = v7 / 2;
    }
    v55 = W32GetUserSessionState(v54, v53);
    NtGdiStretchBlt(*(_QWORD *)(v55 + 44440), 0, 0, b, aa, v68, 0, 0, v65, v52, 0xCC0020u, 0xFFFFFFu);
  }
  else
  {
    v67 = *(_QWORD *)(W32GetUserSessionState(v22, v21) + 44448);
    if ( !*((_QWORD *)v6 + 12) || a6 )
    {
      v25 = v7;
    }
    else
    {
      v23 = (unsigned int)(v7 >> 31);
      LODWORD(v23) = v7 % 2;
      v25 = v7 / 2;
    }
    v26 = *(_QWORD *)(W32GetUserSessionState(v24, v23) + 44440);
    GreBitBltInternal(v26, 0, 0, b, v25, v67, 0, 0, 0xCC0020u, 0xFFFFFFu, 0);
  }
  if ( v12 )
  {
    v29 = *((_QWORD *)v6 + 12);
    v30 = W32GetUserSessionState(v28, v27);
    GreSelectBitmap(*(_QWORD *)(v30 + 44448), v29);
    v33 = W32GetUserSessionState(v32, v31);
    GreSelectBitmap(*(_QWORD *)(v33 + 44440), v12);
    if ( v62 )
    {
      v47 = *((_DWORD *)v6 + 36) >> 1;
      v48 = *((_DWORD *)v6 + 35);
      v49 = *(_QWORD *)(W32GetUserSessionState(v35, v34) + 44448);
      v50 = (unsigned int)(v7 >> 31);
      LODWORD(v50) = v7 % 2;
      v51 = W32GetUserSessionState(2LL, v50);
      NtGdiStretchBlt(*(_QWORD *)(v51 + 44440), 0, 0, b, v7 / 2, v49, 0, 0, v48, v47, 0xCC0020u, 0);
    }
    else
    {
      v36 = *(_QWORD *)(W32GetUserSessionState(v35, v34) + 44448);
      v37 = (unsigned int)(v7 >> 31);
      LODWORD(v37) = v7 % 2;
      v39 = W32GetUserSessionState(v38, v37);
      GreBitBltInternal(*(_QWORD *)(v39 + 44440), 0, 0, b, v7 / 2, v36, 0, 0, 0xCC0020u, 0, 0);
    }
    Bitmap = v66;
  }
  v40 = W32GetUserSessionState(v28, v27);
  GreSelectBitmap(*(_QWORD *)(v40 + 44448), v70);
  v43 = W32GetUserSessionState(v42, v41);
  GreSelectBitmap(*(_QWORD *)(v43 + 44440), v71);
  a2->fIcon = *((_WORD *)v6 + 37) == 3;
  a2->xHotspot = EngMulDiv(*((__int16 *)v6 + 42), b, *((_DWORD *)v6 + 35));
  a2->yHotspot = EngMulDiv(*((__int16 *)v6 + 43), b, *((_DWORD *)v6 + 35));
  a2->hbmMask = (HBITMAP)Bitmap;
  a2->hbmColor = (HBITMAP)v12;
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
