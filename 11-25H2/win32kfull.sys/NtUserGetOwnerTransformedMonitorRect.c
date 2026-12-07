/*
 * XREFs of NtUserGetOwnerTransformedMonitorRect
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?_GetOwnerTransformedMonitorRect@@YAXPEAUtagWND@@PEAUtagMONITOR@@HPEAUtagRECT@@@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetOwnerTransformedMonitorRect(__int64 a1, __int64 a2, int a3, struct tagRECT *a4)
{
  struct tagWND *v8; // rsi
  int v9; // ebx
  struct tagMONITOR *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v14; // [rsp+30h] [rbp-38h] BYREF
  struct tagRECT v15; // [rsp+40h] [rbp-28h] BYREF
  _BYTE v16[16]; // [rsp+50h] [rbp-18h] BYREF

  v15 = 0LL;
  EnterLeaveCritShared::EnterLeaveCritShared(&v14, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v16);
  v8 = (struct tagWND *)ValidateHwnd(a1);
  v9 = 0;
  if ( v8 )
  {
    v10 = (struct tagMONITOR *)ValidateHmonitor(a2);
    if ( v10 && a4 )
    {
      _GetOwnerTransformedMonitorRect(v8, v10, a3, &v15);
      if ( (unsigned __int64)a4 >= MmUserProbeAddress )
      {
        a4 = (struct tagRECT *)MmUserProbeAddress;
      }
      *a4 = v15;
      v9 = 1;
    }
    else
    {
      UserSetLastError(87);
    }
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v16);
  UserSessionSwitchLeaveCrit(v12, v11);
  return v9;
}
