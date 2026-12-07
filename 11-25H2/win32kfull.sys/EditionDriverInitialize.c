/*
 * XREFs of EditionDriverInitialize
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@CursorApiRouter@@SAJXZ
 *     ?Initialize@ForegroundLaunch@@YAJXZ
 *     ?Initialize@ShellForegroundBoost@@YAJXZ
 *     ?InitializeFeedbackData@@YAJXZ
 *     ?InitializeWinArrangeGlobal@@YAJXZ
 *     CreatePerSessionWin32kCall
 *     CreateWin32kApiSetTable
 *     FreeWin32kApiSetTable
 *     memset_0
 *     wil_InitializeFeatureStaging
 */

__int64 __fastcall EditionDriverInitialize(__int64 a1)
{
  int v1; // edi
  int v2; // eax
  __int64 SessionState; // rax
  int Win32kApiSetTable; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 result; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 UserSessionState; // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rbx
  __int64 KernelEvent; // rax
  ForegroundLaunch *v19; // rcx
  ShellForegroundBoost *v20; // rcx
  __int64 v21; // rbx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx

  v1 = a1;
  if ( (_DWORD)a1 )
  {
    v2 = wil_InitializeFeatureStaging();
    if ( v2 < 0 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, v2, 0LL, 0LL);
    }
  }
  SessionState = W32GetSessionState(a1);
  Win32kApiSetTable = CreateWin32kApiSetTable((_QWORD *)(SessionState + 144));
  if ( Win32kApiSetTable < 0 )
  {
    if ( v1 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, Win32kApiSetTable, 0LL, 0LL);
    }
    v7 = W32GetSessionState(v6);
    FreeWin32kApiSetTable((PVOID **)(v7 + 144));
    return 3221225473LL;
  }
  if ( v1 )
  {
    W32PageEntireDriver((__int64)EditionDriverInitialize);
  }
  *(_DWORD *)(W32GetUserSessionState(v6, v5) + 24) = 1;
  *(_QWORD *)(W32GetUserSessionState(v10, v9) + 44516) = 0x100000000LL;
  v11 = W32GetSessionState(0x100000000LL);
  result = CreatePerSessionWin32kCall((__int64 *)(v11 + 144));
  if ( (int)result < 0 )
  {
    if ( v1 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, (int)result, 0LL, 0LL);
    }
    return result;
  }
  UserSessionState = W32GetUserSessionState(v13, v12);
  memset_0((void *)(UserSessionState + 45100), 0, 0xFE0uLL);
  *(_DWORD *)(UserSessionState + 50192) = 32511;
  *(_DWORD *)(UserSessionState + 50196) = 43200000;
  *(_DWORD *)(UserSessionState + 50200) = 43200000;
  *(_OWORD *)(UserSessionState + 50260) = xmmword_14037D170;
  *(_OWORD *)(UserSessionState + 50276) = xmmword_14037D180;
  v17 = W32GetUserSessionState(v16, v15);
  KernelEvent = CreateKernelEvent(1LL, 0LL);
  *(_QWORD *)(v17 + 19904) = KernelEvent;
  if ( !KernelEvent )
  {
    if ( v1 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, 0xFFFFFFFFC0000017uLL, 0LL, 0LL);
    }
    return 3221225495LL;
  }
  *(_QWORD *)(v17 + 19912) = 0LL;
  result = ForegroundLaunch::Initialize(v19);
  if ( (int)result >= 0 )
  {
    result = ShellForegroundBoost::Initialize(v20);
    if ( (int)result >= 0 )
    {
      result = CursorApiRouter::Initialize();
      if ( (int)result >= 0 )
      {
        result = InitializeFeedbackData();
        if ( (int)result >= 0 )
        {
          v21 = CreateKernelEvent(1LL, 0LL);
          *(_QWORD *)(W32GetUserSessionState(v23, v22) + 50456) = v21;
          if ( !*(_QWORD *)(W32GetUserSessionState(v25, v24) + 50456) )
          {
            if ( v1 )
            {
              KeBugCheckEx(0x164u, 0x3EuLL, 0xFFFFFFFFC0000017uLL, 0LL, 0LL);
            }
            return 3221225495LL;
          }
          result = InitializeWinArrangeGlobal(v27, v26);
          if ( (int)result < 0 && v1 )
          {
            KeBugCheckEx(0x164u, 0x3EuLL, (int)result, 0LL, 0LL);
          }
        }
        else if ( v1 )
        {
          KeBugCheckEx(0x164u, 0x3EuLL, (int)result, 0LL, 0LL);
        }
      }
      else if ( v1 )
      {
        KeBugCheckEx(0x164u, 0x3EuLL, (int)result, 0LL, 0LL);
      }
    }
    else if ( v1 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, (int)result, 0LL, 0LL);
    }
  }
  else if ( v1 )
  {
    KeBugCheckEx(0x164u, 0x3EuLL, (int)result, 0LL, 0LL);
  }
  return result;
}
