/*
 * XREFs of xxxSetClipboardViewer
 * Callers:
 *     NtUserSetClipboardViewer
 * Callees:
 *     ??0?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@PEAUtagDESKTOP@@@Z
 *     ?CheckClipboardAccess@@YAPEAUtagWINDOWSTATION@@XZ
 *     ?xxxDrawClipboard@@YAXPEAUtagWINDOWSTATION@@@Z
 *     HMValidateHandleNoSecure
 *     PopAndFreeW32ThreadLock
 *     UserSetLastError
 */

__int64 __fastcall xxxSetClipboardViewer(__int64 a1, __int64 a2)
{
  struct tagWINDOWSTATION *v3; // rax
  struct tagWINDOWSTATION *v4; // rdi
  _QWORD *v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // rdx
  _QWORD v9[2]; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v10[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v11; // [rsp+40h] [rbp-18h]

  if ( a1 && *(char *)(*(_QWORD *)(a1 + 40) + 19LL) < 0 )
  {
    goto LABEL_6;
  }
  v3 = CheckClipboardAccess(a1, a2);
  v4 = v3;
  if ( !v3 )
  {
    return 0LL;
  }
  if ( a1 && *(struct tagWINDOWSTATION **)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 464LL) + 664LL) != v3 )
  {
LABEL_6:
    UserSetLastError(87);
    return 0LL;
  }
  Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(v10, v3);
  v6 = (_QWORD *)*((_QWORD *)v4 + 13);
  if ( v6 )
  {
    v6 = (_QWORD *)*v6;
  }
  v9[0] = (char *)v4 + 104;
  v9[1] = a1;
  HMAssignmentLock((__int64)v9, 0LL);
  xxxDrawClipboard(v4, v7);
  if ( v11 != -1 )
  {
    PopAndFreeW32ThreadLock(v10, v8);
    v11 = -1LL;
  }
  if ( !v6 )
  {
    return 0LL;
  }
  LOBYTE(v8) = 1;
  return HMValidateHandleNoSecure((__int64)v6, v8);
}
