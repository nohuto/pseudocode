/*
 * XREFs of xxxFreeDdeConv
 * Callers:
 *     ?xxxCleanupDdeConv@@YAXPEAUtagWND@@@Z
 *     xxxCleanupAndFreeDdeConv
 *     xxxDDETrackGetMessageHook
 *     xxxDDETrackWindowDying
 * Callees:
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagCURSOR@@$00$00@@QEAAPEAUtagCURSOR@@XZ
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockBase@UtagMONITOR@@$00$00@@QEAA@XZ
 *     ?PopState@@YAXPEAUtagDDECONV@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UnlinkConv@@YAPEAUtagDDECONV@@PEAU1@@Z
 *     _PostMessage
 *     Feature_433841464__private_IsEnabledDeviceUsageNoInline
 */

struct tagDDECONV *__fastcall xxxFreeDdeConv(struct tagDDECONV *a1)
{
  struct tagDDECONV *v1; // rbx
  __int64 v2; // rdx
  __int64 v3; // rcx
  struct tagTHREADINFO *v4; // rax
  __int64 *v5; // rax
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v1 = a1;
  if ( !a1 )
  {
    return 0LL;
  }
  if ( (*((_DWORD *)a1 + 20) & 2) == 0 && (*(_BYTE *)(_HMPheFromObject(*((_QWORD *)a1 + 6)) + 25) & 1) == 0 )
  {
    v4 = PtiCurrent(v3, v2);
    Win32HM_LockIntoThread<1>((__int64)v4, (__int64)v1, (__int64 *)BugCheckParameter3);
    if ( (unsigned int)Feature_433841464__private_IsEnabledDeviceUsageNoInline() )
    {
      *((_DWORD *)v1 + 20) |= 2u;
    }
    v5 = (__int64 *)*((_QWORD *)v1 + 5);
    v6 = 0LL;
    if ( v5 )
    {
      v6 = *v5;
    }
    PostMessage(*((struct tagWND **)v1 + 6), 0x3E1u, v6, 0LL);
    v1 = (struct tagDDECONV *)Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v7);
    if ( !v1 )
    {
      Win32HMThreadLockBase<tagMONITOR,1,1>::~Win32HMThreadLockBase<tagMONITOR,1,1>(BugCheckParameter3, v8);
      return 0LL;
    }
    Win32HMThreadLockBase<tagMONITOR,1,1>::~Win32HMThreadLockBase<tagMONITOR,1,1>(BugCheckParameter3, v8);
  }
  if ( *((_QWORD *)v1 + 4)
    && (_InterlockedCompareExchange((volatile signed __int32 *)(*((_QWORD *)v1 + 2) + 536LL), 0, 0) & 1) != 0 )
  {
    *(_DWORD *)(*((_QWORD *)v1 + 4) + 80LL) |= 2u;
  }
  UnlinkConv(v1);
  v9 = *((_QWORD *)v1 + 11);
  if ( v9 )
  {
    --*(_WORD *)(v9 + 90);
    v10 = *((_QWORD *)v1 + 11);
    if ( !*(_WORD *)(v10 + 90) && !*(_WORD *)(v10 + 88) )
    {
      SeDeleteClientSecurity((PSECURITY_CLIENT_CONTEXT)(v10 + 16));
      Win32FreePool(*((void **)v1 + 11));
    }
    *((_QWORD *)v1 + 11) = 0LL;
  }
  HMAssignmentUnlock((__int64)v1 + 32);
  HMAssignmentUnlock((__int64)v1 + 48);
  HMAssignmentUnlock((__int64)v1 + 40);
  if ( !(unsigned int)HMMarkObjectDestroy((__int64)v1) )
  {
    return v1;
  }
  while ( *((_QWORD *)v1 + 7) )
  {
    PopState(v1, v11);
  }
  HMFreeObject((__int64)v1);
  return 0LL;
}
