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

__int64 __fastcall xxxEmptyClipboard(__int64 BugCheckParameter3, __int64 a2)
{
  ULONG_PTR v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  struct tagTHREADINFO *v5; // rdi
  struct tagWINDOWSTATION *v6; // rax
  struct tagCLIP *v8; // rdi
  int v9; // esi
  __int64 v10; // rcx
  struct tagCLIP *v11; // rcx
  __int64 v12; // rdx
  _QWORD v13[4]; // [rsp+20h] [rbp-40h] BYREF
  ULONG_PTR BugCheckParameter2[2]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v15; // [rsp+50h] [rbp-10h]

  v13[2] = 0LL;
  v2 = BugCheckParameter3;
  *(_OWORD *)BugCheckParameter2 = 0LL;
  v15 = -1LL;
  v5 = PtiCurrent(BugCheckParameter3, a2);
  if ( !v2 )
  {
    v6 = CheckClipboardAccess(v4, v3);
    v2 = (ULONG_PTR)v6;
    if ( !v6 )
    {
      return 0LL;
    }
    if ( *((struct tagTHREADINFO **)v6 + 10) != v5 )
    {
      UserSetLastError(1418);
      return 0LL;
    }
  }
  if ( (*(_DWORD *)(v2 + 64) & 0x10) == 0 && v5 )
  {
    Win32RawLockedNtObject<tagWINDOWSTATION>::ManualLock(BugCheckParameter2, v2);
    xxxSendClipboardMessage((struct tagWINDOWSTATION *)v2, 0x307u);
  }
  v8 = *(struct tagCLIP **)(v2 + 128);
  if ( v8 )
  {
    v9 = *(_DWORD *)(v2 + 136);
    while ( v9 )
    {
      v10 = *(unsigned __int16 *)v8;
      --v9;
      if ( (unsigned __int16)v10 >= 0xC000u )
      {
        UserDeleteAtom(v10);
      }
      v11 = v8;
      v8 = (struct tagCLIP *)((char *)v8 + 32);
      UT_FreeCBFormat(v11);
    }
    Win32FreePool(*(void **)(v2 + 128));
    *(_QWORD *)(v2 + 128) = 0LL;
    *(_DWORD *)(v2 + 136) = 0;
  }
  *(_DWORD *)(v2 + 64) |= 0x40u;
  v13[0] = v2 + 112;
  v13[1] = *(_QWORD *)(v2 + 96);
  HMAssignmentLock((__int64)v13, 0LL);
  ++*(_DWORD *)(v2 + 140);
  ++*(_DWORD *)(v2 + 144);
  *(_DWORD *)(v2 + 64) &= ~0x80u;
  if ( v15 != -1 )
  {
    PopAndFreeW32ThreadLock(BugCheckParameter2, v12);
  }
  return 1LL;
}
