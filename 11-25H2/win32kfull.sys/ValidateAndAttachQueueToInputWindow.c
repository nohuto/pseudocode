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
  int v3; // edi
  bool v4; // bl
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  struct tagWND *v9; // rsi
  __int64 CurrentProcessWin32Process; // rax
  __int64 *v11; // rdi
  _QWORD *v12; // rbp
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned int v15; // edi
  __int64 v16; // r8
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rax
  __int64 v22; // rax

  v3 = a1;
  v4 = IS_USERCRIT_OWNED_EXCLUSIVE(a1, (__int64)a2);
  if ( !v4 )
  {
    EnterCrit(1LL, 0LL);
  }
  v5 = HMValidateHandleNoSecure(v3, 1);
  v9 = (struct tagWND *)v5;
  if ( v5 && (v7 = *(_QWORD *)(v5 + 40), v6 = (*(_WORD *)(v7 + 42) & 0x2FFFu) - 669, (v6 & 0xFFFFFFFD) != 0) )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v7);
    v11 = (__int64 *)CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v11 = (__int64 *)(-(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process);
    }
    v12 = (_QWORD *)*((_QWORD *)v9 + 2);
    if ( v11 == (__int64 *)v12[58] || (unsigned int)IsProcessDwm(*v11) )
    {
      goto LABEL_8;
    }
    if ( v9 == (struct tagWND *)GetDesktopWindow((__int64)v9)
      || v9 == (struct tagWND *)GetMessageWindow(v19)
      || (v21 = *((_QWORD *)v9 + 13)) == 0 )
    {
      v21 = 0LL;
    }
    if ( v12[210] == v21 && (v22 = v12[211]) != 0 && v11 == *(__int64 **)(*(_QWORD *)(v22 + 16) + 464LL) )
    {
LABEL_8:
      v15 = AttachInputQueueToWindow(v9, a2);
      if ( !v4 )
      {
        UserSessionSwitchLeaveCritWithNonPaged(v14, v13, v16);
      }
      return v15;
    }
    else
    {
      if ( !v4 )
      {
        UserSessionSwitchLeaveCritWithNonPaged(v19, v18, v20);
      }
      return 3221225506LL;
    }
  }
  else
  {
    if ( !v4 )
    {
      UserSessionSwitchLeaveCritWithNonPaged(v7, v6, v8);
    }
    return 3221225485LL;
  }
}
