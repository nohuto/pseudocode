/*
 * XREFs of ?ValidateAndAttachQueueToInputWindow@@YAJPEAUHWND__@@PEAVIInputQueue@@@Z
 * Callers:
 *     UserValidateAndAttachQueueToInputWindowApiExt
 * Callees:
 *     ?AttachInputQueueToWindow@@YAJPEAUtagWND@@PEAVIInputQueue@@@Z
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     _GetDesktopWindow
 *     GetMessageWindow
 *     HMValidateHandleNoSecure
 */

__int64 __fastcall ValidateAndAttachQueueToInputWindow(__int64 a1, struct IInputQueue *a2)
{
  __int64 v4; // rdx
  bool v5; // bl
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  struct tagWND *v10; // rsi
  __int64 CurrentProcessWin32Process; // rax
  __int64 *v12; // rdi
  _QWORD *v13; // rbp
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned int v16; // edi
  __int64 v17; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rax
  __int64 v23; // rax

  v5 = IS_USERCRIT_OWNED_EXCLUSIVE();
  if ( !v5 )
  {
    EnterCrit(1LL, 0LL);
  }
  LOBYTE(v4) = 1;
  v6 = HMValidateHandleNoSecure(a1, v4);
  v10 = (struct tagWND *)v6;
  if ( v6 && (v8 = *(_QWORD *)(v6 + 40), v7 = (*(_WORD *)(v8 + 42) & 0x2FFFu) - 669, (v7 & 0xFFFFFFFD) != 0) )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v8);
    v12 = (__int64 *)CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v12 = (__int64 *)(-(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process);
    }
    v13 = (_QWORD *)*((_QWORD *)v10 + 2);
    if ( v12 == (__int64 *)v13[58] || (unsigned int)IsProcessDwm(*v12) )
    {
      goto LABEL_8;
    }
    if ( v10 == (struct tagWND *)GetDesktopWindow((__int64)v10)
      || v10 == (struct tagWND *)GetMessageWindow(v20)
      || (v22 = *((_QWORD *)v10 + 13)) == 0 )
    {
      v22 = 0LL;
    }
    if ( v13[210] == v22 && (v23 = v13[211]) != 0 && v12 == *(__int64 **)(*(_QWORD *)(v23 + 16) + 464LL) )
    {
LABEL_8:
      v16 = AttachInputQueueToWindow(v10, a2);
      if ( !v5 )
      {
        UserSessionSwitchLeaveCritWithNonPaged(v15, v14, v17);
      }
      return v16;
    }
    else
    {
      if ( !v5 )
      {
        UserSessionSwitchLeaveCritWithNonPaged(v20, v19, v21);
      }
      return 3221225506LL;
    }
  }
  else
  {
    if ( !v5 )
    {
      UserSessionSwitchLeaveCritWithNonPaged(v8, v7, v9);
    }
    return 3221225485LL;
  }
}
