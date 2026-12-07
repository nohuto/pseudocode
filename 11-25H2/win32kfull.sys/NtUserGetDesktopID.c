/*
 * XREFs of NtUserGetDesktopID
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     RtlCopyVolatileMemory
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetDesktopID(int a1, volatile void *a2)
{
  int v4; // ebx
  __int64 v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // edi
  int v9; // edi
  __int64 Source; // [rsp+70h] [rbp+18h] BYREF
  __int64 v12; // [rsp+78h] [rbp+20h] BYREF

  v4 = 0;
  Source = 0LL;
  v5 = 0LL;
  EnterLeaveCritShared::EnterLeaveCritShared(&v12, 1LL);
  if ( (unsigned int)IsCurrentProcessDwm() )
  {
    v8 = a1 - 1;
    if ( v8 )
    {
      v9 = v8 - 1;
      if ( v9 )
      {
        if ( v9 == 2 )
        {
          v5 = *(_QWORD *)(W32GetUserSessionState(v7, v6) + 50488);
        }
      }
      else
      {
        v5 = *(_QWORD *)(W32GetUserSessionState(v7, v6) + 50352);
      }
    }
    else
    {
      v5 = *(_QWORD *)(W32GetUserSessionState(v7, v6) + 20328);
    }
    if ( v5 )
    {
      Source = ***(_QWORD ***)(v5 + 8);
      if ( (unsigned __int64)a2 >= MmUserProbeAddress )
      {
        a2 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(a2, &Source, 8uLL);
      v4 = 1;
    }
  }
  else
  {
    UserSetLastError(5);
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return v4;
}
