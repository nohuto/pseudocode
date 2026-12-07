/*
 * XREFs of RtlSetProcessDebugInformation
 * Callers:
 *     RtlpSetProcessDebugInformationRemote
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove
 *     NtClose
 *     NtTerminateThread
 *     NtWaitForSingleObject
 *     RtlControlStackTraceDataBase
 *     RtlpChangeQueryDebugBufferTarget
 *     RtlpCreateUserThreadEx
 *     ZwQueryInformationThread
 *     ZwResumeThread
 */

NTSTATUS RtlSetProcessDebugInformation(HANDLE UniqueProcessId, ULONG Flags, PRTL_DEBUG_INFORMATION Buffer)
{
  int InformationThread; // ebx
  char v5; // si
  NTSTATUS result; // eax
  SIZE_T OffsetFree; // r8
  HANDLE v8; // rdi
  int v9; // eax
  void *v10; // rcx
  PRTL_PROCESS_VERIFIER_OPTIONS VerifierOptions; // r8
  PRTL_PROCESS_BACKTRACES BackTraces; // rax
  __int64 p_ReservedMemory; // r8
  int v14; // [rsp+30h] [rbp-29h]
  _OWORD ThreadInformation[2]; // [rsp+60h] [rbp+7h] BYREF
  __int64 v16; // [rsp+80h] [rbp+27h]
  int v17; // [rsp+88h] [rbp+2Fh]
  HANDLE Handle; // [rsp+C0h] [rbp+67h] BYREF
  ULONG SizeStruct; // [rsp+C8h] [rbp+6Fh] BYREF
  HANDLE ThreadHandle; // [rsp+D0h] [rbp+77h] BYREF
  LARGE_INTEGER Timeout; // [rsp+D8h] [rbp+7Fh] BYREF

  Timeout.QuadPart = -600000000LL;
  v16 = 0LL;
  memset(ThreadInformation, 0, sizeof(ThreadInformation));
  v17 = 0;
  InformationThread = 0;
  ThreadHandle = 0LL;
  Buffer->Flags = Flags;
  v5 = Flags;
  if ( NtCurrentTeb()->ClientId.UniqueProcess == UniqueProcessId )
  {
    if ( (Flags & 1) != 0 && (NtCurrentPeb()->NtGlobalFlag & 0x2000100) != 0 )
    {
      VerifierOptions = Buffer->VerifierOptions;
      if ( !VerifierOptions )
      {
        return STATUS_NO_MEMORY;
      }
      SizeStruct = VerifierOptions->SizeStruct;
      InformationThread = ((__int64 (__fastcall *)(_QWORD, ULONG *))qword_1801D1630)(0LL, &SizeStruct);
      if ( InformationThread )
      {
        return InformationThread;
      }
    }
    if ( (v5 & 2) == 0 )
    {
      return InformationThread;
    }
    BackTraces = Buffer->BackTraces;
    if ( BackTraces )
    {
      if ( LODWORD(BackTraces->CommittedMemory) )
      {
        p_ReservedMemory = (__int64)&BackTraces->ReservedMemory;
      }
      else
      {
        if ( HIDWORD(BackTraces->CommittedMemory) < 0x18 )
        {
          return STATUS_INVALID_PARAMETER;
        }
        p_ReservedMemory = (__int64)&BackTraces->ReservedMemory;
        if ( BackTraces->ReservedMemory || *(_QWORD *)&BackTraces->NumberOfBackTraceLookups )
        {
          return STATUS_INVALID_PARAMETER;
        }
      }
      return RtlControlStackTraceDataBase(
               BackTraces->CommittedMemory,
               HIDWORD(BackTraces->CommittedMemory),
               p_ReservedMemory);
    }
    return STATUS_NO_MEMORY;
  }
  Handle = 0LL;
  result = RtlpChangeQueryDebugBufferTarget((__int64)Buffer, UniqueProcessId, 0, &Handle);
  if ( result < 0 )
  {
    return result;
  }
  OffsetFree = Buffer->OffsetFree;
  if ( OffsetFree > 0xD0 )
  {
    memmove((char *)&Buffer[1] + Buffer->ViewSize, &Buffer[1], OffsetFree - 208);
  }
  InformationThread = RtlpCreateUserThreadEx(
                        Handle,
                        0LL,
                        7,
                        0,
                        0LL,
                        0LL,
                        v14,
                        (PUSER_THREAD_START_ROUTINE)RtlpSetProcessDebugInformationRemote,
                        Buffer->ViewBaseTarget,
                        &ThreadHandle,
                        0LL);
  if ( InformationThread >= 0 )
  {
    v8 = ThreadHandle;
    v9 = ZwResumeThread(ThreadHandle, 0LL);
    InformationThread = v9;
    v10 = v8;
    if ( v9 < 0 || (v9 = NtWaitForSingleObject(v8, 1u, &Timeout), InformationThread = v9, v10 = v8, v9 < 0) )
    {
      NtTerminateThread(v10, v9);
    }
    else
    {
      InformationThread = ZwQueryInformationThread(v8, ThreadBasicInformation, ThreadInformation, 0x30u, 0LL);
      if ( InformationThread >= 0 )
      {
        InformationThread = ThreadInformation[0];
      }
    }
    NtClose(v8);
  }
  NtClose(Handle);
  return InformationThread;
}
