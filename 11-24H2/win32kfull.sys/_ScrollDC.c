/*
 * XREFs of _ScrollDC
 * Callers:
 *     NtUserScrollDC
 * Callees:
 *     ?InternalScrollDC@@YAHPEAUtagWND@@PEAUHDC__@@HHPEAUtagRECT@@2PEAUHRGN__@@32H@Z
 *     FastWindowFromDC
 *     SpbCheckRect
 *     UnionRect
 */

_BOOL8 __fastcall ScrollDC(
        Gre::Base *a1,
        unsigned int a2,
        unsigned int a3,
        struct tagRECT *a4,
        struct tagRECT *a5,
        HRGN a6,
        struct tagRECT *a7)
{
  HRGN v8; // rdi
  struct tagWND *v12; // rax
  struct tagWND *v13; // rbx
  BOOL v14; // edi
  __int64 v15; // rcx
  __int64 UserSessionState; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  int v22; // ecx
  int v23; // r9d
  struct tagRECT v24; // xmm0
  int v25; // eax
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rax
  int v30; // [rsp+50h] [rbp-30h] BYREF
  RECT rcSrc2; // [rsp+58h] [rbp-28h] BYREF
  tagRECT rcDst; // [rsp+68h] [rbp-18h] BYREF

  v30 = 0;
  v8 = 0LL;
  v12 = (struct tagWND *)FastWindowFromDC((__int64)a1);
  v13 = v12;
  if ( v12 )
  {
    v8 = *(HRGN *)(*((_QWORD *)v12 + 5) + 136LL);
    if ( v8 == (HRGN)1 )
    {
      v8 = 0LL;
    }
  }
  v14 = InternalScrollDC(v12, a1, a2, a3, a4, a5, v8, a6, a7, 1) != 0;
  UserSessionState = W32GetUserSessionState(v15);
  GreLockVisRgnSharedOrExclusive(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 48LL), 0LL, (__int64)&v30);
  if ( v13 )
  {
    v17 = *(_QWORD *)(W32GetUserSessionState(v17) + 44480);
    if ( *(_QWORD *)(v17 + 40) )
    {
      v21 = *((_QWORD *)v13 + 5);
      if ( a4 )
      {
        v22 = *(_DWORD *)(v21 + 104);
        v23 = *(_DWORD *)(v21 + 108);
        v24 = *a4;
        v25 = _mm_cvtsi128_si32(*(__m128i *)a4);
        rcSrc2.right = v22 + *(_QWORD *)&a4->right;
        rcSrc2.bottom = v23 + v24.bottom;
        rcSrc2.left = v22 + v25;
        rcSrc2.top = v23 + v24.top;
        rcDst.left = a2 + v22 + v25;
        rcDst.right = v22 + v24.right + a2;
        rcDst.bottom = v23 + v24.bottom + a3;
        rcDst.top = v23 + v24.top + a3;
        UnionRect(&rcDst, &rcDst, &rcSrc2);
      }
      else
      {
        rcDst = *(tagRECT *)(v21 + 104);
      }
      if ( v30 )
      {
        v26 = W32GetUserSessionState(v17);
        GreUnlockVisRgnShared(*(_QWORD *)(*(_QWORD *)(v26 + 44480) + 48LL));
      }
      else
      {
        v28 = W32GetUserSessionState(v17);
        GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v28 + 44480) + 48LL));
      }
      v29 = W32GetUserSessionState(v27);
      GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(v29 + 44480) + 48LL));
      v30 = 0;
      SpbCheckRect(v13, &rcDst, 0LL);
    }
  }
  if ( v30 )
  {
    v18 = W32GetUserSessionState(v17);
    GreUnlockVisRgnShared(*(_QWORD *)(*(_QWORD *)(v18 + 44480) + 48LL));
  }
  else
  {
    v20 = W32GetUserSessionState(v17);
    GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v20 + 44480) + 48LL));
  }
  return v14;
}
