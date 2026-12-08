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
  __int64 v6; // rcx
  __int64 (*v7)(void); // rax
  __int64 v8; // r8
  int v9; // eax
  __int64 v11; // rdx
  void *v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r13
  ULONG v15; // ebx
  __int64 v16; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v18; // rdx
  __int64 v19; // r9
  __int64 v20; // r8
  _BYTE **v21; // rcx
  struct _EPROCESS **v22; // r9
  __int64 v23; // rbx
  unsigned int i; // eax
  int v25; // ecx
  __int64 j; // rsi
  NTSTATUS v27; // eax
  unsigned __int8 v28; // al
  void **v29; // rsi
  bool v30; // zf
  PVOID Object; // [rsp+38h] [rbp-180h] BYREF
  char v32[8]; // [rsp+48h] [rbp-170h] BYREF
  __int64 v33; // [rsp+50h] [rbp-168h]
  __int64 v34; // [rsp+60h] [rbp-158h]
  __int64 v35[3]; // [rsp+68h] [rbp-150h] BYREF
  HANDLE Handle[32]; // [rsp+80h] [rbp-138h] BYREF
  unsigned __int64 v37; // [rsp+1D0h] [rbp+18h]

  v37 = v2;
  v3 = v1;
  v5 = 0LL;
  v34 = 0LL;
  memset(Handle, 0, sizeof(Handle));
  v7 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v6) + 48) + 5232LL);
  if ( v7 )
  {
    v9 = v7();
  }
  else
  {
    v9 = 50;
  }
  if ( v9 )
  {
    UserSetLastError(v9);
    return 0;
  }
  LODWORD(Object) = 0;
  EnterLeaveCritShared::EnterLeaveCritShared(v35, 0LL, v8);
  v14 = ValidateHwndEx((__int64)WindowHandle, 1LL, 0LL);
  if ( v14 )
  {
    AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v32, v11, v13);
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v16);
    v20 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v18 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      v20 = v18 & CurrentProcessWin32Process;
    }
    if ( *(_QWORD *)(*(_QWORD *)(v14 + 16) + 464LL) != v20
      || GetTopLevelWindow(v14, v18, v20, v19) != (__int64 (__fastcall *)(__int64))v14
      || (unsigned int)v3 > 0x20 )
    {
      v25 = 87;
      goto LABEL_43;
    }
    if ( !(_DWORD)v3 )
    {
LABEL_33:
      v28 = GroupedProcessForegroundBoost::Update((unsigned __int64 **)v14, (unsigned int)v3, v5, v22);
      v15 = v28;
      if ( !v28 && (_DWORD)v3 )
      {
        v29 = v5;
        do
        {
          v12 = *v29;
          if ( *v29 )
          {
            ObfDereferenceObject(v12);
          }
          ++v29;
          --v3;
        }
        while ( v3 );
      }
LABEL_39:
      if ( v5 )
      {
        GreDeleteFastMutex((char *)v5);
      }
      v30 = v32[0] == 0;
      goto LABEL_44;
    }
    v23 = 8 * v3;
    if ( 8 * v3 )
    {
      if ( ((unsigned __int8)v37 & (PsGetCurrentProcessWow64Process(v21) == 0 ? 3 : 0)) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v21 = (_BYTE **)MmUserProbeAddress;
      if ( v23 + v37 <= MmUserProbeAddress )
      {
        v21 = (_BYTE **)(v23 + v37);
        if ( v23 + v37 >= v37 )
        {
          goto LABEL_21;
        }
        v21 = (_BYTE **)MmUserProbeAddress;
      }
      LOBYTE(v21) = **v21;
    }
LABEL_21:
    for ( i = 0; i < (unsigned int)v3; ++i )
    {
      v21 = *(_BYTE ***)(v37 + 8LL * i);
      Handle[i] = v21;
    }
    v5 = (PVOID *)Win32AllocPoolWithQuotaZInitImpl((__int64)v21, 8 * v3, 1734767445LL);
    if ( !v5 )
    {
      v25 = 8;
LABEL_43:
      v15 = 0;
      UserSetLastError(v25);
      v30 = v32[0] == 0;
LABEL_44:
      if ( !v30 )
      {
        --*(_DWORD *)(v33 + 28);
      }
      goto LABEL_46;
    }
    for ( j = 0LL; (unsigned int)j < (unsigned int)v3; j = (unsigned int)(j + 1) )
    {
      Object = 0LL;
      v27 = ObReferenceObjectByHandle(Handle[j], 0x200u, (POBJECT_TYPE)PsProcessType, 1, &Object, 0LL);
      v5[j] = Object;
      if ( v27 < 0 )
      {
        while ( (_DWORD)j )
        {
          LODWORD(j) = j - 1;
          ObfDereferenceObject(v5[(unsigned int)j]);
        }
        v15 = 0;
        UserSetLastError(87);
        goto LABEL_39;
      }
    }
    goto LABEL_33;
  }
  v15 = 0;
LABEL_46:
  UserSessionSwitchLeaveCritWithNonPaged((__int64)v12, v11, v13);
  return v15;
}
