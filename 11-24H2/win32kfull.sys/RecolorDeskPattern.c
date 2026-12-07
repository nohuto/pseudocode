/*
 * XREFs of RecolorDeskPattern
 * Callers:
 *     SetDesktopPattern
 * Callees:
 *     __security_check_cookie
 *     GreBitBltInternal
 *     GreCreateCompatibleBitmapEx
 *     GreCreateDIBitmapReal
 *     GreMarkDeletableBrush
 *     GreSetBkColor
 *     GreSetTextColor
 */

__int64 __fastcall RecolorDeskPattern(__int64 a1)
{
  unsigned int v1; // edi
  __int64 v2; // rcx
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 UserSessionState; // rax
  __int64 v6; // r15
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 CompatibleBitmap; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // r14
  __int64 v20; // rax
  __int64 v21; // r12
  __int64 v22; // rcx
  __int64 v23; // rcx
  int v24; // ebx
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rcx
  int v28; // ebx
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rbx
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rcx
  __int64 PatternBrush; // rbx
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rax
  unsigned int v44[3]; // [rsp+78h] [rbp+7h] BYREF
  __int64 v45; // [rsp+84h] [rbp+13h]
  __int64 v46; // [rsp+8Ch] [rbp+1Bh]
  int v47; // [rsp+94h] [rbp+23h]
  int v48; // [rsp+98h] [rbp+27h]
  int v49; // [rsp+9Ch] [rbp+2Bh]
  char v50; // [rsp+A0h] [rbp+2Fh]
  char v51; // [rsp+A1h] [rbp+30h]
  char v52; // [rsp+A2h] [rbp+31h]
  char v53; // [rsp+A4h] [rbp+33h]
  char v54; // [rsp+A5h] [rbp+34h]
  char v55; // [rsp+A6h] [rbp+35h]

  v1 = 0;
  if ( *(_QWORD *)(W32GetUserSessionState(a1) + 50312) )
  {
    v3 = *(_QWORD *)(W32GetUserSessionState(v2) + 50312);
    UserSessionState = W32GetUserSessionState(v4);
    v6 = GreSelectBitmap(*(_QWORD *)(UserSessionState + 44440), v3);
    v8 = *(_QWORD *)(W32GetUserSessionState(v7) + 21056);
    if ( *(_DWORD *)(v8 + 2220) )
    {
      v18 = W32GetUserSessionState(v8);
      CompatibleBitmap = GreCreateCompatibleBitmapEx(
                           *(Gre::Base **)(*(_QWORD *)(v18 + 44480) + 72LL),
                           8u,
                           8u,
                           0,
                           0LL,
                           0LL);
    }
    else
    {
      v44[0] = 40;
      v48 = 2;
      v49 = 2;
      v44[1] = 8;
      v44[2] = 8;
      v45 = 65537LL;
      v46 = 0LL;
      v47 = 0;
      v9 = *(_QWORD *)(W32GetUserSessionState(v8) + 21056);
      v50 = *(_BYTE *)(v9 + 4574);
      v10 = *(_QWORD *)(W32GetUserSessionState(v9) + 21056);
      v51 = BYTE1(*(_DWORD *)(v10 + 4572));
      v11 = *(_QWORD *)(W32GetUserSessionState(v10) + 21056);
      v52 = *(_BYTE *)(v11 + 4572);
      v12 = *(_QWORD *)(W32GetUserSessionState(v11) + 21056);
      v53 = *(_BYTE *)(v12 + 4602);
      v13 = *(_QWORD *)(W32GetUserSessionState(v12) + 21056);
      v54 = BYTE1(*(_DWORD *)(v13 + 4600));
      v14 = *(_QWORD *)(W32GetUserSessionState(v13) + 21056);
      v55 = *(_BYTE *)(v14 + 4600);
      v15 = W32GetUserSessionState(v14);
      CompatibleBitmap = GreCreateDIBitmapReal(
                           *(_QWORD *)(*(_QWORD *)(v15 + 44480) + 72LL),
                           0,
                           0LL,
                           v44,
                           0,
                           0x30u,
                           0,
                           0LL,
                           0,
                           0LL,
                           0,
                           0LL,
                           0LL);
    }
    v19 = CompatibleBitmap;
    if ( CompatibleBitmap )
    {
      v20 = W32GetUserSessionState(v17);
      v21 = GreSelectBitmap(*(_QWORD *)(v20 + 44448), v19);
      v23 = *(_QWORD *)(W32GetUserSessionState(v22) + 21056);
      v24 = *(_DWORD *)(v23 + 4572);
      v25 = W32GetUserSessionState(v23);
      GreSetTextColor(*(Gre::Base **)(v25 + 44448), v24);
      v27 = *(_QWORD *)(W32GetUserSessionState(v26) + 21056);
      v28 = *(_DWORD *)(v27 + 4600);
      v29 = W32GetUserSessionState(v27);
      GreSetBkColor(*(Gre::Base **)(v29 + 44448), v28);
      v31 = *(_QWORD *)(W32GetUserSessionState(v30) + 44440);
      v33 = W32GetUserSessionState(v32);
      GreBitBltInternal(*(_QWORD *)(v33 + 44448), 0, 0, 8, 8u, v31, 0, 0, 0xCC0020u, 0, 0);
      PatternBrush = GreCreatePatternBrush(v19);
      if ( PatternBrush )
      {
        v36 = *(_QWORD *)(W32GetUserSessionState(v34) + 21056);
        if ( *(_QWORD *)(v36 + 4704) )
        {
          v37 = W32GetUserSessionState(v36);
          GreMarkDeletableBrush(*(_QWORD *)(*(_QWORD *)(v37 + 21056) + 4704LL));
          v39 = W32GetUserSessionState(v38);
          GreDeleteObject(*(_QWORD *)(*(_QWORD *)(v39 + 21056) + 4704LL));
        }
        GreMarkUndeletableBrush(PatternBrush);
        GreSetBrushOwner(PatternBrush, 0LL);
        v1 = 1;
        v34 = *(_QWORD *)(W32GetUserSessionState(v40) + 21056);
        *(_QWORD *)(v34 + 4704) = PatternBrush;
      }
      v41 = W32GetUserSessionState(v34);
      GreSelectBitmap(*(_QWORD *)(v41 + 44448), v21);
      GreDeleteObject(v19);
    }
    v42 = W32GetUserSessionState(v17);
    GreSelectBitmap(*(_QWORD *)(v42 + 44440), v6);
  }
  return v1;
}
