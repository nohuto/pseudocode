/*
 * XREFs of NtUserGetExtendedPointerDeviceProperty
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     HMValidateHandleWithDescriptor
 *     RIMGetExtendedPointerDeviceProperty
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     SetLastNtError
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetExtendedPointerDeviceProperty(__int64 a1, volatile void *a2, __int64 a3)
{
  int v5; // ebx
  ULONG v6; // ecx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // rdi
  NTSTATUS v12; // eax
  __int128 Source; // [rsp+30h] [rbp-58h] BYREF
  int v15; // [rsp+40h] [rbp-48h]
  __int128 Destination; // [rsp+50h] [rbp-38h] BYREF
  int v17; // [rsp+60h] [rbp-28h]
  __int64 v18; // [rsp+98h] [rbp+10h] BYREF

  EnterLeaveCritShared::EnterLeaveCritShared(&v18, 1LL, a3);
  Source = 0LL;
  v15 = 0;
  v5 = 0;
  if ( !a2 )
  {
    goto LABEL_2;
  }
  v10 = HMValidateHandleWithDescriptor(a1, 0x13u, 0);
  v11 = v10;
  if ( !v10 )
  {
    v6 = 6;
    goto LABEL_3;
  }
  if ( (*(_DWORD *)(v10 + 184) & 0x80u) == 0 )
  {
LABEL_2:
    v6 = 87;
LABEL_3:
    UserSetLastError(v6);
    goto LABEL_12;
  }
  Destination = 0LL;
  v17 = 0;
  RtlCopyFromUser(&Destination, a2, 0x14uLL);
  Source = Destination;
  v15 = v17;
  v12 = RIMGetExtendedPointerDeviceProperty(
          *(struct tagHID_POINTER_DEVICE_INFO **)(v11 + 480),
          (struct tagPOINTER_DEVICE_EXTENDED_PROPERTY *)&Source);
  if ( v12 < 0 )
  {
    v6 = RtlNtStatusToDosError(v12);
    goto LABEL_3;
  }
  if ( (unsigned __int64)a2 >= MmUserProbeAddress )
  {
    a2 = (volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(a2, &Source, 0x14uLL);
  v5 = 1;
LABEL_12:
  UserSessionSwitchLeaveCritWithNonPaged(v8, v7, v9);
  return v5;
}
