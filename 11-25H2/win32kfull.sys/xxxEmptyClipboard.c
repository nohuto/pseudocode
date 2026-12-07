/*
 * XREFs of xxxEmptyClipboard
 * Callers:
 *     ForceEmptyClipboard
 *     NtUserEmptyClipboard
 *     xxxSnapWindow
 * Callees:
 *     ?CheckClipboardAccess@@YAPEAUtagWINDOWSTATION@@XZ
 *     ?ManualLock@?$Win32RawLockedNtObject@UtagWINDOWSTATION@@@@QEAAXPEAUtagWINDOWSTATION@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UT_FreeCBFormat@@YAXPEAUtagCLIP@@@Z
 *     ?xxxSendClipboardMessage@@YAXPEAUtagWINDOWSTATION@@I@Z
 *     PopAndFreeW32ThreadLock
 *     UserSetLastError
 */

__int64 __fastcall xxxEmptyClipboard(struct tagWINDOWSTATION *BugCheckParameter3)
{
  struct tagTHREADINFO *v2; // rdi
  struct tagWINDOWSTATION *v3; // rax
  struct tagCLIP *v5; // rdi
  int v6; // esi
  __int64 v7; // rcx
  struct tagCLIP *v8; // rcx
  __int64 v9; // rdx
  _QWORD v10[4]; // [rsp+20h] [rbp-40h] BYREF
  ULONG_PTR BugCheckParameter2[2]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v12; // [rsp+50h] [rbp-10h]

  v10[2] = 0LL;
  *(_OWORD *)BugCheckParameter2 = 0LL;
  v12 = -1LL;
  v2 = PtiCurrent();
  if ( !BugCheckParameter3 )
  {
    v3 = CheckClipboardAccess();
    BugCheckParameter3 = v3;
    if ( !v3 )
    {
      return 0LL;
    }
    if ( *((struct tagTHREADINFO **)v3 + 10) != v2 )
    {
      UserSetLastError(1418);
      return 0LL;
    }
  }
  if ( (*((_DWORD *)BugCheckParameter3 + 16) & 0x10) == 0 && v2 )
  {
    Win32RawLockedNtObject<tagWINDOWSTATION>::ManualLock(BugCheckParameter2, (ULONG_PTR)BugCheckParameter3);
    xxxSendClipboardMessage(BugCheckParameter3, 0x307u);
  }
  v5 = (struct tagCLIP *)*((_QWORD *)BugCheckParameter3 + 16);
  if ( v5 )
  {
    v6 = *((_DWORD *)BugCheckParameter3 + 34);
    while ( v6 )
    {
      v7 = *(unsigned __int16 *)v5;
      --v6;
      if ( (unsigned __int16)v7 >= 0xC000u )
      {
        UserDeleteAtom(v7);
      }
      v8 = v5;
      v5 = (struct tagCLIP *)((char *)v5 + 32);
      UT_FreeCBFormat(v8);
    }
    Win32FreePool(*((void **)BugCheckParameter3 + 16));
    *((_QWORD *)BugCheckParameter3 + 16) = 0LL;
    *((_DWORD *)BugCheckParameter3 + 34) = 0;
  }
  *((_DWORD *)BugCheckParameter3 + 16) |= 0x40u;
  v10[0] = (char *)BugCheckParameter3 + 112;
  v10[1] = *((_QWORD *)BugCheckParameter3 + 12);
  HMAssignmentLock((__int64)v10, 0LL);
  ++*((_DWORD *)BugCheckParameter3 + 35);
  ++*((_DWORD *)BugCheckParameter3 + 36);
  *((_DWORD *)BugCheckParameter3 + 16) &= ~0x80u;
  if ( v12 != -1 )
  {
    PopAndFreeW32ThreadLock(BugCheckParameter2, v9);
  }
  return 1LL;
}
