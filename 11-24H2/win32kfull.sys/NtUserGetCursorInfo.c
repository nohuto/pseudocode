/*
 * XREFs of NtUserGetCursorInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?_GetCursorInfo@@YAXPEAUtagCURSORINFO@@@Z
 *     CheckWinstaAttributeAccess
 *     SetLastNtError
 *     UserSetLastError
 */

BOOL NtUserGetCursorInfo(PCURSORINFO pci)
{
  __int64 v2; // rcx
  BOOL v3; // ebx
  __int64 v4; // rdi
  _BYTE *v5; // rdx
  ULONG64 v6; // rcx
  __int64 v8; // rcx
  __int64 v9; // rax
  tagCURSORINFO v10; // [rsp+40h] [rbp-38h] BYREF
  __int64 v12; // [rsp+88h] [rbp+10h] BYREF
  unsigned __int64 v13; // [rsp+90h] [rbp+18h]

  memset(&v10, 0, sizeof(v10));
  EnterLeaveCritShared::EnterLeaveCritShared(&v12, 1LL);
  v3 = 0;
  if ( (unsigned int)CheckWinstaAttributeAccess(2LL)
    && ((v4 = v12, !*(_QWORD *)(v12 + 496)) || *(_QWORD *)(v4 + 496) == *(_QWORD *)(W32GetUserSessionState(v2) + 20328)) )
  {
    _GetCursorInfo(&v10);
    v9 = -PsGetCurrentProcessWow64Process(v8);
    v13 = (-(__int64)(v9 != 0) & 0xFFFFFFFFFFFFFFFDuLL) + 4;
    v5 = pci;
    if ( ((v9 != 0 ? 0 : 3) & (unsigned int)pci) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v6 = MmUserProbeAddress;
    if ( (unsigned __int64)pci >= MmUserProbeAddress )
    {
      v5 = (_BYTE *)MmUserProbeAddress;
    }
    *v5 = *v5;
    v5[23] = v5[23];
    if ( pci->cbSize == 24 )
    {
      *pci = v10;
      v3 = 1;
    }
    else
    {
      UserSetLastError(87);
    }
  }
  else
  {
    UserSetLastError(5);
  }
  UserSessionSwitchLeaveCrit(v6, v5);
  return v3;
}
