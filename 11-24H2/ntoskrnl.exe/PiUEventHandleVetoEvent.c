/*
 * XREFs of PiUEventHandleVetoEvent
 * Callers:
 *     PiUEventHandleIoctl
 * Callees:
 *     ExAcquireFastMutex
 *     ExFreePoolWithTag
 *     KeReleaseGuardedMutex
 *     KeSetEvent
 *     ObfDereferenceObjectWithTag
 *     PiUEventDequeuePendingEventWorker
 *     PsGetAllocatedFullProcessImageName
 *     PsGetProcessImageFileName
 *     PsLookupProcessByProcessId
 *     RtlAnsiStringToUnicodeString
 *     RtlCopyUnicodeString
 *     RtlFreeAnsiString
 *     RtlInitAnsiString
 *     RtlInitUnicodeString
 *     RtlStringCchCopyNW
 */

__int64 __fastcall PiUEventHandleVetoEvent(PFILE_OBJECT a1, __int64 *a2, int a3, __int64 a4, IO_STATUS_BLOCK *a5)
{
  char *FsContext2; // r14
  int AllocatedFullProcessImageName; // esi
  PEPROCESS v7; // r12
  UNICODE_STRING *v8; // rdi
  char v9; // r13
  __int64 v10; // rbx
  _FAST_MUTEX *v11; // rcx
  __int64 *v12; // r15
  __int64 result; // rax
  __int64 v14; // rcx
  _DWORD *v15; // rdx
  __int64 v16; // rax
  NTSTATUS v17; // eax
  const char *ProcessImageFileName; // rax
  __int16 v19; // r11
  PVOID P; // [rsp+20h] [rbp-30h] BYREF
  STRING DestinationString; // [rsp+28h] [rbp-28h] BYREF
  UNICODE_STRING v22; // [rsp+38h] [rbp-18h] BYREF
  PEPROCESS Process; // [rsp+80h] [rbp+30h] BYREF

  FsContext2 = (char *)a1->FsContext2;
  Process = 0LL;
  P = 0LL;
  AllocatedFullProcessImageName = 0;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0;
  v22 = 0LL;
  if ( !FsContext2 || !a2 || a3 != 8 )
  {
    AllocatedFullProcessImageName = -1073741811;
LABEL_13:
    if ( v8 && v8 != &v22 )
    {
      ExFreePoolWithTag(v8, 0);
    }
    goto LABEL_8;
  }
  v10 = *a2;
  v11 = (_FAST_MUTEX *)*((_QWORD *)FsContext2 + 2);
  *(_QWORD *)&DestinationString.Length = *a2;
  ExAcquireFastMutex(v11);
  v12 = (__int64 *)*((_QWORD *)FsContext2 + 12);
  if ( v12 == (__int64 *)(FsContext2 + 96) )
  {
    AllocatedFullProcessImageName = -1073741811;
    KeReleaseGuardedMutex(*((PKGUARDED_MUTEX *)FsContext2 + 2));
    goto LABEL_10;
  }
  if ( *(_BYTE *)(v12[3] + 77) )
  {
    ExAcquireFastMutex(&PiUEventUsermodeEventQueueLock);
    v14 = v12[3];
    v15 = *(_DWORD **)(v14 + 32);
    if ( v15 )
    {
      v16 = *(_QWORD *)(v14 + 40);
      if ( v16 )
      {
        if ( !*v15 )
        {
          if ( (_BYTE)v10 )
          {
            *v15 = *(_DWORD *)(&DestinationString.MaximumLength + 1);
            v17 = PsLookupProcessByProcessId(*((HANDLE *)FsContext2 + 6), &Process);
            v7 = Process;
            if ( v17 < 0
              || (AllocatedFullProcessImageName = PsGetAllocatedFullProcessImageName((__int64)Process, &P),
                  AllocatedFullProcessImageName < 0) )
            {
              v8 = &v22;
              RtlInitUnicodeString(&v22, &word_140B064D0);
              AllocatedFullProcessImageName = 0;
            }
            else
            {
              v8 = (UNICODE_STRING *)P;
              if ( !*(_WORD *)P )
              {
                v9 = 1;
                DestinationString = 0LL;
                ExFreePoolWithTag(P, 0);
                v8 = &v22;
                ProcessImageFileName = (const char *)PsGetProcessImageFileName((__int64)v7);
                RtlInitAnsiString(&DestinationString, ProcessImageFileName);
                RtlAnsiStringToUnicodeString(&v22, &DestinationString, 1u);
              }
            }
            if ( v8->Length > 0x400u )
            {
              AllocatedFullProcessImageName = RtlStringCchCopyNW(
                                                *(NTSTRSAFE_PWSTR *)(*(_QWORD *)(v12[3] + 40) + 8LL),
                                                0x200uLL,
                                                v8->Buffer,
                                                0x1FFuLL);
              *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v12[3] + 40) + 8LL) + 1022LL) = 0;
              **(_WORD **)(v12[3] + 40) = v19;
            }
            else
            {
              RtlCopyUnicodeString(*(PUNICODE_STRING *)(v12[3] + 40), v8);
            }
            KeSetEvent(*(PRKEVENT *)(v12[3] + 24), 0, 0);
          }
          else
          {
            **(_WORD **)(v16 + 8) = 0;
            **(_WORD **)(v14 + 40) = 0;
            **(_DWORD **)(v14 + 32) = 0;
          }
        }
      }
    }
    KeReleaseGuardedMutex(&PiUEventUsermodeEventQueueLock);
  }
  PiUEventDequeuePendingEventWorker((__int64)FsContext2, v12, 1, 0);
  KeReleaseGuardedMutex(*((PKGUARDED_MUTEX *)FsContext2 + 2));
  if ( !v9 )
  {
    goto LABEL_13;
  }
  RtlFreeAnsiString(v8);
LABEL_8:
  if ( v7 )
  {
    ObfDereferenceObjectWithTag(v7, 'tlfD');
  }
LABEL_10:
  result = (unsigned int)AllocatedFullProcessImageName;
  a5->Information = 0LL;
  return result;
}
