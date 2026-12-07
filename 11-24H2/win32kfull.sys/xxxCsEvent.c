/*
 * XREFs of xxxCsEvent
 * Callers:
 *     NtUserEvent
 *     xxxChangeMonitorFlags
 *     xxxMessageEvent
 * Callees:
 *     ??$?0X@?$Win32RawLockedItem@UtagEVENT_PACKET_TARGETS@@$0A@@@QEAA@PEAUtagEVENT_PACKET_TARGETS@@P6AX0@Z@Z
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??0?$Win32RawLockedItemNoCleanup@U_ACCESS_ALLOWED_ACE@@$0A@@@QEAA@PEAU_ACCESS_ALLOWED_ACE@@P6AXPEAX@Z@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ??1?$Win32RawLockedItem@UtagEVENT_PACKET_TARGETS@@$0A@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     RtlCopyVolatileMemory
 *     xxxSendTransformableMessageTimeout
 */

__int64 __fastcall xxxCsEvent(const volatile void *a1, __int64 a2)
{
  int v2; // esi
  struct tagTHREADINFO *v3; // r15
  _WORD *v4; // rax
  _WORD *v5; // rbx
  int v7; // esi
  __int64 v8; // rcx
  __int64 v9; // rcx
  int v10; // edx
  _DWORD *v11; // rax
  __int64 v12; // rcx
  _DWORD *v13; // rdi
  int v14; // r14d
  __int64 i; // rsi
  __int64 v16; // rdx
  int j; // esi
  __int64 *v18; // rax
  __int64 v19; // rax
  struct tagWND *v20; // r14
  __int64 v21; // rdx
  __int64 v22; // rdx
  _QWORD v23[2]; // [rsp+60h] [rbp-78h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+70h] [rbp-68h] BYREF
  _QWORD v25[3]; // [rsp+80h] [rbp-58h] BYREF
  _QWORD v26[8]; // [rsp+98h] [rbp-40h] BYREF

  v2 = (unsigned __int16)a2;
  v3 = PtiCurrent((__int64)a1, a2);
  v4 = (_WORD *)Win32AllocPoolWithQuotaZInit((unsigned int)(v2 + 8), 895775573LL);
  v5 = v4;
  if ( !v4 )
  {
    return 16392LL;
  }
  RtlCopyVolatileMemory(v4, a1, (unsigned int)(v2 + 8));
  v5[3] = v2;
  v7 = 0;
  v9 = *(_QWORD *)(W32GetUserSessionState(v8) + 54232);
  if ( v9 )
  {
    v10 = *(_DWORD *)v5;
    do
    {
      if ( ((*(_DWORD *)(v9 + 40) & v10) == 0 || v5[2]) && ((*(_DWORD *)(v9 + 40) & v10) != 0 || !v5[2]) )
      {
        ++v7;
      }
      v9 = *(_QWORD *)(v9 + 24);
    }
    while ( v9 );
  }
  v11 = (_DWORD *)Win32AllocPoolWithQuotaZInit(8LL * v7 + 8, 912552789LL);
  v13 = v11;
  if ( !v11 )
  {
    Win32FreePool(v5);
    return 16392LL;
  }
  *v11 = v7;
  v14 = 0;
  for ( i = *(_QWORD *)(W32GetUserSessionState(v12) + 54232); i && v14 < *v13; i = *(_QWORD *)(i + 24) )
  {
    if ( ((*(_DWORD *)v5 & *(_DWORD *)(i + 40)) == 0 || v5[2]) && ((*(_DWORD *)v5 & *(_DWORD *)(i + 40)) != 0 || !v5[2]) )
    {
      v23[0] = &v13[2 * v14 + 2];
      v23[1] = *(_QWORD *)(i + 48);
      HMAssignmentLock((__int64)v23, 0LL);
      ++v14;
    }
  }
  Win32RawLockedItemNoCleanup<_ACCESS_ALLOWED_ACE,0>::Win32RawLockedItemNoCleanup<_ACCESS_ALLOWED_ACE,0>(
    v26,
    (__int64)v5,
    (__int64)Win32FreePool);
  Win32RawLockedItem<tagEVENT_PACKET_TARGETS,0>::Win32RawLockedItem<tagEVENT_PACKET_TARGETS,0>(v25, (__int64)v13);
  for ( j = 0; j < *v13; ++j )
  {
    v18 = (__int64 *)HMAssignmentUnlock((__int64)&v13[2 * j + 2]);
    if ( v18 )
    {
      v19 = ValidateHwnd(*v18);
      v20 = (struct tagWND *)v19;
      if ( v19 )
      {
        Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(BugCheckParameter3, (__int64)v3, v19);
        xxxSendTransformableMessageTimeout(v20, 0x3Cu, 0, 0, 0LL, 1, 1);
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v21);
      }
    }
  }
  Win32RawLockedItem<tagEVENT_PACKET_TARGETS,0>::~Win32RawLockedItem<tagEVENT_PACKET_TARGETS,0>(v25, v16);
  Win32RawLockedItem<tagEVENT_PACKET_TARGETS,0>::~Win32RawLockedItem<tagEVENT_PACKET_TARGETS,0>(v26, v22);
  return 0LL;
}
