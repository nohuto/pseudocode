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
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 v12; // r15
  int v13; // r15d
  _DWORD *v14; // rdx
  ULONG64 v15; // rcx
  __int64 v16; // r8
  _DWORD *v17; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rdx
  INT v22; // edi
  NTSTATUS CurrentDpiInfoFromHDev; // eax
  INT v24; // eax
  __int64 v25; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v27; // rdx
  INT v28; // edx
  INT v29; // ebx
  __int64 v30; // rcx
  __int64 v31; // rax
  INT v32; // edx
  INT v33; // ebx
  INT v34[24]; // [rsp+30h] [rbp-98h] BYREF
  __int64 v35; // [rsp+90h] [rbp-38h] BYREF

  v7 = 0;
  v8 = 0;
  EnterLeaveCritShared::EnterLeaveCritShared(&v35, 1LL, (__int64)a3);
  v10 = HMValidateSharedHandle(a1, v9);
  v11 = v10;
  if ( !v10 || (v12 = *(_QWORD *)(v10 + 80)) == 0 )
  {
    v13 = 0;
    UserSetLastError(6);
    goto LABEL_12;
  }
  if ( a2 )
  {
    v22 = 96;
    memset(v34, 0, sizeof(v34));
    CurrentDpiInfoFromHDev = DrvGetCurrentDpiInfoFromHDev(v12, (__int64)v34);
    if ( CurrentDpiInfoFromHDev < 0 )
    {
      v13 = 0;
      UserSetLastStatus(CurrentDpiInfoFromHDev);
      goto LABEL_12;
    }
    v13 = 1;
    if ( a2 == 2 )
    {
      if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) == 2 )
      {
        v7 = v34[10];
        v8 = v34[11];
      }
      else
      {
        if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) == 1 )
        {
          CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v25);
          v27 = CurrentProcessWin32Process;
          if ( CurrentProcessWin32Process )
          {
            v27 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
          }
          v28 = *(unsigned __int16 *)(v27 + 272);
          v22 = v28;
        }
        else
        {
          v28 = 96;
        }
        v29 = *(unsigned __int16 *)(*(_QWORD *)(v11 + 40) + 60LL);
        v7 = EngMulDiv(v34[10], v28, v29);
        v8 = EngMulDiv(v34[11], v22, v29);
      }
      if ( (v34[23] & 1) != 0 || (v34[23] & 2) != 0 || !v7 )
      {
        v8 = 0;
        v7 = 0;
        UserSetLastError(50);
        v13 = 0;
      }
      goto LABEL_26;
    }
    if ( a2 == 1 )
    {
      if ( !v34[14] || (v34[23] & 2) != 0 )
      {
        v8 = 96;
        v7 = 96;
      }
      else
      {
        v7 = EngMulDiv(v34[14], 96, 100);
        v8 = EngMulDiv(v34[15], 96, 100);
      }
      if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) == 1 )
      {
        v31 = PsGetCurrentProcessWin32Process(v30);
        if ( v31 )
        {
          v31 &= -(__int64)(*(_QWORD *)v31 != 0LL);
        }
        v32 = *(unsigned __int16 *)(v31 + 272);
        v22 = v32;
      }
      else
      {
        if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) == 2 )
        {
          goto LABEL_26;
        }
        v32 = 96;
      }
      v33 = *(unsigned __int16 *)(*(_QWORD *)(v11 + 40) + 60LL);
      v7 = EngMulDiv(v7, v32, v33);
      v8 = EngMulDiv(v8, v22, v33);
    }
LABEL_26:
    if ( SLOBYTE(v34[23]) < 0 )
    {
      v24 = v8;
      v8 = v7;
      v7 = v24;
    }
    goto LABEL_7;
  }
  v13 = 1;
  if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) == 2 )
  {
    v7 = *(unsigned __int16 *)(*(_QWORD *)(v11 + 40) + 60LL);
  }
  else if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) == 1 )
  {
    v20 = PsGetCurrentProcessWin32Process(v19);
    v21 = v20;
    if ( v20 )
    {
      v21 = -(__int64)(*(_QWORD *)v20 != 0LL) & v20;
    }
    v7 = *(unsigned __int16 *)(v21 + 272);
  }
  else
  {
    v7 = 96;
  }
  v8 = v7;
LABEL_7:
  v14 = a3;
  if ( (unsigned __int64)a3 >= MmUserProbeAddress )
  {
    v14 = (_DWORD *)MmUserProbeAddress;
  }
  *v14 = *v14;
  v15 = MmUserProbeAddress;
  v16 = (__int64)a4;
  v17 = a4;
  if ( (unsigned __int64)a4 >= MmUserProbeAddress )
  {
    v17 = (_DWORD *)MmUserProbeAddress;
  }
  *v17 = *v17;
  *a3 = v7;
  *a4 = v8;
LABEL_12:
  UserSessionSwitchLeaveCritWithNonPaged(v15, (__int64)v17, v16);
  return v13;
}
