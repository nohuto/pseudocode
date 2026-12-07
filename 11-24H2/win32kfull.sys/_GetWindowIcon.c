/*
 * XREFs of _GetWindowIcon
 * Callers:
 *     ?xxxSendShutdownData@@YA_JPEAUHWND__@@_K@Z
 *     NtUserInternalGetWindowIcon
 * Callees:
 *     ?_DuplicateCursor@@YAPEAUtagCURSOR@@PEAU1@_N@Z
 *     HMValidateHandleNoRip
 */

__int64 __fastcall GetWindowIcon(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  int v3; // ebx
  __int64 v5; // rcx
  struct tagCURSOR *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  struct tagCURSOR *v10; // rax

  v2 = *(_QWORD *)(a1 + 40);
  v3 = a2;
  if ( (_DWORD)a2 == 1 )
  {
    v5 = *(_QWORD *)(v2 + 272);
  }
  else
  {
    v5 = *(_QWORD *)(v2 + 264);
  }
  LOBYTE(a2) = 3;
  v6 = (struct tagCURSOR *)HMValidateHandleNoRip(v5, a2);
  if ( (v6
     || ((v8 = *(_QWORD *)(a1 + 136), v3 != 1)
       ? (v6 = *(struct tagCURSOR **)(v8 + 112))
       : (v6 = *(struct tagCURSOR **)(v8 + 80)),
         v6 || (v6 = *(struct tagCURSOR **)(W32GetUserSessionState(v7) + 36312)) != 0LL))
    && (v10 = _DuplicateCursor(v6)) != 0LL )
  {
    return *(_QWORD *)v10;
  }
  else
  {
    return 0LL;
  }
}
