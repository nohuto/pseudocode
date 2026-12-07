/*
 * XREFs of ?SmartRectInRegion@@YAIPEAUHRGN__@@PEAUtagRECT@@@Z
 * Callers:
 *     ?InternalInvalidate2@@YAHPEAUtagWND@@PEAUHRGN__@@1PEAUtagRECT@@K@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall SmartRectInRegion(__int64 a1, struct tagRECT *a2)
{
  int RgnBox; // eax
  __int64 v5; // rcx
  LONG left; // edx
  LONG v7; // ecx
  LONG right; // eax
  LONG top; // edx
  LONG v10; // ecx
  LONG bottom; // eax
  __int64 v13; // rax
  bool v14; // zf
  __int64 UserSessionState; // rax
  __int64 v16; // rcx
  __int64 v17; // rbx
  __int64 v18; // rcx
  __int64 v19; // rax
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rcx
  __int128 v24; // [rsp+20h] [rbp-20h] BYREF

  v24 = 0LL;
  if ( !(unsigned int)GreRectInRegion(a1, (__int64)a2) )
  {
    return 0LL;
  }
  RgnBox = GreGetRgnBox(a1, (__int64)&v24);
  if ( !RgnBox )
  {
    return 3LL;
  }
  if ( RgnBox == 2 )
  {
    left = v24;
    v7 = DWORD2(v24);
    if ( (int)v24 <= a2->left )
    {
      left = a2->left;
    }
    right = a2->right;
    LODWORD(v24) = left;
    if ( SDWORD2(v24) >= right )
    {
      v7 = right;
    }
    DWORD2(v24) = v7;
    if ( left >= v7 )
    {
      return 0LL;
    }
    top = DWORD1(v24);
    v10 = HIDWORD(v24);
    if ( SDWORD1(v24) <= a2->top )
    {
      top = a2->top;
    }
    bottom = a2->bottom;
    DWORD1(v24) = top;
    if ( SHIDWORD(v24) >= bottom )
    {
      v10 = bottom;
    }
    HIDWORD(v24) = v10;
    if ( top >= v10 )
    {
      return 0LL;
    }
    v13 = *(_QWORD *)&a2->left - v24;
    if ( *(_QWORD *)&a2->left == (_QWORD)v24 )
    {
      v13 = *(_QWORD *)&a2->right - *((_QWORD *)&v24 + 1);
    }
    v14 = v13 == 0;
    goto LABEL_18;
  }
  UserSessionState = W32GetUserSessionState(v5);
  SetRectRgnIndirect(*(_QWORD *)(UserSessionState + 50888), (__int64)a2);
  v17 = *(_QWORD *)(W32GetUserSessionState(v16) + 50888);
  v19 = W32GetUserSessionState(v18);
  v20 = GreCombineRgn(*(_QWORD *)(v19 + 50888), v17, a1, 1LL) - 1;
  if ( !v20 )
  {
    return 0LL;
  }
  if ( v20 != 1 )
  {
    return 1LL;
  }
  v22 = W32GetUserSessionState(v21);
  if ( !(unsigned int)GreGetRgnBox(*(_QWORD *)(v22 + 50888), (__int64)&v24) )
  {
    return 3LL;
  }
  v23 = *(_QWORD *)&a2->left - v24;
  if ( *(_QWORD *)&a2->left == (_QWORD)v24 )
  {
    v23 = *(_QWORD *)&a2->right - *((_QWORD *)&v24 + 1);
  }
  v14 = v23 == 0;
LABEL_18:
  if ( !v14 )
  {
    return 1LL;
  }
  return 2LL;
}
