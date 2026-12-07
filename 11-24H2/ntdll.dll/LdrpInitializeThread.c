/*
 * XREFs of LdrpInitializeThread
 * Callers:
 *     _LdrpInitialize
 * Callees:
 *     __security_check_cookie
 *     LdrpAcquireLoaderLock
 *     LdrpAcquireSchedulerSharedDataSlot
 *     LdrpAllocateTls
 *     LdrpCallInitRoutine
 *     LdrpCallTlsInitializers
 *     LdrpDrainWorkQueue
 *     LdrpDropLastInProgressCount
 *     LdrpReleaseLoaderLock
 *     RtlActivateActivationContextUnsafeFast
 *     RtlDeactivateActivationContextUnsafeFast
 *     RtlpInitializeThreadActivationContextStack
 *     RtlRaiseException
 *     RtlRaiseStatus
 *     ZwDelayExecution
 *     ZwTerminateProcess
 */

int __fastcall LdrpInitializeThread(__int64 a1)
{
  struct _TEB *v1; // rbx
  _PEB *ProcessEnvironmentBlock; // rsi
  struct _TEB *v3; // rax
  NTSTATUS i; // ebx
  __int64 v5; // rcx
  __int64 v6; // rdi
  __int64 *v7; // rbx
  __int64 v8; // rdx
  _ACTIVATION_CONTEXT_STACK *ActivationContextStackPointer; // r8
  unsigned __int64 ActiveFrame; // rcx
  LARGE_INTEGER DelayInterval; // [rsp+20h] [rbp-198h] BYREF
  __int64 v13; // [rsp+28h] [rbp-190h]
  __int64 (__fastcall *v14)(__int64, _QWORD, __int64); // [rsp+30h] [rbp-188h]
  _QWORD v15[2]; // [rsp+40h] [rbp-178h] BYREF
  __int128 v16; // [rsp+50h] [rbp-168h] BYREF
  __int128 v17; // [rsp+60h] [rbp-158h]
  __int128 v18; // [rsp+70h] [rbp-148h]
  __int64 v19; // [rsp+80h] [rbp-138h]
  _QWORD v20[2]; // [rsp+90h] [rbp-128h] BYREF
  __int128 v21; // [rsp+A0h] [rbp-118h]
  __int128 v22; // [rsp+B0h] [rbp-108h]
  __int128 v23; // [rsp+C0h] [rbp-F8h]
  __int64 v24; // [rsp+D0h] [rbp-E8h]
  __int64 v25; // [rsp+E0h] [rbp-D8h]
  EXCEPTION_RECORD ExceptionRecord; // [rsp+F0h] [rbp-C8h] BYREF
  _UNKNOWN *retaddr; // [rsp+1B8h] [rbp+0h]

  DelayInterval.QuadPart = 0LL;
  v1 = NtCurrentTeb();
  ProcessEnvironmentBlock = v1->ProcessEnvironmentBlock;
  if ( UseCOR && (v1->SameTebFlags & 0x400) != 0 )
  {
    *(_QWORD *)(a1 + 128) = __ROR8__(LdrpCorExeMainRoutine, 64 - (SharedUserData.Cookie & 0x3F)) ^ SharedUserData.Cookie;
  }
  LdrpAcquireSchedulerSharedDataSlot((__int64)v1);
  RtlpInitializeThreadActivationContextStack((__int64)v1);
  if ( (NtCurrentTeb()->SameTebFlags & 8) != 0 )
  {
    v3 = NtCurrentTeb();
    if ( (v3->SameTebFlags & 0x20) == 0 )
    {
      return (int)v3;
    }
  }
  LODWORD(v3) = 0x2000;
  if ( (v1->SameTebFlags & 0x2000) != 0 )
  {
    return (int)v3;
  }
  for ( i = LdrpAllocateTls(); i < 0; i = LdrpAllocateTls() )
  {
    if ( i != STATUS_NO_MEMORY )
    {
      break;
    }
    DelayInterval.QuadPart = -3000000LL;
    ZwDelayExecution(0, &DelayInterval);
  }
  if ( i < 0 )
  {
    ZwTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, i);
    RtlRaiseStatus(i);
  }
  LdrpDrainWorkQueue(0);
  LdrpAcquireLoaderLock();
  v6 = qword_1801D78F0;
  while ( 1 )
  {
    v13 = v6;
    if ( (__int64 *)v6 == &qword_1801D78F0 )
    {
      break;
    }
    v25 = v6;
    if ( *(int *)(*(_QWORD *)(v6 + 152) + 56LL) < 9 )
    {
      v6 = *(_QWORD *)v6;
    }
    else
    {
      v7 = (__int64 *)(v6 + 48);
      if ( ProcessEnvironmentBlock->ImageBaseAddress == *(void **)(v6 + 48) )
      {
        goto LABEL_29;
      }
      v5 = *(unsigned int *)(v6 + 104);
      if ( (v5 & 0x40000) != 0 )
      {
        goto LABEL_29;
      }
      v14 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64))(v6 + 56);
      if ( !v14 )
      {
        goto LABEL_29;
      }
      v5 &= 0x80004u;
      if ( (_DWORD)v5 != 524292 )
      {
        goto LABEL_29;
      }
      if ( byte_1801D7928 )
      {
        goto LABEL_40;
      }
      v15[0] = 72LL;
      v15[1] = 1LL;
      v16 = 0LL;
      v17 = 0LL;
      v18 = 0LL;
      v19 = 0LL;
      v8 = *(_QWORD *)(v6 + 136);
      ActivationContextStackPointer = NtCurrentTeb()->ActivationContextStackPointer;
      if ( ActivationContextStackPointer )
      {
        ActiveFrame = (unsigned __int64)ActivationContextStackPointer->ActiveFrame;
      }
      else
      {
        ActiveFrame = 0LL;
      }
      memset(&ExceptionRecord, 0, sizeof(ExceptionRecord));
      *((_QWORD *)&v17 + 1) = ~ActiveFrame;
      *(_QWORD *)&v18 = ~v8;
      *((_QWORD *)&v18 + 1) = retaddr;
      if ( !ActiveFrame || (*(_DWORD *)(ActiveFrame + 16) & 0x70) == 0x20 )
      {
        *(_QWORD *)&v16 = ActiveFrame;
        *((_QWORD *)&v16 + 1) = v8;
        LODWORD(v17) = 32;
        if ( ActiveFrame )
        {
          if ( *(_QWORD *)(ActiveFrame + 8) != v8 )
          {
LABEL_34:
            ActivationContextStackPointer->ActiveFrame = (_RTL_ACTIVATION_CONTEXT_STACK_FRAME *)&v16;
            goto LABEL_26;
          }
        }
        else if ( v8 )
        {
          goto LABEL_34;
        }
        LODWORD(v17) = 48;
      }
      else
      {
        ExceptionRecord.ExceptionRecord = 0LL;
        ExceptionRecord.NumberParameters = 4;
        ExceptionRecord.ExceptionInformation[0] = (unsigned __int64)ActivationContextStackPointer;
        ExceptionRecord.ExceptionInformation[1] = ActiveFrame;
        ExceptionRecord.ExceptionInformation[2] = ActiveFrame;
        ExceptionRecord.ExceptionInformation[3] = *(unsigned int *)(ActiveFrame + 16);
        ExceptionRecord.ExceptionCode = -1072365548;
        ExceptionRecord.ExceptionFlags = 1;
        RtlRaiseException(&ExceptionRecord);
      }
LABEL_26:
      v6 = v13;
      if ( *(_WORD *)(v13 + 110) )
      {
        LdrpCallTlsInitializers(2u, v13);
      }
      LdrpCallInitRoutine(v14, *v7, 2u, 0LL);
      RtlDeactivateActivationContextUnsafeFast((__int64)v15);
LABEL_29:
      v6 = *(_QWORD *)v6;
    }
  }
  if ( *(_WORD *)(LdrpImageEntry + 110) && !byte_1801D7928 )
  {
    v20[0] = 72LL;
    v20[1] = 1LL;
    v21 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    RtlActivateActivationContextUnsafeFast((__int64)v20, *(_QWORD *)(LdrpImageEntry + 136));
    LdrpCallTlsInitializers(2u, LdrpImageEntry);
    RtlDeactivateActivationContextUnsafeFast((__int64)v20);
  }
LABEL_40:
  LdrpReleaseLoaderLock(v5, 0x15u, 0);
  LODWORD(v3) = LdrpDropLastInProgressCount();
  return (int)v3;
}
