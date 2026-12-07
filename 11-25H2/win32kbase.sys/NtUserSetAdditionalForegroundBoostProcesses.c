/*
 * XREFs of NtUserSetAdditionalForegroundBoostProcesses
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?Update@GroupedProcessForegroundBoost@@YA_NPEAUtagWND@@KPEAPEAU_EPROCESS@@@Z
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     __security_check_cookie
 *     _GetTopLevelWindow
 *     _guard_dispatch_icall
 *     GreDeleteFastMutex
 *     memset
 *     SetLastNtError
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 *     ValidateHwndEx
 */

ULONG NtUserSetAdditionalForegroundBoostProcesses(HWND WindowHandle)
{
  unsigned int v1; // edx
  unsigned __int64 v2; // r8
  __int64 v3; // r15
  PVOID *v5; // r14
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 (*v10)(void); // rax
  __int64 v11; // r8
  int v12; // eax
  __int64 v14; // rdx
  void *v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r13
  ULONG v18; // ebx
  __int64 v19; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v21; // rdx
  __int64 v22; // r9
  __int64 v23; // r8
  _BYTE **v24; // rcx
  struct _EPROCESS **v25; // r9
  __int64 v26; // rbx
  unsigned int i; // eax
  int v28; // ecx
  __int64 j; // rsi
  NTSTATUS v30; // eax
  unsigned __int8 v31; // al
  void **v32; // rsi
  bool v33; // zf
  PVOID Object; // [rsp+38h] [rbp-180h] BYREF
  char v35[8]; // [rsp+48h] [rbp-170h] BYREF
  __int64 v36; // [rsp+50h] [rbp-168h]
  __int64 v37; // [rsp+60h] [rbp-158h]
  __int64 v38[3]; // [rsp+68h] [rbp-150h] BYREF
  HANDLE Handle[32]; // [rsp+80h] [rbp-138h] BYREF
  unsigned __int64 v40; // [rsp+1D0h] [rbp+18h]

  v40 = v2;
  v3 = v1;
  v5 = 0LL;
  v37 = 0LL;
  memset(Handle, 0, sizeof(Handle));
  v10 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v7, v6, v8, v9) + 48) + 5232LL);
  if ( v10 )
  {
    v12 = v10();
  }
  else
  {
    v12 = 50;
  }
  if ( v12 )
  {
    UserSetLastError(v12);
    return 0;
  }
  LODWORD(Object) = 0;
  EnterLeaveCritShared::EnterLeaveCritShared(v38, 0LL, v11);
  v17 = ValidateHwndEx((__int64)WindowHandle, 1LL, 0LL);
  if ( v17 )
  {
    AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v35, v14, v16);
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v19);
    v23 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v21 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      v23 = v21 & CurrentProcessWin32Process;
    }
    if ( *(_QWORD *)(*(_QWORD *)(v17 + 16) + 464LL) != v23
      || GetTopLevelWindow(v17, v21, v23, v22) != (__int64 (__fastcall *)(__int64))v17
      || (unsigned int)v3 > 0x20 )
    {
      v28 = 87;
      goto LABEL_43;
    }
    if ( !(_DWORD)v3 )
    {
LABEL_33:
      v31 = GroupedProcessForegroundBoost::Update((unsigned __int64 **)v17, (struct tagWND *)(unsigned int)v3, v5, v25);
      v18 = v31;
      if ( !v31 && (_DWORD)v3 )
      {
        v32 = v5;
        do
        {
          v15 = *v32;
          if ( *v32 )
          {
            ObfDereferenceObject(v15);
          }
          ++v32;
          --v3;
        }
        while ( v3 );
      }
LABEL_39:
      if ( v5 )
      {
        GreDeleteFastMutex((char *)v5);
      }
      v33 = v35[0] == 0;
      goto LABEL_44;
    }
    v26 = 8 * v3;
    if ( 8 * v3 )
    {
      if ( ((unsigned __int8)v40 & (PsGetCurrentProcessWow64Process(v24) == 0 ? 3 : 0)) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v24 = (_BYTE **)MmUserProbeAddress;
      if ( v26 + v40 <= MmUserProbeAddress )
      {
        v24 = (_BYTE **)(v26 + v40);
        if ( v26 + v40 >= v40 )
        {
          goto LABEL_21;
        }
        v24 = (_BYTE **)MmUserProbeAddress;
      }
      LOBYTE(v24) = **v24;
    }
LABEL_21:
    for ( i = 0; i < (unsigned int)v3; ++i )
    {
      v24 = *(_BYTE ***)(v40 + 8LL * i);
      Handle[i] = v24;
    }
    v5 = (PVOID *)Win32AllocPoolWithQuotaZInitImpl((__int64)v24, 8 * v3, 1734767445LL);
    if ( !v5 )
    {
      v28 = 8;
LABEL_43:
      v18 = 0;
      UserSetLastError(v28);
      v33 = v35[0] == 0;
LABEL_44:
      if ( !v33 )
      {
        --*(_DWORD *)(v36 + 28);
      }
      goto LABEL_46;
    }
    for ( j = 0LL; (unsigned int)j < (unsigned int)v3; j = (unsigned int)(j + 1) )
    {
      Object = 0LL;
      v30 = ObReferenceObjectByHandle(Handle[j], 0x200u, (POBJECT_TYPE)PsProcessType, 1, &Object, 0LL);
      v5[j] = Object;
      if ( v30 < 0 )
      {
        while ( (_DWORD)j )
        {
          LODWORD(j) = j - 1;
          ObfDereferenceObject(v5[(unsigned int)j]);
        }
        v18 = 0;
        UserSetLastError(87);
        goto LABEL_39;
      }
    }
    goto LABEL_33;
  }
  v18 = 0;
LABEL_46:
  UserSessionSwitchLeaveCritWithNonPaged((__int64)v15, v14, v16);
  return v18;
}
