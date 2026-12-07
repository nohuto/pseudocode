/*
 * XREFs of ?zzzUpdateFade@@YAXPEAUtagPOINT@@PEAUtagSIZE@@PEAUHDC__@@0PEAU_BLENDFUNCTION@@@Z
 * Callers:
 *     zzzAnimateFade
 *     zzzShowFade
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     GreUpdateSprite
 *     HMValidateHandleNoSecure
 *     zzzUpdateLayeredWindow
 */

void __fastcall zzzUpdateFade(
        struct tagPOINT *a1,
        struct tagSIZE *a2,
        __int64 a3,
        struct tagPOINT *a4,
        struct _BLENDFUNCTION *a5)
{
  __int64 UserSessionState; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // esi
  __int64 v13; // rax
  struct tagWND *v14; // rbx
  __int64 v15; // rdx
  unsigned int v16; // ebx
  _QWORD *v17; // rdi
  __int64 v18; // rax
  int v19; // [rsp+70h] [rbp-38h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+80h] [rbp-28h] BYREF

  UserSessionState = W32GetUserSessionState(a1);
  v12 = *(_DWORD *)(UserSessionState + 44224);
  if ( (v12 & 8) != 0 )
  {
    LOBYTE(v10) = 1;
    v13 = HMValidateHandleNoSecure(*(_QWORD *)(UserSessionState + 44176), v10);
    v14 = (struct tagWND *)v13;
    if ( v13 )
    {
      Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, v13);
      zzzUpdateLayeredWindow(v14, 0LL, a1, a2, a3, a4, 0, a5, 2, 0LL);
      Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v15);
    }
  }
  else
  {
    v16 = *(_DWORD *)(UserSessionState + 44228);
    v17 = *(_QWORD **)(UserSessionState + 44176);
    v18 = W32GetUserSessionState(v11);
    GreUpdateSprite(
      *(Gre::Base **)(*(_QWORD *)(v18 + 44480) + 48LL),
      0LL,
      v17,
      0LL,
      a1,
      a2,
      a3,
      a4,
      v16,
      a5,
      2 - ((v12 & 0x40) != 0),
      0LL,
      0LL,
      1,
      v19,
      0);
  }
}
