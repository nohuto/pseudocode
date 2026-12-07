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
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 UserSessionState; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdi
  __int64 v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v25; // rax
  int v26; // [rsp+20h] [rbp-38h]
  __int64 v27; // [rsp+30h] [rbp-28h] BYREF
  __int128 v28; // [rsp+38h] [rbp-20h] BYREF

  v27 = 0LL;
  v4 = *(_QWORD *)(*((_QWORD *)a2 + 5) + 136LL);
  if ( v4 )
  {
    if ( v4 == 1 )
    {
      v26 = 0;
      return GreIntersectClipRect(a1, 0LL, 0LL, 0LL, v26);
    }
    else if ( (unsigned int)GetDCOrgOnScreen(a1, &v27) )
    {
      UserSessionState = W32GetUserSessionState(v6, v5);
      if ( (unsigned int)GreGetRandomRgn(a1, *(_QWORD *)(UserSessionState + 50880), 1) == 1 )
      {
        v25 = W32GetUserSessionState(v9, v8);
        GreOffsetRgn(*(_QWORD *)(v25 + 50880), (unsigned int)v27, HIDWORD(v27));
      }
      else
      {
        v10 = W32GetUserSessionState(v9, v8);
        CalcVirtualScreenClipRegion(*(HRGN *)(v10 + 50880), a2);
      }
      v13 = *(_QWORD *)(*((_QWORD *)a2 + 5) + 136LL);
      v14 = *(_QWORD *)(W32GetUserSessionState(v12, v11) + 50880);
      v17 = W32GetUserSessionState(v16, v15);
      GreCombineRgn(*(_QWORD *)(v17 + 50880), v14, v13, 4LL);
      v20 = W32GetUserSessionState(v19, v18);
      GreOffsetRgn(*(_QWORD *)(v20 + 50880), (unsigned int)-(int)v27, (unsigned int)-HIDWORD(v27));
      v23 = W32GetUserSessionState(v22, v21);
      return GreExtSelectClipRgn(a1, *(_QWORD *)(v23 + 50880));
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    v28 = 0LL;
    return GreGetClipBox(a1, (__int64)&v28, 0LL);
  }
}
