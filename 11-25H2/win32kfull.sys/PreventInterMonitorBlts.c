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
  __int64 v3; // rdx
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
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdi
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rbx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // [rsp+28h] [rbp-49h]
  __int64 v37; // [rsp+28h] [rbp-49h]
  RECT rcSrc2; // [rsp+38h] [rbp-39h] BYREF
  __m128i v39; // [rsp+48h] [rbp-29h] BYREF
  RECT v40; // [rsp+58h] [rbp-19h] BYREF
  tagRECT v41; // [rsp+68h] [rbp-9h] BYREF
  RECT rcSrc1; // [rsp+78h] [rbp+7h] BYREF
  tagRECT rcDst; // [rsp+88h] [rbp+17h] BYREF

  v40 = 0LL;
  rcDst = 0LL;
  v41 = 0LL;
  if ( !IsRectEmptyInl((const struct tagRECT *)((char *)a1 + 56)) )
  {
    v2 = *((unsigned int *)a1 + 18);
    v3 = *((unsigned int *)a1 + 19);
    rcSrc1.left = *((_DWORD *)a1 + 14) - v2;
    rcSrc1.right = *((_DWORD *)a1 + 16) - v2;
    rcSrc1.top = *((_DWORD *)a1 + 15) - v3;
    rcSrc1.bottom = *((_DWORD *)a1 + 17) - v3;
    for ( i = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v2, v3) + 44480) + 112LL); i; i = *(_QWORD *)(i + 56) )
    {
      v5 = (RECT)*GetMonitorRect(&v39, i);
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
        v40.top = v8 + rcDst.top;
        v13 = rcDst.right + v7;
        v40.left = rcDst.left + v7;
        v40.right = rcDst.right + v7;
        v40.bottom = v8 + rcDst.bottom;
        IntersectRect(&v41, &v40, &rcSrc2);
        v18 = *(_QWORD *)&v41.left - *(_QWORD *)&v40.left;
        if ( *(_QWORD *)&v41.left == *(_QWORD *)&v40.left )
        {
          v18 = *(_QWORD *)&v41.right - *(_QWORD *)&v40.right;
        }
        if ( v18 )
        {
          if ( !*((_QWORD *)a1 + 15) )
          {
            *((_QWORD *)a1 + 15) = CreateEmptyRgn(v15, v14, v16, v17);
          }
          UserSessionState = W32GetUserSessionState(v15, v14);
          LODWORD(v36) = v40.bottom;
          GreSetRectRgn(*(_QWORD *)(UserSessionState + 50888), v12, v11, v13, v36);
          v23 = W32GetUserSessionState(v22, v21);
          LODWORD(v37) = v41.bottom;
          GreSetRectRgn(
            *(_QWORD *)(v23 + 44256),
            (unsigned int)v41.left,
            (unsigned int)v41.top,
            (unsigned int)v41.right,
            v37);
          v26 = *(_QWORD *)(W32GetUserSessionState(v25, v24) + 44256);
          v29 = *(_QWORD *)(W32GetUserSessionState(v28, v27) + 50888);
          v32 = W32GetUserSessionState(v31, v30);
          GreCombineRgn(*(_QWORD *)(v32 + 50888), v29, v26, 4LL);
          v35 = W32GetUserSessionState(v34, v33);
          GreCombineRgn(*((_QWORD *)a1 + 15), *((_QWORD *)a1 + 15), *(_QWORD *)(v35 + 50888), 2LL);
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
