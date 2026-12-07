/*
 * XREFs of NtUserGetPointerDeviceCursors
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     _GetPointerDeviceCursors
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetPointerDeviceCursors(__int64 a1, _DWORD *a2, volatile void *a3)
{
  int PointerDeviceCursors; // ebx
  ULONG64 v7; // rdx
  int v8; // ecx
  __int64 v9; // rsi
  ULONG64 v10; // rcx
  _DWORD *v11; // rax
  _BYTE v13[8]; // [rsp+40h] [rbp-48h] BYREF
  ULONG64 v14; // [rsp+48h] [rbp-40h]
  __int64 v15[7]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v16; // [rsp+A8h] [rbp+20h] BYREF

  v16 = 0LL;
  PointerDeviceCursors = 1;
  EnterLeaveCritShared::EnterLeaveCritShared(v15, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v13);
  if ( !a1 || !a2 )
  {
    v8 = 87;
    goto LABEL_21;
  }
  if ( !(unsigned int)ResolveMouseOrPointerDevice(a1, (__int64)&v16, 0LL) )
  {
    v8 = 6;
LABEL_21:
    PointerDeviceCursors = 0;
    UserSetLastError(v8);
    goto LABEL_22;
  }
  v9 = *(unsigned int *)(v16 + 1052);
  if ( a3 )
  {
    v11 = a2;
    if ( (unsigned __int64)a2 >= MmUserProbeAddress )
    {
      v11 = (_DWORD *)MmUserProbeAddress;
    }
    if ( *v11 >= (unsigned int)v9 )
    {
      ProbeForWrite(a3, 8 * v9, 8u);
      PointerDeviceCursors = GetPointerDeviceCursors(v16, v9, (__int64)a3);
      if ( PointerDeviceCursors )
      {
        v10 = MmUserProbeAddress;
        v7 = MmUserProbeAddress;
        if ( (unsigned __int64)a2 >= MmUserProbeAddress )
        {
          a2 = (_DWORD *)MmUserProbeAddress;
        }
        *a2 = v9;
      }
    }
    else
    {
      if ( (unsigned __int64)a2 >= MmUserProbeAddress )
      {
        a2 = (_DWORD *)MmUserProbeAddress;
      }
      *a2 = v9;
      PointerDeviceCursors = 0;
      UserSetLastError(122);
    }
  }
  else
  {
    v10 = MmUserProbeAddress;
    if ( (unsigned __int64)a2 >= MmUserProbeAddress )
    {
      a2 = (_DWORD *)MmUserProbeAddress;
    }
    *a2 = v9;
  }
LABEL_22:
  if ( v13[0] )
  {
    v10 = v14;
    --*(_DWORD *)(v14 + 28);
  }
  UserSessionSwitchLeaveCrit(v10, v7);
  return PointerDeviceCursors;
}
