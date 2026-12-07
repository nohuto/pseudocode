/*
 * XREFs of NtUserGetGUIThreadInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     _GetGUIThreadInfo
 *     memset_0
 *     SetLastNtError
 *     UserSetLastError
 */

BOOL NtUserGetGUIThreadInfo(ULONG idThread, PGUITHREADINFO pgui)
{
  __int64 v4; // rcx
  _QWORD *v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  _BYTE *v9; // rdx
  _OWORD v11[4]; // [rsp+50h] [rbp-58h] BYREF
  __int64 v12; // [rsp+90h] [rbp-18h]
  __int64 v14; // [rsp+C8h] [rbp+20h] BYREF

  memset_0(v11, 0, 0x48uLL);
  EnterLeaveCritShared::EnterLeaveCritShared(&v14, 1LL);
  if ( idThread )
  {
    v5 = (_QWORD *)PtiFromThreadId(idThread);
    if ( !v5 )
    {
      UserSetLastError(87);
      goto LABEL_11;
    }
  }
  else
  {
    v5 = 0LL;
  }
  v8 = -PsGetCurrentProcessWow64Process(v4);
  v9 = pgui;
  if ( ((v8 != 0 ? 0 : 3) & (unsigned int)pgui) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  if ( (unsigned __int64)pgui >= MmUserProbeAddress )
  {
    v9 = (_BYTE *)MmUserProbeAddress;
  }
  *v9 = *v9;
  v9[71] = v9[71];
  LODWORD(v11[0]) = pgui->cbSize;
  LODWORD(v5) = GetGUIThreadInfo(v5, (__int64)v11);
  if ( (_DWORD)v5 )
  {
    *(_OWORD *)&pgui->cbSize = v11[0];
    *(_OWORD *)&pgui->hwndFocus = v11[1];
    *(_OWORD *)&pgui->hwndMenuOwner = v11[2];
    *(_OWORD *)&pgui->hwndCaret = v11[3];
    *(_QWORD *)&pgui->rcCaret.right = v12;
  }
LABEL_11:
  UserSessionSwitchLeaveCrit(v7, v6);
  return (int)v5;
}
