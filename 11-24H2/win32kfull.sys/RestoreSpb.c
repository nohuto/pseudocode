/*
 * XREFs of RestoreSpb
 * Callers:
 *     ?zzzBltValidBits@@YA?AW4BltBitsResult@@PEAUtagSMWP@@@Z
 * Callees:
 *     __security_check_cookie
 *     FindSpb
 *     FreeSpb
 *     GreBitBltInternal
 *     GreSaveScreenBits
 *     IsVisible
 */

__int64 __fastcall RestoreSpb(__int64 *a1, __int64 a2, __int64 *a3)
{
  unsigned int v6; // ebp
  __int64 v7; // rcx
  __int64 **Spb; // rdi
  __int64 v9; // r12
  int v10; // eax
  __int128 v11; // xmm0
  __int64 v12; // rbx
  __int64 UserSessionState; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rsi
  __int64 v19; // rbx
  __int64 v20; // rax
  __int64 v21; // r13
  unsigned int v23; // ebx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rax
  __int128 v28; // [rsp+60h] [rbp-58h] BYREF

  v6 = 0;
  Spb = FindSpb(a1);
  v9 = a2;
  if ( Spb[5] )
  {
    v6 = 1;
    v9 = *(_QWORD *)(W32GetUserSessionState(v7) + 44280);
    if ( (unsigned int)GreCombineRgn(v9, a2, (__int64)Spb[5], 1LL) < 2 )
    {
      goto LABEL_10;
    }
  }
  v10 = *((_DWORD *)Spb + 12);
  if ( (v10 & 1) != 0 )
  {
    v11 = *(_OWORD *)(Spb + 3);
    v12 = (__int64)Spb[7];
    *((_DWORD *)Spb + 12) = v10 & 0xFFFFFFFE;
    v28 = v11;
    UserSessionState = W32GetUserSessionState(v7);
    if ( GreSaveScreenBits(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 48LL), 1u, v12, &v28) )
    {
      v15 = W32GetUserSessionState(v14);
      SetRectRgnIndirect(*(_QWORD *)(v15 + 44288), (__int64)(Spb + 3));
      v17 = W32GetUserSessionState(v16);
      if ( (unsigned int)GreCombineRgn(a2, *(_QWORD *)(v17 + 44288), v9, 4LL) != 1 )
      {
        v6 = 2;
      }
      goto LABEL_12;
    }
LABEL_10:
    FreeSpb((char *)Spb);
    return 1LL;
  }
  v18 = *a3;
  if ( !*a3 )
  {
    v7 = *(_QWORD *)(W32GetUserSessionState(v7) + 44480);
    v18 = *(_QWORD *)(v7 + 64);
    *a3 = v18;
  }
  v19 = (__int64)Spb[2];
  v20 = W32GetUserSessionState(v7);
  v21 = GreSelectBitmap(*(_QWORD *)(v20 + 44440), v19);
  if ( !v21 )
  {
    goto LABEL_10;
  }
  GreSelectVisRgn(v18, v9, 2LL);
  v23 = (_DWORD)Spb[3] & 7;
  v25 = W32GetUserSessionState(v24);
  GreBitBltInternal(
    v18,
    *((_DWORD *)Spb + 6),
    *((_DWORD *)Spb + 7),
    *((_DWORD *)Spb + 8) - *((_DWORD *)Spb + 6),
    *((_DWORD *)Spb + 9) - *((_DWORD *)Spb + 7),
    *(_QWORD *)(v25 + 44440),
    v23,
    0,
    0xCC0020u,
    0,
    0);
  v27 = W32GetUserSessionState(v26);
  GreSelectBitmap(*(_QWORD *)(v27 + 44440), v21);
  GreCombineRgn(a2, a2, v9, 4LL);
LABEL_12:
  if ( !*(_QWORD *)(a1[5] + 168) || !(unsigned int)IsVisible((__int64)a1) )
  {
    FreeSpb((char *)Spb);
  }
  return v6;
}
