/*
 * XREFs of _ExcludeUpdateRgn
 * Callers:
 *     ?UT_InvertCaret@@YAXXZ
 *     NtUserExcludeUpdateRgn
 * Callees:
 *     ?CalcVirtualScreenClipRegion@@YAXPEAUHRGN__@@PEAUtagWND@@@Z
 *     __security_check_cookie
 *     GetDCOrgOnScreen
 *     GreExtSelectClipRgn
 *     GreGetRandomRgn
 */

__int64 __fastcall ExcludeUpdateRgn(__int64 a1, struct tagWND *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 UserSessionState; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rdi
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v19; // rax
  int v20; // [rsp+20h] [rbp-38h]
  __int64 v21; // [rsp+30h] [rbp-28h] BYREF
  __int128 v22; // [rsp+38h] [rbp-20h] BYREF

  v21 = 0LL;
  v4 = *(_QWORD *)(*((_QWORD *)a2 + 5) + 136LL);
  if ( v4 )
  {
    if ( v4 == 1 )
    {
      v20 = 0;
      return GreIntersectClipRect(a1, 0LL, 0LL, 0LL, v20);
    }
    else if ( (unsigned int)GetDCOrgOnScreen(a1, &v21) )
    {
      UserSessionState = W32GetUserSessionState(v5);
      if ( (unsigned int)GreGetRandomRgn(a1, *(_QWORD *)(UserSessionState + 50880), 1) == 1 )
      {
        v19 = W32GetUserSessionState(v7);
        GreOffsetRgn(*(_QWORD *)(v19 + 50880), (unsigned int)v21, HIDWORD(v21));
      }
      else
      {
        v8 = W32GetUserSessionState(v7);
        CalcVirtualScreenClipRegion(*(HRGN *)(v8 + 50880), a2);
      }
      v10 = *(_QWORD *)(*((_QWORD *)a2 + 5) + 136LL);
      v11 = *(_QWORD *)(W32GetUserSessionState(v9) + 50880);
      v13 = W32GetUserSessionState(v12);
      GreCombineRgn(*(_QWORD *)(v13 + 50880), v11, v10, 4LL);
      v15 = W32GetUserSessionState(v14);
      GreOffsetRgn(*(_QWORD *)(v15 + 50880), (unsigned int)-(int)v21, (unsigned int)-HIDWORD(v21));
      v17 = W32GetUserSessionState(v16);
      return GreExtSelectClipRgn(a1, *(_QWORD *)(v17 + 50880));
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    v22 = 0LL;
    return GreGetClipBox(a1, (__int64)&v22, 0LL);
  }
}
