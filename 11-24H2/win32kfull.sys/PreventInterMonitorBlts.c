/*
 * XREFs of ?PreventInterMonitorBlts@@YAXPEAUtagCVR@@@Z
 * Callers:
 *     ?BltValidInit@@YAHPEAUtagSMWP@@@Z
 * Callees:
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     __security_check_cookie
 *     GetMonitorRect
 *     IntersectRect
 */

void __fastcall PreventInterMonitorBlts(struct tagCVR *a1)
{
  __int64 v2; // rcx
  int v3; // edx
  __int64 i; // r14
  RECT v5; // xmm0
  __int64 v6; // rax
  int v7; // eax
  int v8; // ecx
  __int64 v9; // rbx
  __int64 v10; // rdi
  unsigned int v11; // r13d
  unsigned int v12; // r15d
  unsigned int v13; // r12d
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rax
  __int64 v19; // rbx
  __int64 UserSessionState; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rdi
  __int64 v25; // rcx
  __int64 v26; // rbx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // [rsp+28h] [rbp-49h]
  __int64 v32; // [rsp+28h] [rbp-49h]
  RECT rcSrc2; // [rsp+38h] [rbp-39h] BYREF
  __m128i v34; // [rsp+48h] [rbp-29h] BYREF
  RECT v35; // [rsp+58h] [rbp-19h] BYREF
  tagRECT v36; // [rsp+68h] [rbp-9h] BYREF
  RECT rcSrc1; // [rsp+78h] [rbp+7h] BYREF
  tagRECT rcDst; // [rsp+88h] [rbp+17h] BYREF

  v35 = 0LL;
  rcDst = 0LL;
  v36 = 0LL;
  if ( !IsRectEmptyInl((const struct tagRECT *)((char *)a1 + 56)) )
  {
    v2 = *((unsigned int *)a1 + 18);
    v3 = *((_DWORD *)a1 + 19);
    rcSrc1.left = *((_DWORD *)a1 + 14) - v2;
    rcSrc1.right = *((_DWORD *)a1 + 16) - v2;
    rcSrc1.top = *((_DWORD *)a1 + 15) - v3;
    rcSrc1.bottom = *((_DWORD *)a1 + 17) - v3;
    for ( i = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v2) + 44480) + 112LL); i; i = *(_QWORD *)(i + 56) )
    {
      v5 = (RECT)*GetMonitorRect(&v34, i);
      v6 = *(_QWORD *)(i + 40);
      rcSrc2 = v5;
      if ( (*(_DWORD *)(v6 + 24) & 1) != 0 && IntersectRect(&rcDst, &rcSrc1, &rcSrc2) )
      {
        v7 = *((_DWORD *)a1 + 18);
        v8 = *((_DWORD *)a1 + 19);
        v9 = *(_QWORD *)&rcDst.left;
        v10 = *(_QWORD *)&rcDst.right;
        v11 = v8 + rcDst.top;
        v12 = rcDst.left + v7;
        v35.top = v8 + rcDst.top;
        v13 = rcDst.right + v7;
        v35.left = rcDst.left + v7;
        v35.right = rcDst.right + v7;
        v35.bottom = v8 + rcDst.bottom;
        IntersectRect(&v36, &v35, &rcSrc2);
        v18 = *(_QWORD *)&v36.left - *(_QWORD *)&v35.left;
        if ( *(_QWORD *)&v36.left == *(_QWORD *)&v35.left )
        {
          v18 = *(_QWORD *)&v36.right - *(_QWORD *)&v35.right;
        }
        if ( v18 )
        {
          if ( !*((_QWORD *)a1 + 15) )
          {
            *((_QWORD *)a1 + 15) = CreateEmptyRgn(v15, v14, v16, v17);
          }
          UserSessionState = W32GetUserSessionState(v15);
          LODWORD(v31) = v35.bottom;
          GreSetRectRgn(*(_QWORD *)(UserSessionState + 50888), v12, v11, v13, v31);
          v22 = W32GetUserSessionState(v21);
          LODWORD(v32) = v36.bottom;
          GreSetRectRgn(
            *(_QWORD *)(v22 + 44256),
            (unsigned int)v36.left,
            (unsigned int)v36.top,
            (unsigned int)v36.right,
            v32);
          v24 = *(_QWORD *)(W32GetUserSessionState(v23) + 44256);
          v26 = *(_QWORD *)(W32GetUserSessionState(v25) + 50888);
          v28 = W32GetUserSessionState(v27);
          GreCombineRgn(*(_QWORD *)(v28 + 50888), v26, v24, 4LL);
          v30 = W32GetUserSessionState(v29);
          GreCombineRgn(*((_QWORD *)a1 + 15), *((_QWORD *)a1 + 15), *(_QWORD *)(v30 + 50888), 2LL);
        }
        else
        {
          v19 = v9 - *(_QWORD *)&rcSrc1.left;
          if ( !v19 )
          {
            v19 = v10 - *(_QWORD *)&rcSrc1.right;
          }
          if ( !v19 )
          {
            return;
          }
        }
      }
    }
  }
}
