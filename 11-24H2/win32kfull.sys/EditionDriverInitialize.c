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

__int64 __fastcall EditionDriverInitialize(int a1, int a2)
{
  int v3; // eax
  __int64 SessionState; // rax
  int Win32kApiSetTable; // eax
  int v6; // edx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 result; // rax
  __int64 v10; // rcx
  int v11; // edx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 UserSessionState; // rbx
  __int64 v15; // rcx
  __int64 v16; // rbx
  __int64 KernelEvent; // rax
  ForegroundLaunch *v18; // rcx
  ShellForegroundBoost *v19; // rcx
  __int64 v20; // rbx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx

  if ( a1 )
  {
    v3 = wil_InitializeFeatureStaging();
    if ( v3 < 0 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, v3, 0LL, 0LL);
    }
  }
  SessionState = W32GetSessionState(a1, a2);
  Win32kApiSetTable = CreateWin32kApiSetTable((_QWORD *)(SessionState + 144));
  if ( Win32kApiSetTable < 0 )
  {
    if ( a1 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, Win32kApiSetTable, 0LL, 0LL);
    }
    v8 = W32GetSessionState(v7, v6);
    FreeWin32kApiSetTable((PVOID **)(v8 + 144));
    return 3221225473LL;
  }
  if ( a1 )
  {
    W32PageEntireDriver((__int64)EditionDriverInitialize);
  }
  *(_DWORD *)(W32GetUserSessionState(v7) + 24) = 1;
  *(_QWORD *)(W32GetUserSessionState(v10) + 44516) = 0x100000000LL;
  v12 = W32GetSessionState(0, v11);
  result = CreatePerSessionWin32kCall((__int64 *)(v12 + 144));
  if ( (int)result < 0 )
  {
    if ( a1 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, (int)result, 0LL, 0LL);
    }
    return result;
  }
  UserSessionState = W32GetUserSessionState(v13);
  memset_0((void *)(UserSessionState + 45100), 0, 0xFE0uLL);
  *(_DWORD *)(UserSessionState + 50192) = 32511;
  *(_DWORD *)(UserSessionState + 50196) = 43200000;
  *(_DWORD *)(UserSessionState + 50200) = 43200000;
  *(_OWORD *)(UserSessionState + 50260) = xmmword_14037C1A0;
  *(_OWORD *)(UserSessionState + 50276) = xmmword_14037C1B0;
  v16 = W32GetUserSessionState(v15);
  KernelEvent = CreateKernelEvent(1LL, 0LL);
  *(_QWORD *)(v16 + 19904) = KernelEvent;
  if ( !KernelEvent )
  {
    if ( a1 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, 0xFFFFFFFFC0000017uLL, 0LL, 0LL);
    }
    return 3221225495LL;
  }
  *(_QWORD *)(v16 + 19912) = 0LL;
  result = ForegroundLaunch::Initialize(v18);
  if ( (int)result >= 0 )
  {
    result = ShellForegroundBoost::Initialize(v19);
    if ( (int)result >= 0 )
    {
      result = CursorApiRouter::Initialize();
      if ( (int)result >= 0 )
      {
        result = InitializeFeedbackData();
        if ( (int)result >= 0 )
        {
          v20 = CreateKernelEvent(1LL, 0LL);
          *(_QWORD *)(W32GetUserSessionState(v21) + 50456) = v20;
          if ( !*(_QWORD *)(W32GetUserSessionState(v22) + 50456) )
          {
            if ( a1 )
            {
              KeBugCheckEx(0x164u, 0x3EuLL, 0xFFFFFFFFC0000017uLL, 0LL, 0LL);
            }
            return 3221225495LL;
          }
          result = InitializeWinArrangeGlobal(v23);
          if ( (int)result < 0 && a1 )
          {
            KeBugCheckEx(0x164u, 0x3EuLL, (int)result, 0LL, 0LL);
          }
        }
        else if ( a1 )
        {
          KeBugCheckEx(0x164u, 0x3EuLL, (int)result, 0LL, 0LL);
        }
      }
      else if ( a1 )
      {
        KeBugCheckEx(0x164u, 0x3EuLL, (int)result, 0LL, 0LL);
      }
    }
    else if ( a1 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, (int)result, 0LL, 0LL);
    }
  }
  else if ( a1 )
  {
    KeBugCheckEx(0x164u, 0x3EuLL, (int)result, 0LL, 0LL);
  }
  return result;
}
