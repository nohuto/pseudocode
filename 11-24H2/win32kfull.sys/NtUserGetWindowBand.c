/*
 * XREFs of NtUserGetWindowBand
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetWindowBand(__int64 a1, _DWORD *a2)
{
  _DWORD *v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  int v7; // ebx
  __int64 v9; // [rsp+68h] [rbp+20h] BYREF

  EnterLeaveCritShared::EnterLeaveCritShared(&v9, 1LL);
  v6 = ValidateHwnd(a1);
  v7 = 0;
  if ( v6 )
  {
    if ( a2 )
    {
      v4 = a2;
      if ( (unsigned __int64)a2 >= MmUserProbeAddress )
      {
        v4 = (_DWORD *)MmUserProbeAddress;
      }
      *v4 = *v4;
      v5 = *(unsigned int *)(*(_QWORD *)(v6 + 40) + 236LL);
      *a2 = v5;
      v7 = 1;
    }
    else
    {
      UserSetLastError(87);
    }
  }
  UserSessionSwitchLeaveCrit(v5, v4);
  return v7;
}
