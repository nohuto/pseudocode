/*
 * XREFs of _GetWindowIcon
 * Callers:
 *     ?xxxSendShutdownData@@YA_JPEAUHWND__@@_K@Z
 *     NtUserInternalGetWindowIcon
 * Callees:
 *     ?_DuplicateCursor@@YAPEAUtagCURSOR@@PEAU1@_N@Z
 *     HMValidateHandleNoRip
 */

__int64 __fastcall GetWindowIcon(__int64 a1, int a2)
{
  __int64 v2; // rax
  __int64 v5; // rcx
  struct tagCURSOR *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  struct tagCURSOR *v11; // rax

  v2 = *(_QWORD *)(a1 + 40);
  if ( a2 == 1 )
  {
    v5 = *(_QWORD *)(v2 + 272);
  }
  else
  {
    v5 = *(_QWORD *)(v2 + 264);
  }
  v6 = (struct tagCURSOR *)HMValidateHandleNoRip(v5, 3);
  if ( (v6
     || ((v9 = *(_QWORD *)(a1 + 136), a2 != 1)
       ? (v6 = *(struct tagCURSOR **)(v9 + 112))
       : (v6 = *(struct tagCURSOR **)(v9 + 80)),
         v6 || (v6 = *(struct tagCURSOR **)(W32GetUserSessionState(v8, v7) + 36312)) != 0LL))
    && (v11 = _DuplicateCursor(v6)) != 0LL )
  {
    return *(_QWORD *)v11;
  }
  else
  {
    return 0LL;
  }
}
