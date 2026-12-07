/*
 * XREFs of NtUserGetRawPointerDeviceData
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?GetPointerRawDataInternal@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GIIPEBUtagPOINTER_DEVICE_PROPERTY@@IPEAJ@Z
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     RtlCopyVolatileMemory
 *     SetLastNtError
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetRawPointerDeviceData(
        int a1,
        unsigned int a2,
        __int64 a3,
        const volatile void *a4,
        volatile void *Address)
{
  __int64 v6; // r13
  int PointerRawDataInternal; // ebx
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // r14
  int v12; // ecx
  __int64 v13; // rcx
  struct tagTHREADINFO *v14; // rdi
  __int64 CurrentProcessWow64Process; // rax
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 UserSessionState; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  struct tagTHREADINFO *v24[3]; // [rsp+58h] [rbp-40h] BYREF
  unsigned __int16 v25; // [rsp+A0h] [rbp+8h]

  v25 = a1;
  v6 = (unsigned int)a3;
  EnterLeaveCritShared::EnterLeaveCritShared((__int64 *)v24, 1LL, a3);
  PointerRawDataInternal = 0;
  if ( !a1
    || HIWORD(a1)
    || !a2
    || !(_DWORD)v6
    || !a4
    || !Address
    || (v10 = v6 * a2, v10 > 0xFFFFFFFF)
    || (v11 = 28LL * (unsigned int)v6, v11 > 0xFFFFFFFF) )
  {
    v12 = 87;
    goto LABEL_17;
  }
  if ( (unsigned int)v11 >= 0x2710000
    || (v14 = (struct tagTHREADINFO *)Win32AllocPoolWithQuotaZInitImpl(0xFFFFFFFFLL, (unsigned int)v11, 2020635477LL),
        (v24[1] = v14) == 0LL) )
  {
    v12 = 8;
LABEL_17:
    UserSetLastError(v12);
    goto LABEL_18;
  }
  CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v13);
  ProbeForWrite(Address, 4LL * (unsigned int)v10, CurrentProcessWow64Process != 0 ? 1 : 4);
  if ( v11 && ((PsGetCurrentProcessWow64Process(v16) == 0 ? 3 : 0) & (unsigned __int8)a4) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  RtlCopyVolatileMemory(v14, a4, (unsigned int)v11);
  UserSessionState = W32GetUserSessionState(v18, v17);
  PointerRawDataInternal = CTouchProcessor::GetPointerRawDataInternal(
                             *(PERESOURCE **)(UserSessionState + 3256),
                             v24[0],
                             v25,
                             a2,
                             v6,
                             (const struct tagPOINTER_DEVICE_PROPERTY *)v14,
                             v10,
                             (int *)Address);
  GreDeleteFastMutex((char *)v14);
LABEL_18:
  UserSessionSwitchLeaveCritWithNonPaged(v21, v20, v22);
  return PointerRawDataInternal;
}
