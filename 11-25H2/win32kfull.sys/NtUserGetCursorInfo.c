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
  __int64 v2; // rdx
  __int64 v3; // rcx
  BOOL v4; // ebx
  __int64 v5; // rdi
  _BYTE *v6; // rdx
  ULONG64 v7; // rcx
  __int64 v9; // rcx
  __int64 v10; // rax
  tagCURSORINFO v11; // [rsp+40h] [rbp-38h] BYREF
  __int64 v13; // [rsp+88h] [rbp+10h] BYREF
  unsigned __int64 v14; // [rsp+90h] [rbp+18h]

  memset(&v11, 0, sizeof(v11));
  EnterLeaveCritShared::EnterLeaveCritShared(&v13, 1LL);
  v4 = 0;
  if ( (unsigned int)CheckWinstaAttributeAccess(2LL)
    && ((v5 = v13, !*(_QWORD *)(v13 + 496))
     || *(_QWORD *)(v5 + 496) == *(_QWORD *)(W32GetUserSessionState(v3, v2) + 20328)) )
  {
    _GetCursorInfo(&v11, v2);
    v10 = -PsGetCurrentProcessWow64Process(v9);
    v14 = (-(__int64)(v10 != 0) & 0xFFFFFFFFFFFFFFFDuLL) + 4;
    v6 = pci;
    if ( ((v10 != 0 ? 0 : 3) & (unsigned int)pci) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v7 = MmUserProbeAddress;
    if ( (unsigned __int64)pci >= MmUserProbeAddress )
    {
      v6 = (_BYTE *)MmUserProbeAddress;
    }
    *v6 = *v6;
    v6[23] = v6[23];
    if ( pci->cbSize == 24 )
    {
      *pci = v11;
      v4 = 1;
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
  UserSessionSwitchLeaveCrit(v7, v6);
  return v4;
}
