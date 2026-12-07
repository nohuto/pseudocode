/*
 * XREFs of NtUserGetDpiForMonitor
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     DrvGetCurrentDpiInfoFromHDev
 *     EngMulDiv
 *     HMValidateSharedHandle
 *     memset
 *     SetLastNtError
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 *     UserSetLastStatus
 *     W32GetCurrentThreadDpiAwarenessContext
 */

__int64 __fastcall NtUserGetDpiForMonitor(__int64 a1, int a2, INT *a3, INT *a4)
{
  INT v7; // esi
  INT v8; // r14d
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // rbx
  __int64 v13; // r15
  int v14; // r15d
  _DWORD *v15; // rdx
  ULONG64 v16; // rcx
  __int64 v17; // r8
  _DWORD *v18; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rdx
  INT v23; // edi
  NTSTATUS CurrentDpiInfoFromHDev; // eax
  INT v25; // eax
  __int64 v26; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v28; // rdx
  INT v29; // edx
  INT v30; // ebx
  __int64 v31; // rcx
  __int64 v32; // rax
  INT v33; // edx
  INT v34; // ebx
  INT v35[24]; // [rsp+30h] [rbp-98h] BYREF
  __int64 v36; // [rsp+90h] [rbp-38h] BYREF

  v7 = 0;
  v8 = 0;
  EnterLeaveCritShared::EnterLeaveCritShared(&v36, 1LL, (__int64)a3);
  v11 = HMValidateSharedHandle(a1, v9, v10);
  v12 = v11;
  if ( !v11 || (v13 = *(_QWORD *)(v11 + 80)) == 0 )
  {
    v14 = 0;
    UserSetLastError(6);
    goto LABEL_12;
  }
  if ( a2 )
  {
    v23 = 96;
    memset(v35, 0, sizeof(v35));
    CurrentDpiInfoFromHDev = DrvGetCurrentDpiInfoFromHDev(v13, (__int64)v35);
    if ( CurrentDpiInfoFromHDev < 0 )
    {
      v14 = 0;
      UserSetLastStatus(CurrentDpiInfoFromHDev);
      goto LABEL_12;
    }
    v14 = 1;
    if ( a2 == 2 )
    {
      if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) == 2 )
      {
        v7 = v35[10];
        v8 = v35[11];
      }
      else
      {
        if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) == 1 )
        {
          CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v26);
          v28 = CurrentProcessWin32Process;
          if ( CurrentProcessWin32Process )
          {
            v28 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
          }
          v29 = *(unsigned __int16 *)(v28 + 272);
          v23 = v29;
        }
        else
        {
          v29 = 96;
        }
        v30 = *(unsigned __int16 *)(*(_QWORD *)(v12 + 40) + 60LL);
        v7 = EngMulDiv(v35[10], v29, v30);
        v8 = EngMulDiv(v35[11], v23, v30);
      }
      if ( (v35[23] & 1) != 0 || (v35[23] & 2) != 0 || !v7 )
      {
        v8 = 0;
        v7 = 0;
        UserSetLastError(50);
        v14 = 0;
      }
      goto LABEL_26;
    }
    if ( a2 == 1 )
    {
      if ( !v35[14] || (v35[23] & 2) != 0 )
      {
        v8 = 96;
        v7 = 96;
      }
      else
      {
        v7 = EngMulDiv(v35[14], 96, 100);
        v8 = EngMulDiv(v35[15], 96, 100);
      }
      if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) == 1 )
      {
        v32 = PsGetCurrentProcessWin32Process(v31);
        if ( v32 )
        {
          v32 &= -(__int64)(*(_QWORD *)v32 != 0LL);
        }
        v33 = *(unsigned __int16 *)(v32 + 272);
        v23 = v33;
      }
      else
      {
        if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) == 2 )
        {
          goto LABEL_26;
        }
        v33 = 96;
      }
      v34 = *(unsigned __int16 *)(*(_QWORD *)(v12 + 40) + 60LL);
      v7 = EngMulDiv(v7, v33, v34);
      v8 = EngMulDiv(v8, v23, v34);
    }
LABEL_26:
    if ( SLOBYTE(v35[23]) < 0 )
    {
      v25 = v8;
      v8 = v7;
      v7 = v25;
    }
    goto LABEL_7;
  }
  v14 = 1;
  if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) == 2 )
  {
    v7 = *(unsigned __int16 *)(*(_QWORD *)(v12 + 40) + 60LL);
  }
  else if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) == 1 )
  {
    v21 = PsGetCurrentProcessWin32Process(v20);
    v22 = v21;
    if ( v21 )
    {
      v22 = -(__int64)(*(_QWORD *)v21 != 0LL) & v21;
    }
    v7 = *(unsigned __int16 *)(v22 + 272);
  }
  else
  {
    v7 = 96;
  }
  v8 = v7;
LABEL_7:
  v15 = a3;
  if ( (unsigned __int64)a3 >= MmUserProbeAddress )
  {
    v15 = (_DWORD *)MmUserProbeAddress;
  }
  *v15 = *v15;
  v16 = MmUserProbeAddress;
  v17 = (__int64)a4;
  v18 = a4;
  if ( (unsigned __int64)a4 >= MmUserProbeAddress )
  {
    v18 = (_DWORD *)MmUserProbeAddress;
  }
  *v18 = *v18;
  *a3 = v7;
  *a4 = v8;
LABEL_12:
  UserSessionSwitchLeaveCritWithNonPaged(v16, (__int64)v18, v17);
  return v14;
}
