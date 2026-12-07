/*
 * XREFs of ?xxxCheckProcessAndSessionState@@YAJPEAU_W32PROCESS@@@Z
 * Callers:
 *     xxxInitProcessInfo
 * Callees:
 *     ?HYDRA_HINT@@YAXW4HydraHint@@@Z
 *     _guard_dispatch_icall
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     GreIsCurrentProcessSystemCritical
 *     IsCurrentSessionServiceSession
 *     IsGreIsCurrentProcessSystemCriticalSupported
 *     memset
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall xxxCheckProcessAndSessionState(struct _W32PROCESS *a1, __int64 a2, __int64 a3, __int64 a4)
{
  NTSTATUS InformationProcess; // edi
  int v6; // r15d
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  char v13; // si
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 UserSessionState; // rbx
  __int64 v19; // r8
  __int64 v20; // r9
  int (*v21)(void); // rax
  __int64 v22; // rcx
  void *ProcessInheritedFromUniqueProcessId; // rax
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  int (*v30)(void); // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // r9
  unsigned int v35; // ebx
  unsigned int (__fastcall *v36)(_QWORD); // rax
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // r9
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 (*v43)(void); // rax
  int v44; // eax
  __int64 v46; // rbx
  __int64 v47; // rax
  __int64 v48; // rdx
  __int64 v49; // r8
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // rdx
  __int64 v54; // rcx
  HANDLE v55; // rbx
  CLIENT_ID ClientId; // [rsp+38h] [rbp-39h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-29h] BYREF
  _DWORD ProcessInformation[16]; // [rsp+78h] [rbp+7h] BYREF
  HANDLE ProcessHandle; // [rsp+E0h] [rbp+6Fh] BYREF

  InformationProcess = 0;
  v6 = 0;
  if ( (int)IsGreIsCurrentProcessSystemCriticalSupported((__int64)a1, a2, a3, a4) >= 0
    && (unsigned int)GreIsCurrentProcessSystemCritical(v8, v7, v9, v10) )
  {
    return 0LL;
  }
  v13 = 1;
  if ( !*(_QWORD *)(W32GetUserGdiSessionState(v8) + 40) )
  {
    goto LABEL_10;
  }
  if ( !*(_QWORD *)(W32GetUserSessionState(v12, v11) + 51056) )
  {
    goto LABEL_10;
  }
  UserSessionState = W32GetUserSessionState(v15, v14);
  if ( (*(_DWORD *)(UserSessionState + 56512) & 0x40000) == 0 )
  {
    goto LABEL_10;
  }
  v21 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v17, v16, v19, v20) + 24) + 2552LL);
  if ( !v21 || v21() < 0 || (*(_DWORD *)(UserSessionState + 56512) & 0x10000000) != 0 )
  {
    return 0LL;
  }
  v6 = 1;
LABEL_10:
  if ( IsCurrentSessionServiceSession() )
  {
    goto LABEL_34;
  }
  ProcessHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  memset(ProcessInformation, 0, sizeof(ProcessInformation));
  ProcessInheritedFromUniqueProcessId = (void *)PsGetProcessInheritedFromUniqueProcessId(*(_QWORD *)a1);
  if ( !ProcessInheritedFromUniqueProcessId )
  {
    goto LABEL_34;
  }
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = 0LL;
  ClientId.UniqueThread = 0LL;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  ClientId.UniqueProcess = ProcessInheritedFromUniqueProcessId;
  InformationProcess = ZwOpenProcess(&ProcessHandle, 0x1000u, &ObjectAttributes, &ClientId);
  if ( InformationProcess >= 0 )
  {
    InformationProcess = ZwQueryInformationProcess(
                           ProcessHandle,
                           ProcessImageInformation,
                           ProcessInformation,
                           0x40u,
                           0LL);
    if ( InformationProcess >= 0 )
    {
      v30 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v27, v26, v28, v29) + 48) + 1872LL);
      if ( v30 )
      {
        if ( v30() >= 0 )
        {
          v35 = ProcessInformation[8];
          v36 = *(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v32, v31, v33, v34) + 48)
                                                      + 1880LL);
          if ( !v36 || !v36(v35) )
          {
            InformationProcess = STATUS_ACCESS_DENIED;
          }
        }
      }
    }
    ZwClose(ProcessHandle);
    if ( InformationProcess >= 0 )
    {
      goto LABEL_34;
    }
  }
  if ( InformationProcess == STATUS_INVALID_CID || InformationProcess == STATUS_PROCESS_IS_TERMINATING )
  {
    InformationProcess = 0;
LABEL_34:
    if ( !*(_QWORD *)(W32GetUserGdiSessionState(v22) + 40)
      || !*(_QWORD *)(W32GetUserSessionState(v51, v50) + 51056)
      || (v54 = *(_QWORD *)(W32GetUserGdiSessionState(v52) + 40), v54 == *(_QWORD *)a1)
      || (v55 = *(HANDLE *)(W32GetUserSessionState(v54, v53) + 51056), v55 == PsGetProcessId(*(PEPROCESS *)a1)) )
    {
      v13 = 0;
    }
    *((_BYTE *)a1 + 292) = v13;
    return (unsigned int)InformationProcess;
  }
  if ( !v6 )
  {
    goto LABEL_34;
  }
  UserSessionSwitchLeaveCritWithNonPaged(v22, v24, v25);
  v42 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v38, v37, v39, v40) + 24);
  v43 = *(__int64 (**)(void))(v42 + 2560);
  if ( v43 )
  {
    v44 = v43();
    InformationProcess = v44;
    if ( v44 == 259 )
    {
      InformationProcess = 0;
    }
    else if ( v44 >= 0 )
    {
      HYDRA_HINT(0x10000000LL, v41);
    }
  }
  else
  {
    InformationProcess = STATUS_NOT_SUPPORTED;
  }
  v46 = W32GetUserSessionState(v42, v41);
  v47 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
          (struct _FAST_ERESOURCE **)v46,
          1,
          0,
          (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  *(_QWORD *)(v46 + 16) = v47;
  if ( v47 )
  {
    if ( UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v47) )
    {
      DestroySharedUserCritDeferredUnlockList(v46 + 20872, v48, v49);
      DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v46 + 20928));
      DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v46 + 20912));
    }
  }
  return (unsigned int)InformationProcess;
}
