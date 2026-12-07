/*
 * XREFs of ?BltOldRedirectionBitsToNewBitmap@@YAHPEAUtagWND@@PEAUHBITMAP__@@1PEBUtagBITMAP@@2HH@Z
 * Callers:
 *     RecreateRedirectionBitmap
 * Callees:
 *     ?GetSpriteFillBrush@@YAPEAUHBRUSH__@@PEAUtagWND@@_NPEA_N@Z
 *     FillRect
 *     GreBitBltInternal
 *     GreConvertMemToRedirectionDC
 *     GreConvertRedirectionToMemDC
 *     GreExcludeClipRect
 *     GreExtSelectClipRgn
 */

__int64 __fastcall BltOldRedirectionBitsToNewBitmap(
        struct tagWND *a1,
        __int64 a2,
        __int64 a3,
        const struct tagBITMAP *a4,
        const struct tagBITMAP *a5,
        int a6,
        int a7)
{
  BOOL v11; // ebp
  __int64 v12; // rcx
  __int64 UserSessionState; // rax
  __int64 v14; // r13
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  int v19; // r12d
  LONG bmWidth; // r9d
  __int64 v21; // rcx
  __int64 v22; // rax
  LONG bmHeight; // edi
  LONG v24; // esi
  __int64 v25; // rbx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rcx
  unsigned int v29; // ebx
  HBRUSH SpriteFillBrush; // rsi
  int v31; // edi
  int v32; // ebx
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v41; // rax
  __int64 v42; // [rsp+20h] [rbp-A8h]
  __int64 v43; // [rsp+28h] [rbp-A0h]
  __int64 v44; // [rsp+30h] [rbp-98h]
  __int64 v45; // [rsp+50h] [rbp-78h]
  __int64 v46; // [rsp+58h] [rbp-70h]
  __int64 v47; // [rsp+60h] [rbp-68h]
  __int64 v48; // [rsp+68h] [rbp-60h]
  __int64 v49; // [rsp+70h] [rbp-58h]
  __int64 v50; // [rsp+70h] [rbp-58h]
  int v51; // [rsp+78h] [rbp-50h] BYREF
  unsigned int v52; // [rsp+7Ch] [rbp-4Ch]
  __int64 v53; // [rsp+80h] [rbp-48h]
  RECT v54; // [rsp+88h] [rbp-40h] BYREF
  bool v55; // [rsp+E8h] [rbp+20h] BYREF

  v51 = 0;
  v11 = 0;
  if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    v11 = (*(_BYTE *)(*((_QWORD *)a1 + 5) + 26LL) & 8) != 0;
  }
  UserSessionState = W32GetUserSessionState(v12);
  v14 = GreSelectBitmap(*(_QWORD *)(UserSessionState + 44440), a2);
  v16 = W32GetUserSessionState(v15);
  v53 = GreSelectBitmap(*(_QWORD *)(v16 + 44448), a3);
  v18 = W32GetUserSessionState(v17);
  v19 = GreConvertMemToRedirectionDC(*(Gre::Base **)(v18 + 44448), &v51);
  bmWidth = a4->bmWidth;
  LODWORD(v48) = a4->bmHeight;
  LODWORD(v49) = -a7;
  LODWORD(v47) = bmWidth + a6;
  LODWORD(v46) = 0;
  LODWORD(v45) = 0;
  LODWORD(v44) = v48 - a7;
  LODWORD(v43) = bmWidth - a6;
  HIDWORD(v49) = -a6;
  LODWORD(v42) = -a7;
  EtwTraceWindowRenderingOldToNewRedirectionBitmap(
    *(_QWORD *)a1,
    *(_QWORD *)a1,
    a2,
    (unsigned int)-a6,
    v42,
    v43,
    v44,
    *(_QWORD *)a1,
    *(_QWORD *)a1,
    a3,
    v45,
    v46,
    v47,
    v48,
    v49);
  v22 = W32GetUserSessionState(v21);
  bmHeight = a4->bmHeight;
  v24 = a4->bmWidth;
  v25 = *(_QWORD *)(v22 + 44440);
  v27 = W32GetUserSessionState(v26);
  v52 = GreBitBltInternal(*(_QWORD *)(v27 + 44448), SHIDWORD(v50), v50, v24, bmHeight, v25, 0, 0, 0x80CC0020, 0, 2);
  v29 = v52;
  if ( v11 )
  {
    v55 = 0;
    SpriteFillBrush = (HBRUSH)GetSpriteFillBrush(a1, 0, &v55);
    if ( SpriteFillBrush )
    {
      v31 = a4->bmHeight - a7;
      v32 = a4->bmWidth - a6;
      v33 = W32GetUserSessionState(v28);
      GreExcludeClipRect(*(Gre::Base **)(v33 + 44448), SHIDWORD(v50), v50, v32, v31);
      v54.left = 0;
      v54.top = 0;
      v54.right = a5->bmWidth;
      v54.bottom = a5->bmHeight;
      v34 = W32GetUserSessionState(a5);
      FillRect(*(HDC *)(v34 + 44448), &v54, SpriteFillBrush);
      v36 = W32GetUserSessionState(v35);
      GreExtSelectClipRgn(*(_QWORD *)(v36 + 44448), 0LL);
      v29 = v52;
    }
    if ( v55 )
    {
      GreDeleteObject((__int64)SpriteFillBrush);
    }
  }
  if ( v19 )
  {
    v41 = W32GetUserSessionState(v28);
    GreConvertRedirectionToMemDC(*(_QWORD *)(v41 + 44448), v51);
  }
  v37 = W32GetUserSessionState(v28);
  GreSelectBitmap(*(_QWORD *)(v37 + 44440), v14);
  v39 = W32GetUserSessionState(v38);
  GreSelectBitmap(*(_QWORD *)(v39 + 44448), v53);
  return v29;
}
