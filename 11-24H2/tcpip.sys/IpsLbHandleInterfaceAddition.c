/*
 * XREFs of IpsLbHandleInterfaceAddition
 * Callers:
 *     IpsLbInterfaceChangeCallback
 * Callees:
 *     __security_check_cookie
 *     GetInterfaceCompartmentId
 *     InternalGetIfEntry2Ex
 *     memmove
 *     memset
 *     RtlAcquireWriteLock
 *     WPP_SF_d
 *     WPP_SF_Dd
 */

void __fastcall IpsLbHandleInterfaceAddition(__int64 *a1)
{
  int InterfaceCompartmentId; // eax
  int v3; // edi
  __int64 v4; // rdx
  int IfEntry2; // r9d
  __int64 v6; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v8[170]; // [rsp+50h] [rbp-B0h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v8[1], 0, 0x540uLL);
  InterfaceCompartmentId = GetInterfaceCompartmentId((__int64)a1);
  v8[0] = *a1;
  v3 = InterfaceCompartmentId;
  IfEntry2 = InternalGetIfEntry2Ex(v8[0], v4, (__int64)v8);
  if ( IfEntry2 >= 0 )
  {
    v6 = *(__int64 *)((char *)&v8[1] + 4) - *(_QWORD *)&GelnicInterfaceGuid.Data1;
    if ( *(__int64 *)((char *)&v8[1] + 4) == *(_QWORD *)&GelnicInterfaceGuid.Data1 )
    {
      v6 = *(__int64 *)((char *)&v8[2] + 4) - *(_QWORD *)GelnicInterfaceGuid.Data4;
    }
    if ( v6 )
    {
      if ( LODWORD(v8[141]) != 24 || LODWORD(v8[142]) != 17 || v3 != 1 )
      {
        return;
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 4u
        && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x11u, (__int64)&WPP_10999303e2173096fe107a146f6044d5_Traceguids, v8[1]);
      }
      RtlAcquireWriteLock((__int64)&qword_14022ED88, &LockHandle);
      *((_QWORD *)&xmmword_14022EDB8 + 1) = v8[0];
      DWORD1(xmmword_14022EDB8) = v8[1];
      LODWORD(xmmword_14022EDB8) = 1;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 4u
        && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
      {
        WPP_SF_Dd(
          WPP_GLOBAL_Control->Logger,
          0x10u,
          (__int64)&WPP_10999303e2173096fe107a146f6044d5_Traceguids,
          v3,
          LODWORD(v8[1]));
      }
      RtlAcquireWriteLock((__int64)&qword_14022ED88, &LockHandle);
      *((_QWORD *)&xmmword_14022EDA0 + 1) = v8[0];
      DWORD1(xmmword_14022EDA0) = v8[1];
      LODWORD(xmmword_14022EDA0) = v3;
      memmove(&dword_14022EDB0, (char *)&v8[132] + 4, LODWORD(v8[132]));
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 3u
    && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xFu, (__int64)&WPP_10999303e2173096fe107a146f6044d5_Traceguids, IfEntry2);
  }
}
