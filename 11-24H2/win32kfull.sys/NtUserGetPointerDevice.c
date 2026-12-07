/*
 * XREFs of NtUserGetPointerDevice
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     _GetPointerDeviceInfoProperties
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetPointerDevice(__int64 a1, volatile void *a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v8; // ecx
  _BYTE v9[8]; // [rsp+38h] [rbp-20h] BYREF
  __int64 v10; // [rsp+40h] [rbp-18h]
  __int64 v11; // [rsp+60h] [rbp+8h] BYREF
  __int64 v12; // [rsp+70h] [rbp+18h] BYREF

  v11 = 0LL;
  v4 = 1;
  EnterLeaveCritShared::EnterLeaveCritShared(&v12, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v9);
  if ( a1 && a2 )
  {
    if ( (unsigned int)ResolveMouseOrPointerDevice(a1, (__int64)&v11, 0LL) )
    {
      ProbeForWrite(a2, 0x438uLL, 4u);
      GetPointerDeviceInfoProperties((__int64)a2, v11);
      goto LABEL_5;
    }
    v8 = 6;
  }
  else
  {
    v8 = 87;
  }
  v4 = 0;
  UserSetLastError(v8);
LABEL_5:
  if ( v9[0] )
  {
    v6 = v10;
    --*(_DWORD *)(v10 + 28);
  }
  UserSessionSwitchLeaveCrit(v6, v5);
  return v4;
}
