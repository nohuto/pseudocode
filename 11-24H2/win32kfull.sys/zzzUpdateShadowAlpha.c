/*
 * XREFs of zzzUpdateShadowAlpha
 * Callers:
 *     NtUserSetLayeredWindowAttributes
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?FindShadow@@YAPEAUtagSHADOW@@PEAUtagWND@@@Z
 *     GetRedirectionFlags
 *     GreGetSpriteAttributes
 *     UserSetLastError
 *     zzzUpdateLayeredWindow
 */

struct tagSHADOW *__fastcall zzzUpdateShadowAlpha(struct tagWND *a1)
{
  struct tagSHADOW *result; // rax
  struct tagSHADOW *v3; // rsi
  __int64 v4; // rdx
  int v5; // eax
  Gre::Base *v6; // rdi
  int v7; // ebx
  __int64 v8; // rcx
  __int64 UserSessionState; // rax
  __int64 v10; // r8
  __int64 v11; // rdx
  unsigned int v12; // [rsp+50h] [rbp-30h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+58h] [rbp-28h] BYREF
  ULONG_PTR v14[3]; // [rsp+68h] [rbp-18h] BYREF
  __int64 v15; // [rsp+A8h] [rbp+28h] BYREF
  struct _BLENDFUNCTION v16; // [rsp+B0h] [rbp+30h] BYREF
  unsigned int v17; // [rsp+B8h] [rbp+38h] BYREF

  result = FindShadow(a1);
  v17 = 0;
  v3 = result;
  LODWORD(v15) = 0;
  if ( result )
  {
    Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(v14, (__int64)a1);
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 26LL) & 8) != 0 )
    {
      if ( (GetRedirectionFlags((__int64)a1) & 1) != 0 )
      {
        v16 = 0;
        v5 = IsWindowDesktopComposed((__int64)a1);
        v6 = *(Gre::Base **)a1;
        v7 = v5;
        UserSessionState = W32GetUserSessionState(v8);
        if ( (unsigned int)GreGetSpriteAttributes(
                             *(Gre::Base **)(*(_QWORD *)(UserSessionState + 44480) + 48LL),
                             v6,
                             v10,
                             &v12,
                             &v16,
                             &v17,
                             v7) )
        {
          if ( (v17 & 2) != 0 )
          {
            LOWORD(v15) = 0;
            BYTE3(v15) = 1;
            BYTE2(v15) = v16.SourceConstantAlpha;
            Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(
              BugCheckParameter3,
              *((_QWORD *)v3 + 1));
            zzzUpdateLayeredWindow(
              *((struct tagWND **)v3 + 1),
              0LL,
              0LL,
              0LL,
              0LL,
              0LL,
              0,
              (struct _BLENDFUNCTION *)&v15,
              2,
              0LL);
            Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v11);
          }
        }
      }
    }
    else
    {
      UserSetLastError(87);
    }
    return (struct tagSHADOW *)Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v14, v4);
  }
  return result;
}
