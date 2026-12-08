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
  __int64 (*v8)(void); // rax
  __int64 v9; // r8
  int v10; // eax
  __int64 v12; // rdx
  void *v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r13
  ULONG v16; // ebx
  __int64 v17; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v19; // rdx
  __int64 v20; // r9
  __int64 v21; // r8
  _BYTE **v22; // rcx
  struct _EPROCESS **v23; // r9
  __int64 v24; // rbx
  unsigned int i; // eax
  int v26; // ecx
  __int64 j; // rsi
  NTSTATUS v28; // eax
  unsigned __int8 v29; // al
  void **v30; // rsi
  bool v31; // zf
  PVOID Object; // [rsp+38h] [rbp-180h] BYREF
  char v33[8]; // [rsp+48h] [rbp-170h] BYREF
  __int64 v34; // [rsp+50h] [rbp-168h]
  __int64 v35; // [rsp+60h] [rbp-158h]
  __int64 v36[3]; // [rsp+68h] [rbp-150h] BYREF
  HANDLE Handle[32]; // [rsp+80h] [rbp-138h] BYREF
  unsigned __int64 v38; // [rsp+1D0h] [rbp+18h]

  v38 = v2;
  v3 = v1;
  v5 = 0LL;
  v35 = 0LL;
  memset(Handle, 0, sizeof(Handle));
  v8 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v7, v6) + 48) + 5232LL);
  if ( v8 )
  {
    v10 = v8();
  }
  else
  {
    v10 = 50;
  }
  if ( v10 )
  {
    UserSetLastError(v10);
    return 0;
  }
  LODWORD(Object) = 0;
  EnterLeaveCritShared::EnterLeaveCritShared(v36, 0LL, v9);
  v15 = ValidateHwndEx((__int64)WindowHandle, 1LL, 0LL);
  if ( v15 )
  {
    AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v33, v12, v14);
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v17);
    v21 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v19 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      v21 = v19 & CurrentProcessWin32Process;
    }
    if ( *(_QWORD *)(*(_QWORD *)(v15 + 16) + 464LL) != v21
      || GetTopLevelWindow(v15, v19, v21, v20) != (__int64 (__fastcall *)(__int64))v15
      || (unsigned int)v3 > 0x20 )
    {
      v26 = 87;
      goto LABEL_43;
    }
    if ( !(_DWORD)v3 )
    {
LABEL_33:
      v29 = GroupedProcessForegroundBoost::Update((unsigned __int64 **)v15, (struct tagWND *)(unsigned int)v3, v5, v23);
      v16 = v29;
      if ( !v29 && (_DWORD)v3 )
      {
        v30 = v5;
        do
        {
          v13 = *v30;
          if ( *v30 )
          {
            ObfDereferenceObject(v13);
          }
          ++v30;
          --v3;
        }
        while ( v3 );
      }
LABEL_39:
      if ( v5 )
      {
        GreDeleteFastMutex((char *)v5);
      }
      v31 = v33[0] == 0;
      goto LABEL_44;
    }
    v24 = 8 * v3;
    if ( 8 * v3 )
    {
      if ( ((unsigned __int8)v38 & (PsGetCurrentProcessWow64Process(v22) == 0 ? 3 : 0)) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v22 = (_BYTE **)MmUserProbeAddress;
      if ( v24 + v38 <= MmUserProbeAddress )
      {
        v22 = (_BYTE **)(v24 + v38);
        if ( v24 + v38 >= v38 )
        {
          goto LABEL_21;
        }
        v22 = (_BYTE **)MmUserProbeAddress;
      }
      LOBYTE(v22) = **v22;
    }
LABEL_21:
    for ( i = 0; i < (unsigned int)v3; ++i )
    {
      v22 = *(_BYTE ***)(v38 + 8LL * i);
      Handle[i] = v22;
    }
    v5 = (PVOID *)Win32AllocPoolWithQuotaZInitImpl((__int64)v22, 8 * v3, 1734767445LL);
    if ( !v5 )
    {
      v26 = 8;
LABEL_43:
      v16 = 0;
      UserSetLastError(v26);
      v31 = v33[0] == 0;
LABEL_44:
      if ( !v31 )
      {
        --*(_DWORD *)(v34 + 28);
      }
      goto LABEL_46;
    }
    for ( j = 0LL; (unsigned int)j < (unsigned int)v3; j = (unsigned int)(j + 1) )
    {
      Object = 0LL;
      v28 = ObReferenceObjectByHandle(Handle[j], 0x200u, (POBJECT_TYPE)PsProcessType, 1, &Object, 0LL);
      v5[j] = Object;
      if ( v28 < 0 )
      {
        while ( (_DWORD)j )
        {
          LODWORD(j) = j - 1;
          ObfDereferenceObject(v5[(unsigned int)j]);
        }
        v16 = 0;
        UserSetLastError(87);
        goto LABEL_39;
      }
    }
    goto LABEL_33;
  }
  v16 = 0;
LABEL_46:
  UserSessionSwitchLeaveCritWithNonPaged((__int64)v13, v12, v14);
  return v16;
}
