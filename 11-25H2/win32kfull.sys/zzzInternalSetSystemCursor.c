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

__int64 __fastcall zzzInternalSetSystemCursor(__int64 a1, __int64 a2, const struct _UNICODE_STRING *a3, int a4)
{
  unsigned int v4; // r14d
  __int64 v6; // rsi
  __int64 UserSessionState; // rax
  __int64 v10; // rcx
  struct _UNICODE_STRING *v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  WCHAR *Buffer; // rdx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rbx
  _BOOL8 v18; // rcx
  __int64 v19; // rbx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rbx
  struct tagTHREADINFO *v33; // rax
  __int64 v34; // rdx
  struct tagTHREADINFO *v35; // rax
  _QWORD v37[2]; // [rsp+20h] [rbp-48h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-38h] BYREF

  v4 = a2;
  v6 = 552LL * (unsigned int)a2;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v11 = (struct _UNICODE_STRING *)(UserSessionState + v6 + 23072);
  if ( a3 )
  {
    Buffer = a3->Buffer;
    if ( ((unsigned __int64)Buffer & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      v15 = W32GetUserSessionState(v10, Buffer);
      RtlInitUnicodeString(v11, (PCWSTR)(v15 + v6 + 23088));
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
  v17 = *(_QWORD *)(W32GetUserSessionState(v13, v12) + v6 + 23064);
  v18 = v17 == 0;
  if ( v18 != (a4 == 0) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1798);
  }
  if ( v17 )
  {
    v29 = W32GetUserSessionState(v18, v16);
    zzzSetSystemImage((struct tagCURSOR *)a1, *(struct tagCURSOR **)(v29 + v6 + 23064));
  }
  else
  {
    v19 = *(_QWORD *)(W32GetUserGdiSessionState(v18, v16) + 40);
    if ( PsGetCurrentProcess(v21, v20, v22, v23) != v19
      || (v26 = *(_QWORD *)(a1 + 64)) == 0
      || (v26 & 0xFFFFFFFFFFFF0000uLL) != 0
      || (unsigned __int16)v26 - 100 != v4 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1809);
    }
    v27 = *(unsigned __int16 *)(W32GetUserSessionState(v25, v24) + v6 + 23056);
    *(_DWORD *)(a1 + 80) |= 0x200u;
    *(_QWORD *)(a1 + 64) = v27;
    v37[1] = a1;
    v37[0] = W32GetUserSessionState(v27, v28) + v6 + 23064;
    HMAssignmentLock((__int64)v37, 0LL);
  }
  LogSetNewSystemCursor(v4, (__int64)a3, a4);
  v32 = *(_QWORD *)(W32GetUserSessionState(v31, v30) + v6 + 23064);
  v33 = PtiCurrent();
  Win32HM_LockIntoThread<0>((__int64)v33, v32, BugCheckParameter3);
  xxxEnsureDpiCursorsForSysCur(v4, v34);
  v35 = PtiCurrent();
  return Win32HM_UnlockFromThread<0>((ULONG_PTR)v35, BugCheckParameter3);
}
