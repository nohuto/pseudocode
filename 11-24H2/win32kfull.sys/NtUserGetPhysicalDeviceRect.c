/*
 * XREFs of NtUserGetPhysicalDeviceRect
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetPhysicalDeviceRect(__int64 a1, _OWORD *a2)
{
  int v4; // ebx
  int v5; // ecx
  _BYTE *v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rcx
  _BYTE v10[32]; // [rsp+38h] [rbp-20h] BYREF
  __int64 v11; // [rsp+60h] [rbp+8h] BYREF
  __int64 v12; // [rsp+70h] [rbp+18h] BYREF

  v4 = 0;
  v11 = 0LL;
  EnterLeaveCritShared::EnterLeaveCritShared(&v12, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v10);
  if ( !a1 || !a2 )
  {
    v5 = 87;
    goto LABEL_9;
  }
  if ( !(unsigned int)ResolveMouseOrPointerDevice(a1, (__int64)&v11, 0LL) )
  {
    v5 = 6;
LABEL_9:
    UserSetLastError(v5);
    goto LABEL_10;
  }
  v6 = a2;
  if ( (unsigned __int64)a2 >= MmUserProbeAddress )
  {
    v6 = (_BYTE *)MmUserProbeAddress;
  }
  *v6 = *v6;
  v6[15] = v6[15];
  *a2 = *(_OWORD *)(v11 + 140);
  v4 = 1;
LABEL_10:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v10);
  UserSessionSwitchLeaveCrit(v8, v7);
  return v4;
}
