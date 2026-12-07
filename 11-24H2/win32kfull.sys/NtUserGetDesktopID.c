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
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // edi
  int v13; // edi
  __int64 Source; // [rsp+70h] [rbp+18h] BYREF
  __int64 v16; // [rsp+78h] [rbp+20h] BYREF

  v4 = 0;
  Source = 0LL;
  v5 = 0LL;
  EnterLeaveCritShared::EnterLeaveCritShared(&v16, 1LL);
  if ( (unsigned int)IsCurrentProcessDwm(v7, v6, v8, v9) )
  {
    v12 = a1 - 1;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( v13 )
      {
        if ( v13 == 2 )
        {
          v5 = *(_QWORD *)(W32GetUserSessionState(v11) + 50488);
        }
      }
      else
      {
        v5 = *(_QWORD *)(W32GetUserSessionState(v11) + 50352);
      }
    }
    else
    {
      v5 = *(_QWORD *)(W32GetUserSessionState(v11) + 20328);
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
  UserSessionSwitchLeaveCrit(v11, v10);
  return v4;
}
