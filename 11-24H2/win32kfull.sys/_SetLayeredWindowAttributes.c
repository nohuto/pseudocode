/*
 * XREFs of _SetLayeredWindowAttributes
 * Callers:
 *     ComposeWindow
 *     NtUserSetLayeredWindowAttributes
 *     UnsetLayeredWindow
 * Callees:
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 *     __security_check_cookie
 *     GetRedirectionBitmap
 *     GetRedirectionFlags
 *     SetRedirectedWindow
 *     UpdateSprite
 *     UserSetLastError
 *     zzzLockDisplayAreaAndInvalidateDCCache
 */

__int64 __fastcall SetLayeredWindowAttributes(struct tagWND *a1, unsigned int a2, BYTE a3, int a4)
{
  char v5; // r15
  int v9; // eax
  __int64 result; // rax
  __int64 RedirectionBitmap; // rbx
  unsigned int v12; // r14d
  __int64 UserSessionState; // rax
  __int64 v14; // rax
  _DWORD *v15; // r8
  __int64 v16; // rdi
  __int64 v17; // rcx
  __int64 v18; // rbx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // r8
  int updated; // r14d
  __int64 v23; // rcx
  __int64 v24; // rax
  AtomicExecutionCheck *v25; // rcx
  __int64 v26; // rax
  __int64 v27; // r8
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 CurrentThreadWin32Thread; // rbx
  struct _BLENDFUNCTION v31; // [rsp+60h] [rbp-9h] BYREF
  struct tagSIZE v32; // [rsp+68h] [rbp-1h] BYREF
  struct tagPOINT v33; // [rsp+70h] [rbp+7h] BYREF
  __int128 v34; // [rsp+78h] [rbp+Fh] BYREF

  v5 = 0;
  if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    v9 = *((_DWORD *)a1 + 95);
    if ( (v9 & 0x8000) != 0 )
    {
      *((_DWORD *)a1 + 95) = v9 & 0xFFFF7FFF;
    }
  }
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 26LL) & 8) == 0 )
  {
    UserSetLastError(87);
    return 3221225485LL;
  }
  RedirectionBitmap = GetRedirectionBitmap((__int64)a1);
  if ( !RedirectionBitmap || (GetRedirectionFlags((__int64)a1) & 1) == 0 )
  {
    result = SetRedirectedWindow(a1, a4 & 0x10 | 1u);
    if ( (int)result < 0 )
    {
      return result;
    }
    if ( !RedirectionBitmap )
    {
      v5 = 1;
    }
  }
  *(_WORD *)&v31.BlendOp = 0;
  v12 = a4 & 0xDFFFFFEF | 0x20000000;
  v31.AlphaFormat = 0;
  v31.SourceConstantAlpha = a3;
  if ( RedirectionBitmap )
  {
    v32 = 0LL;
    v34 = 0LL;
    v33 = 0LL;
    UserSessionState = W32GetUserSessionState(1LL);
    v14 = GreSelectBitmap(*(_QWORD *)(UserSessionState + 44440), RedirectionBitmap);
    v15 = (_DWORD *)*((_QWORD *)a1 + 5);
    v16 = v14;
    v32.cx = v15[24] - v15[22];
    v32.cy = v15[25] - v15[23];
    v18 = *(_QWORD *)(W32GetUserSessionState(v17) + 44440);
    v20 = W32GetUserSessionState(v19);
    updated = UpdateSprite(
                *(HDEV *)(*(_QWORD *)(v20 + 44480) + 48LL),
                a1,
                v21,
                0LL,
                0LL,
                &v32,
                v18,
                &v33,
                a2,
                &v31,
                v12,
                (struct tagRECT *)((unsigned __int64)&v34 & -(__int64)(v5 != 0)));
    v24 = W32GetUserSessionState(v23);
    GreSelectBitmap(*(_QWORD *)(v24 + 44440), v16);
  }
  else
  {
    v26 = W32GetUserSessionState(1LL);
    updated = UpdateSprite(
                *(HDEV *)(*(_QWORD *)(v26 + 44480) + 48LL),
                a1,
                v27,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL,
                a2,
                &v31,
                v12,
                0LL);
  }
  if ( updated >= 0 )
  {
    AtomicExecutionCheck::EnforceConsistency(v25);
    CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v29, v28);
    ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
    zzzLockDisplayAreaAndInvalidateDCCache(a1, 17LL, 0LL);
    --*(_DWORD *)(CurrentThreadWin32Thread + 28);
  }
  return (unsigned int)updated;
}
