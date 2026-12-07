/*
 * XREFs of ?zzzInternalSetSystemCursor@@YAXPEAUtagCURSOR@@IPEAU_UNICODE_STRING@@W4InputTracing_SetSystemCursorReason@@@Z
 * Callers:
 *     ?_LoadCursorsAndIcons@@YAHXZ
 *     ?xxxUpdateSystemCursorFromRegistry@@YAXPEAU_UNICODE_STRING@@HW4InputTracing_SetSystemCursorReason@@@Z
 *     ?zzzSetSystemCursor@@YA_NPEAUtagCURSOR@@K@Z
 *     _anonymous_namespace_::xxxReplaceMouseCursorsWithPenCursors
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??$Win32HM_UnlockFromThread@$0A@@@YAPEAU_HEAD@@PEAUtagTHREADINFO@@PEAU_Win32HMThreadLockItem@@@Z
 *     ?LogSetNewSystemCursor@@YAXIPEAU_UNICODE_STRING@@W4InputTracing_SetSystemCursorReason@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RtlUnicodeStringCopy@@YAJPEAU_UNICODE_STRING@@PEBU1@@Z
 *     ?xxxEnsureDpiCursorsForSysCur@@YAXI@Z
 *     ?zzzSetSystemImage@@YAXPEAUtagCURSOR@@0@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RtlInitUnicodeStringOrId
 */

__int64 __fastcall zzzInternalSetSystemCursor(__int64 a1, unsigned int a2, const struct _UNICODE_STRING *a3, int a4)
{
  __int64 v6; // rsi
  __int64 UserSessionState; // rax
  __int64 v10; // rcx
  struct _UNICODE_STRING *v11; // rbx
  __int64 v12; // rcx
  WCHAR *Buffer; // rdx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rbx
  _BOOL8 v17; // rcx
  __int64 v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rbx
  __int64 v29; // rdx
  __int64 v30; // rcx
  struct tagTHREADINFO *v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rcx
  struct tagTHREADINFO *v34; // rax
  _QWORD v36[2]; // [rsp+20h] [rbp-48h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-38h] BYREF

  v6 = 552LL * a2;
  UserSessionState = W32GetUserSessionState(a1);
  v11 = (struct _UNICODE_STRING *)(UserSessionState + v6 + 23072);
  if ( a3 )
  {
    Buffer = a3->Buffer;
    if ( ((unsigned __int64)Buffer & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      v14 = W32GetUserSessionState(v10);
      RtlInitUnicodeString(v11, (PCWSTR)(v14 + v6 + 23088));
      v11->MaximumLength = 520;
      RtlUnicodeStringCopy(v11, a3);
      v11->Buffer[259] = 0;
    }
    else
    {
      RtlInitUnicodeStringOrId((UNICODE_STRING *)(UserSessionState + v6 + 23072), Buffer);
    }
  }
  else
  {
    RtlInitUnicodeString((PUNICODE_STRING)(UserSessionState + v6 + 23072), 0LL);
  }
  v16 = *(_QWORD *)(W32GetUserSessionState(v12) + v6 + 23064);
  v17 = v16 == 0;
  if ( v17 != (a4 == 0) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1756);
  }
  if ( v16 )
  {
    v26 = W32GetUserSessionState(v17);
    zzzSetSystemImage((struct tagCURSOR *)a1, *(struct tagCURSOR **)(v26 + v6 + 23064));
  }
  else
  {
    v18 = *(_QWORD *)(W32GetUserGdiSessionState(v17, v15) + 40);
    if ( PsGetCurrentProcess(v20, v19, v21, v22) != v18
      || (v24 = *(_QWORD *)(a1 + 64)) == 0
      || (v24 & 0xFFFFFFFFFFFF0000uLL) != 0
      || (unsigned __int16)v24 - 100 != a2 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1767);
    }
    v25 = *(unsigned __int16 *)(W32GetUserSessionState(v23) + v6 + 23056);
    *(_DWORD *)(a1 + 80) |= 0x200u;
    *(_QWORD *)(a1 + 64) = v25;
    v36[1] = a1;
    v36[0] = W32GetUserSessionState(v25) + v6 + 23064;
    HMAssignmentLock((__int64)v36, 0LL);
  }
  LogSetNewSystemCursor(a2, (__int64)a3, a4);
  v28 = *(_QWORD *)(W32GetUserSessionState(v27) + v6 + 23064);
  v31 = PtiCurrent(v30, v29);
  Win32HM_LockIntoThread<0>((__int64)v31, v28, BugCheckParameter3);
  xxxEnsureDpiCursorsForSysCur(a2);
  v34 = PtiCurrent(v33, v32);
  return Win32HM_UnlockFromThread<0>((ULONG_PTR)v34, BugCheckParameter3);
}
