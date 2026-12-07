/*
 * XREFs of GetRedirectionBitmap
 * Callers:
 *     ?SwpCalcVisRgn@@YAHPEAUtagWND@@PEAUHRGN__@@@Z
 *     ?zzzBltValidBits@@YA?AW4BltBitsResult@@PEAUtagSMWP@@@Z
 *     _SetLayeredWindowAttributes
 *     CalcVisRgn
 *     ChangeWindowBitmapOwner
 *     GreUpdateSpriteVisRgn
 *     RecreateRedirectionBitmap
 *     SetRedirectedWindow
 *     UnsetRedirectedWindow
 *     UpdateRedirectedDCE
 *     UserRecreateRedirectionBitmap
 *     UserVisrgnFromHwnd
 *     xxxCreateWindowEx
 *     zzzLockDisplayAreaAndInvalidateDCCache
 *     zzzUpdateLayeredWindow
 *     zzzUpdateWindowsAfterModeChange
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall GetRedirectionBitmap(__int64 a1)
{
  __int64 v2; // rbx
  __int64 UserSessionState; // rax
  __int64 v4; // rdi
  __int64 v5; // r15
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  int v12; // esi
  tagObjLock **v13; // rdi
  __int64 Prop; // rdi
  __int128 v16; // [rsp+30h] [rbp-30h] BYREF
  char v17; // [rsp+40h] [rbp-20h]
  char v18; // [rsp+48h] [rbp-18h]

  v2 = 0LL;
  UserSessionState = W32GetUserSessionState(a1);
  v4 = *(_QWORD *)(a1 + 144);
  v5 = *(unsigned __int16 *)(UserSessionState + 42558);
  v17 = 0;
  W32GetUserSessionState(v6);
  v16 = 0LL;
  v18 = 0;
  v9 = *(unsigned int *)(PsGetCurrentThreadWin32Thread(v8, v7) + 24);
  LOBYTE(v9) = v9 & 0xC;
  if ( (_BYTE)v9 == 4 )
  {
    v18 = 1;
    v10 = W32GetUserSessionState(v9);
    v11 = 0LL;
    if ( v4 != v10 + 43656 )
    {
      v11 = v4;
    }
    *(_QWORD *)&v16 = v11;
    v12 = 0;
    v13 = (tagObjLock **)&v16;
    do
    {
      if ( *v13 )
      {
        tagObjLock::LockExclusive(*v13);
      }
      ++v12;
      ++v13;
    }
    while ( !v12 );
    v17 = 1;
  }
  Prop = RealGetProp(*(_QWORD *)(a1 + 144), v5, 1LL);
  if ( v17 && v18 )
  {
    if ( (_QWORD)v16 )
    {
      tagObjLock::UnLockExclusive((tagObjLock *)v16);
    }
    v17 = 0;
  }
  if ( Prop )
  {
    return *(_QWORD *)Prop;
  }
  return v2;
}
