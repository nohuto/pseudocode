/*
 * XREFs of xxxCloseClipboard
 * Callers:
 *     ForceEmptyClipboard
 *     NtUserCloseClipboard
 *     xxxSnapWindow
 * Callees:
 *     ??0?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@PEAUtagDESKTOP@@@Z
 *     ?CheckClipboardAccess@@YAPEAUtagWINDOWSTATION@@XZ
 *     ?CloseClipboardToken@@YAXPEAUtagWINDOWSTATION@@@Z
 *     ?MungeClipData@@YAXPEAUtagWINDOWSTATION@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxDrawClipboard@@YAXPEAUtagWINDOWSTATION@@@Z
 *     PopAndFreeW32ThreadLock
 *     UserSetLastError
 */

__int64 __fastcall xxxCloseClipboard(struct tagWINDOWSTATION *a1, __int64 a2)
{
  struct tagWINDOWSTATION *v2; // rbx
  __int64 v3; // rdx
  PACCESS_TOKEN v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  _KPROCESS *CurrentProcess; // rax
  _QWORD v11[5]; // [rsp+20h] [rbp-28h] BYREF
  BOOLEAN EffectiveOnly; // [rsp+50h] [rbp+8h] BYREF
  BOOLEAN CopyOnOpen; // [rsp+58h] [rbp+10h] BYREF
  _SECURITY_IMPERSONATION_LEVEL ImpersonationLevel; // [rsp+60h] [rbp+18h] BYREF

  v2 = a1;
  if ( !a1 )
  {
    v2 = CheckClipboardAccess(0LL, a2);
    if ( !v2 )
    {
      return 0LL;
    }
  }
  if ( *((struct tagTHREADINFO **)v2 + 10) != PtiCurrent((__int64)a1, a2) )
  {
    UserSetLastError(1418);
    return 0LL;
  }
  Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(v11, v2);
  if ( (*((_DWORD *)v2 + 16) & 0x40) != 0 )
  {
    MungeClipData(v2);
    CloseClipboardToken(v2);
    if ( *((_DWORD *)v2 + 34) )
    {
      ImpersonationLevel = SecurityAnonymous;
      CopyOnOpen = 0;
      EffectiveOnly = 0;
      v5 = PsReferenceImpersonationToken(KeGetCurrentThread(), &CopyOnOpen, &EffectiveOnly, &ImpersonationLevel);
      if ( v5 )
      {
        *((_DWORD *)v2 + 16) |= 0x400u;
      }
      else
      {
        CurrentProcess = (_KPROCESS *)PsGetCurrentProcess(v7, v6, v8, v9);
        v5 = PsReferencePrimaryToken(CurrentProcess);
      }
      *((_QWORD *)v2 + 20) = v5;
    }
  }
  HMAssignmentUnlock((__int64)v2 + 96);
  *((_QWORD *)v2 + 10) = 0LL;
  if ( (*((_DWORD *)v2 + 16) & 0x40) != 0 )
  {
    xxxDrawClipboard(v2, v3);
  }
  if ( v11[2] != -1LL )
  {
    PopAndFreeW32ThreadLock(v11, v3);
  }
  return 1LL;
}
