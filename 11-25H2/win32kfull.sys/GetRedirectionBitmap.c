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
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     __security_check_cookie
 */

__int64 __fastcall GetRedirectionBitmap(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  __int64 v4; // rdi
  __int64 v5; // r15
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 UserSessionState; // rax
  __int64 v9; // rcx
  int v10; // esi
  tagObjLock **v11; // rdi
  __int64 Prop; // rdi
  __int128 v14; // [rsp+30h] [rbp-30h] BYREF
  char v15; // [rsp+40h] [rbp-20h]
  char v16; // [rsp+48h] [rbp-18h]

  v2 = 0LL;
  v3 = ((__int64 (*)(void))W32GetUserSessionState)();
  v4 = *(_QWORD *)(a1 + 144);
  v5 = *(unsigned __int16 *)(v3 + 42558);
  v15 = 0;
  ((__int64 (*)(void))W32GetUserSessionState)();
  v14 = 0LL;
  v16 = 0;
  if ( (unsigned int)GET_USERCRIT_DISPOSITION() == 1 )
  {
    v16 = 1;
    UserSessionState = W32GetUserSessionState(v7, v6);
    v9 = 0LL;
    if ( v4 != UserSessionState + 43656 )
    {
      v9 = v4;
    }
    *(_QWORD *)&v14 = v9;
    v10 = 0;
    v11 = (tagObjLock **)&v14;
    do
    {
      if ( *v11 )
      {
        tagObjLock::LockExclusive(*v11);
      }
      ++v10;
      ++v11;
    }
    while ( !v10 );
    v15 = 1;
  }
  Prop = RealGetProp(*(_QWORD *)(a1 + 144), v5, 1LL);
  if ( v15 && v16 )
  {
    if ( (_QWORD)v14 )
    {
      tagObjLock::UnLockExclusive((tagObjLock *)v14);
    }
    v15 = 0;
  }
  if ( Prop )
  {
    return *(_QWORD *)Prop;
  }
  return v2;
}
