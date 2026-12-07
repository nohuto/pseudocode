/*
 * XREFs of NtUserGetCurrentDpiInfoForWindow
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     RtlCopyVolatileMemory
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetCurrentDpiInfoForWindow(__int64 a1, volatile void *a2)
{
  _QWORD *v4; // rax
  __int64 v5; // rcx
  _QWORD *v6; // rdx
  int v7; // ebx
  __int64 v8; // rcx
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF

  EnterLeaveCritShared::EnterLeaveCritShared(&v10, 1LL);
  v4 = (_QWORD *)ValidateHwnd(a1);
  v6 = v4;
  v7 = 0;
  if ( v4 )
  {
    if ( *(_WORD *)(v4[5] + 286LL) )
    {
      v8 = v4[37];
    }
    else
    {
      v8 = v4[36];
    }
    if ( (unsigned __int64)a2 >= MmUserProbeAddress )
    {
      a2 = (volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(a2, (const volatile void *)(v8 + 4), 0x60uLL);
    v7 = 1;
  }
  UserSessionSwitchLeaveCrit(v5, v6);
  return v7;
}
