/*
 * XREFs of DrawEdge
 * Callers:
 *     ?DrawGroove@@YAXPEAUHDC__@@PEAUHBRUSH__@@PEAUtagRECT@@H@Z
 *     DrawPushButton
 *     xxxDrawCaptionBar
 *     xxxDrawWindowFrame
 *     xxxMenuDraw
 *     xxxMNDrawFullNC
 * Callees:
 *     ?DrawDiagonal@@YAHPEAUHDC__@@PEAUtagRECT@@PEAUHBRUSH__@@2I@Z
 *     ?FillTriangle@@YAHPEAUHDC__@@PEAUtagRECT@@PEAUHBRUSH__@@I@Z
 *     __security_check_cookie
 *     FillRect
 *     GrePolyPatBlt
 */

BOOL DrawEdge(HDC hdc, LPRECT qrc, UINT edge, UINT grfFlags)
{
  BOOL v4; // edi
  __int16 v5; // bx
  char v6; // si
  __int64 UserSessionState; // rax
  RECT v10; // xmm6
  LONG bottom; // r12d
  __m128i v12; // xmm1
  __int16 v13; // cx
  __m128i v14; // xmm0
  bool v15; // zf
  int left; // r14d
  char v17; // al
  int right; // r15d
  int top; // esi
  __int16 v20; // bx
  int v21; // eax
  int v22; // eax
  int v23; // eax
  int v24; // eax
  __int64 v25; // rcx
  HBRUSH v26; // rdi
  HBRUSH v27; // rdx
  unsigned int v28; // r9d
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rcx
  int v34; // eax
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rcx
  int v39; // eax
  __int64 v40; // r8
  int v41; // eax
  HBRUSH v42; // r8
  RECT v43; // [rsp+38h] [rbp-79h] BYREF
  UINT v44; // [rsp+48h] [rbp-69h]
  LPRECT v45; // [rsp+50h] [rbp-61h]
  int v46; // [rsp+58h] [rbp-59h] BYREF
  int v47; // [rsp+5Ch] [rbp-55h]
  int v48; // [rsp+60h] [rbp-51h]
  int v49; // [rsp+64h] [rbp-4Dh]
  _QWORD v50[10]; // [rsp+68h] [rbp-49h]

  v44 = edge;
  v4 = 1;
  v45 = qrc;
  v5 = grfFlags;
  v6 = edge;
  UserSessionState = W32GetUserSessionState(hdc);
  v10 = *qrc;
  bottom = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)qrc, 12));
  v12 = _mm_srli_si128(*(__m128i *)qrc, 8);
  v13 = v5 | 0x8000;
  v14 = _mm_srli_si128(*(__m128i *)qrc, 4);
  v15 = *(_WORD *)(*(_QWORD *)(UserSessionState + 21056) + 6996LL) == 1;
  left = _mm_cvtsi128_si32(*(__m128i *)qrc);
  v17 = v6;
  right = _mm_cvtsi128_si32(v12);
  if ( !v15 )
  {
    v13 = v5;
  }
  top = _mm_cvtsi128_si32(v14);
  v20 = v13 | 0x4000;
  v43 = v10;
  if ( (v13 & 0x8000) == 0 )
  {
    v20 = v13;
  }
  v21 = v17 & 3;
  if ( !v21 )
  {
    goto LABEL_24;
  }
  while ( 1 )
  {
    if ( (v20 & 0x4000) != 0 )
    {
      v39 = v21 & 3;
      if ( v20 < 0 )
      {
        v27 = v39
            ? *(HBRUSH *)(*(_QWORD *)(W32GetUserSessionState(4096LL) + 21056) + 4744LL)
            : *(HBRUSH *)(*(_QWORD *)(W32GetUserSessionState(4096LL) + 21056) + 4736LL);
      }
      else
      {
        v27 = v39
            ? *(HBRUSH *)(*(_QWORD *)(W32GetUserSessionState(4096LL) + 21056) + 4824LL)
            : *(HBRUSH *)(*(_QWORD *)(W32GetUserSessionState(4096LL) + 21056) + 4816LL);
      }
      v26 = v27;
    }
    else
    {
      v22 = v21 - 1;
      if ( v22 )
      {
        v23 = v22 - 1;
        if ( v23 )
        {
          v24 = v23 - 2;
          if ( v24 )
          {
            if ( v24 != 4 )
            {
              return 0;
            }
            v37 = *(_QWORD *)(W32GetUserSessionState(4096LL) + 21056);
            v26 = (v20 & 0x1000) != 0 ? *(HBRUSH *)(v37 + 4824) : *(HBRUSH *)(v37 + 4864);
            v27 = *(HBRUSH *)(*(_QWORD *)(W32GetUserSessionState(v37) + 21056) + 4872LL);
          }
          else
          {
            v25 = *(_QWORD *)(W32GetUserSessionState(4096LL) + 21056);
            v26 = (v20 & 0x1000) != 0 ? *(HBRUSH *)(v25 + 4872) : *(HBRUSH *)(v25 + 4856);
            v27 = *(HBRUSH *)(*(_QWORD *)(W32GetUserSessionState(v25) + 21056) + 4824LL);
          }
        }
        else
        {
          v38 = *(_QWORD *)(W32GetUserSessionState(4096LL) + 21056);
          v26 = (v20 & 0x1000) != 0 ? *(HBRUSH *)(v38 + 4864) : *(HBRUSH *)(v38 + 4824);
          v27 = *(HBRUSH *)(*(_QWORD *)(W32GetUserSessionState(v38) + 21056) + 4856LL);
        }
      }
      else
      {
        v36 = *(_QWORD *)(W32GetUserSessionState(4096LL) + 21056);
        v26 = (v20 & 0x1000) != 0 ? *(HBRUSH *)(v36 + 4856) : *(HBRUSH *)(v36 + 4872);
        v27 = *(HBRUSH *)(*(_QWORD *)(W32GetUserSessionState(v36) + 21056) + 4864LL);
      }
    }
    if ( (v20 & 0x10) != 0 )
    {
      v34 = DrawDiagonal(hdc, &v43, v26, v27, v20);
      bottom = v43.bottom;
      right = v43.right;
      top = v43.top;
      left = v43.left;
      v10 = v43;
    }
    else
    {
      v28 = 0;
      if ( (v20 & 4) != 0 )
      {
        --right;
        v47 = top;
        v43.right = right;
        v10 = v43;
        v46 = right;
        v49 = bottom - top;
        v28 = 1;
        v48 = 1;
        v50[0] = v27;
      }
      if ( (v20 & 8) != 0 )
      {
        v43.bottom = --bottom;
        v10 = v43;
        v29 = 3LL * v28;
        *(&v46 + 2 * v29) = left;
        *(&v48 + 2 * v29) = right - left;
        ++v28;
        *(&v47 + 2 * v29) = bottom;
        *(&v49 + 2 * v29) = 1;
        v50[v29] = v27;
      }
      if ( (v20 & 1) != 0 )
      {
        v30 = v28++;
        v31 = 3 * v30;
        *(&v46 + 2 * v31) = left++;
        *(&v47 + 2 * v31) = top;
        v43.left = left;
        v10 = v43;
        *(&v48 + 2 * v31) = 1;
        *(&v49 + 2 * v31) = bottom - top;
        v50[v31] = v26;
      }
      if ( (v20 & 2) != 0 )
      {
        v32 = v28++;
        v33 = 3 * v32;
        *(&v47 + 2 * v33) = top++;
        *(&v46 + 2 * v33) = left;
        v43.top = top;
        v10 = v43;
        *(&v48 + 2 * v33) = right - left;
        *(&v49 + 2 * v33) = 1;
        v50[v33] = v26;
      }
      v34 = GrePolyPatBlt((Gre::Base *)hdc, 15728673, (struct _POLYPATBLT *)&v46, v28);
    }
    v4 = v34;
LABEL_24:
    v21 = v44 & 0xC;
    if ( (v44 & 0xC) == 0 )
    {
      break;
    }
    v44 &= 0xFFFFFFF3;
  }
  if ( (v20 & 0x800) != 0 )
  {
    if ( (v20 & 0x10) != 0 )
    {
      if ( v20 < 0 )
      {
        v40 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v44) + 21056) + 4736LL);
      }
      else
      {
        v40 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v44) + 21056) + 4816LL);
      }
      v41 = FillTriangle(hdc, &v43, v40, v20);
      v10 = v43;
    }
    else
    {
      if ( v20 < 0 )
      {
        v42 = *(HBRUSH *)(*(_QWORD *)(W32GetUserSessionState(v44) + 21056) + 4736LL);
      }
      else
      {
        v42 = *(HBRUSH *)(*(_QWORD *)(W32GetUserSessionState(v44) + 21056) + 4816LL);
      }
      v41 = FillRect(hdc, &v43, v42);
    }
    v4 = v41;
  }
  if ( (v20 & 0x2000) != 0 )
  {
    *v45 = v10;
  }
  return v4;
}
