/*
 * XREFs of RIMGetKbdExId
 * Callers:
 *     RIMQueryDev
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     WPP_RECORDER_AND_TRACE_SF_S
 */

__int64 __fastcall RIMGetKbdExId(HANDLE FileHandle, _QWORD *a2)
{
  NTSTATUS v4; // edi
  __int64 v5; // rdx
  __int64 v6; // r8
  char v7; // bl
  char v8; // si
  char *v9; // rax
  char *v10; // rbx
  __int64 UserSessionState; // rax
  UNICODE_STRING InstanceName; // [rsp+50h] [rbp-10h] BYREF
  ULONG InOutBufferSize; // [rsp+90h] [rbp+30h] BYREF
  PVOID DataBlockObject; // [rsp+98h] [rbp+38h] BYREF

  InOutBufferSize = 0;
  DataBlockObject = 0LL;
  InstanceName = 0LL;
  v4 = IoWMIOpenBlock(&MSKeyboard_ExtendedID_GUID, 1u, &DataBlockObject);
  if ( v4 >= 0 )
  {
    v4 = IoWMIHandleToInstanceName(DataBlockObject, FileHandle, &InstanceName);
    if ( v4 >= 0 )
    {
      v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
        && WPP_GLOBAL_Control->Level >= 4u;
      v8 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v5, v6);
        WPP_RECORDER_AND_TRACE_SF_S(
          WPP_GLOBAL_Control->Logger,
          v7,
          v8,
          *(void **)(UserSessionState + 20520),
          4u,
          1u,
          0x14u,
          (GUID *)&WPP_6c6be39069f636cb578478273efcb8e3_Traceguids,
          InstanceName.Buffer);
      }
      IoWMIQuerySingleInstance(DataBlockObject, &InstanceName, &InOutBufferSize, 0LL);
      InOutBufferSize += 8;
      v9 = (char *)Win32AllocPoolZInitImpl(64LL, InOutBufferSize, 1701540690LL);
      v10 = v9;
      if ( v9 )
      {
        v4 = IoWMIQuerySingleInstance(DataBlockObject, &InstanceName, &InOutBufferSize, v9);
        if ( v4 >= 0 )
        {
          *a2 = *(_QWORD *)&v10[*((unsigned int *)v10 + 14)];
        }
        GreDeleteFastMutex(v10);
      }
      RtlFreeUnicodeString(&InstanceName);
    }
    ObfDereferenceObject(DataBlockObject);
  }
  return (unsigned int)v4;
}
