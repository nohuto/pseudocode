/*
 * XREFs of RIMOpenDev
 * Callers:
 *     rimOnPnpArrived
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMApiSetIsRemoteConnection
 *     RIMCloseDev
 *     rimIsCrossSessionDevice
 *     RIMIsRunningOnDesktop
 *     RIMOpenDevWorker
 */

__int64 __fastcall RIMOpenDev(__int64 a1, OBJECT_ATTRIBUTES *a2, __int64 a3, ULONG a4, int a5)
{
  ACCESS_MASK v6; // esi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  unsigned int v12; // r14d
  int v13; // eax
  HANDLE v14; // rcx
  NTSTATUS v15; // edi
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  PVOID *Object; // [rsp+20h] [rbp-68h]
  PVOID v21; // [rsp+40h] [rbp-48h] BYREF
  _IO_STATUS_BLOCK v22; // [rsp+48h] [rbp-40h] BYREF
  HANDLE Handle; // [rsp+90h] [rbp+8h] BYREF

  v6 = a3;
  v12 = *(_DWORD *)(W32GetUserSessionState(a1, a2, a3) + 312);
  if ( *(_DWORD *)(a1 + 48) == 2 && (unsigned int)RIMApiSetIsRemoteConnection(v10, v9, v11) )
  {
    a5 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1242);
  }
  *(_DWORD *)(a1 + 168) |= 0x100u;
  Handle = 0LL;
  v22 = 0LL;
  v13 = RIMOpenDevWorker(a1, a2, v6, a4, (__int64)Object, v12, &Handle, &v22);
  v14 = Handle;
  v15 = v13;
  *(_DWORD *)(a1 + 272) = v13;
  *(_QWORD *)(a1 + 208) = v14;
  *(_IO_STATUS_BLOCK *)(a1 + 240) = v22;
  if ( v13 >= 0 )
  {
    v21 = 0LL;
    v15 = ObReferenceObjectByHandle(v14, 0, (POBJECT_TYPE)IoFileObjectType, 0, &v21, 0LL);
    *(_QWORD *)(a1 + 216) = v21;
    if ( v15 >= 0 && !RIMIsRunningOnDesktop(v17, v16, v18) && rimIsCrossSessionDevice(a1) )
    {
      RIMCloseDev(a1);
      return (unsigned int)-1073741790;
    }
  }
  return (unsigned int)v15;
}
