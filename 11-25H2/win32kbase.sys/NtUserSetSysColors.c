/*
 * XREFs of NtUserSetSysColors
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32RawLockedItemNoCleanup@K$0A@@@QEAA@PEAKP6AXPEAX@Z@Z
 *     ??0?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ??1?$Win32RawLockedItemNoCleanup@K$0A@@@QEAA@XZ
 *     ??1?$Win32RawOptionalLockedItemAlways@X$1?Win32FreePool@@YAXPEAX@Z@@QEAA@XZ
 *     ?CanPerformUIOperation@tagPROCESSINFO@@QEBA_NW4UIOperation@@@Z
 *     ?CheckAccess@UIPrivilegeIsolation@@YA_NAEBUtagUIPI_INFO@@0W4AccessCheckOptions@1@@Z
 *     ?CreateProfileUserName@@YAPEAU_UNICODE_STRING@@PEAU?$Win32RawOptionalLockedItemAlways@UtagPROFILEUSERNAME@@$1?Win32FreePool@@YAXPEAX@Z@@@Z
 *     ?MeetsUIPIThreshold@UIPrivilegeIsolation@@YA_NPEBUUIPIAccessor@@K@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline
 *     GreDeleteFastMutex
 *     RtlCopyVolatileMemory
 *     SetLastNtError
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 *     xxxSetSysColors
 */

__int64 __fastcall NtUserSetSysColors(__int64 a1, const volatile void *a2, const volatile void *a3, char a4)
{
  __int64 v7; // r12
  char *v8; // rdi
  struct tagPALETTEENTRY *v9; // rsi
  __int64 UserSessionState; // rbx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  struct tagTHREADINFO *v14; // rbx
  int v15; // ebx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v20; // rcx
  const struct tagUIPI_INFO *v21; // r9
  char v22; // al
  char *v23; // rcx
  __int64 v24; // rbx
  char *v25; // rax
  __int64 v26; // rcx
  struct tagPALETTEENTRY *v27; // rax
  __int64 v28; // rcx
  ULONG_PTR BugCheckParameter2; // [rsp+48h] [rbp-70h] BYREF
  int v31; // [rsp+50h] [rbp-68h]
  _QWORD v32[3]; // [rsp+70h] [rbp-48h] BYREF
  _QWORD v33[3]; // [rsp+88h] [rbp-30h] BYREF

  v7 = (unsigned int)a1;
  v8 = 0LL;
  v9 = 0LL;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v11 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
          (struct _FAST_ERESOURCE **)UserSessionState,
          0,
          0,
          (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  *(_QWORD *)(UserSessionState + 16) = v11;
  if ( v11 )
  {
    DestroySharedUserCritDeferredUnlockList(UserSessionState + 20872, v12, v13);
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
  }
  v14 = PtiCurrent();
  if ( tagPROCESSINFO::CanPerformUIOperation(*((_QWORD *)v14 + 58), 8u)
    && ((IsEnabledDeviceUsageNoInline = Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline(),
         v20 = *((_QWORD *)v14 + 58),
         v21 = (const struct tagUIPI_INFO *)(v20 + 296),
         !IsEnabledDeviceUsageNoInline)
      ? (BugCheckParameter2 = 0xFFFFFFFF00002000uLL,
         v31 = 0,
         v22 = UIPrivilegeIsolation::CheckAccess(v21, (const struct tagUIPI_INFO *)&BugCheckParameter2, 0))
      : (v22 = UIPrivilegeIsolation::MeetsUIPIThreshold(
                 (UIPrivilegeIsolation *)((unsigned __int64)v21 & -(__int64)(v20 != 0)),
                 (const struct UIPIAccessor *)0x2000)),
        v22) )
  {
    if ( (_DWORD)v7 )
    {
      v24 = 4 * v7;
      if ( 4 * v7 )
      {
        if ( ((PsGetCurrentProcessWow64Process(v23) == 0 ? 3 : 0) & (unsigned __int8)a2) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        v23 = (char *)a2 + v24;
        if ( v24 )
        {
          if ( ((PsGetCurrentProcessWow64Process(v23) == 0 ? 3 : 0) & (unsigned __int8)a3) != 0 )
          {
            ExRaiseDatatypeMisalignment();
          }
          v23 = (char *)a3 + v24;
        }
      }
      v25 = (char *)Win32AllocPoolWithQuotaZInitImpl((__int64)v23, 4 * v7, 1919120213LL);
      v8 = v25;
      if ( !v25 )
      {
        ExRaiseStatus(STATUS_NO_MEMORY);
      }
      RtlCopyVolatileMemory(v25, a2, 4 * v7);
      v27 = (struct tagPALETTEENTRY *)Win32AllocPoolWithQuotaZInitImpl(v26, 4 * v7, 1986229077LL);
      v9 = v27;
      if ( !v27 )
      {
        ExRaiseStatus(STATUS_NO_MEMORY);
      }
      RtlCopyVolatileMemory(v27, a3, 4 * v7);
    }
    Win32RawLockedItemNoCleanup<unsigned long,0>::Win32RawLockedItemNoCleanup<unsigned long,0>(v33, (__int64)v8);
    Win32RawLockedItemNoCleanup<unsigned long,0>::Win32RawLockedItemNoCleanup<unsigned long,0>(v32, (__int64)v9);
    Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>((__int64)&BugCheckParameter2);
    CreateProfileUserName((__int64 *)&BugCheckParameter2);
    v15 = xxxSetSysColors(v28, (unsigned int)v7, v8, v9, a4);
    Win32RawOptionalLockedItemAlways<void,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<void,&void Win32FreePool(void *)>(&BugCheckParameter2);
    Win32RawLockedItemNoCleanup<unsigned long,0>::~Win32RawLockedItemNoCleanup<unsigned long,0>(v32);
    Win32RawLockedItemNoCleanup<unsigned long,0>::~Win32RawLockedItemNoCleanup<unsigned long,0>(v33);
    if ( v8 )
    {
      GreDeleteFastMutex(v8);
    }
    if ( v9 )
    {
      GreDeleteFastMutex((char *)v9);
    }
  }
  else
  {
    v15 = 0;
    UserSetLastError(5);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v17, v16, v18);
  return v15;
}
