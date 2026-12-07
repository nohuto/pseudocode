/*
 * XREFs of NtAlpcImpersonateClientOfPort
 * Callers:
 *     NtImpersonateClientOfPort
 * Callees:
 *     AlpcpDereferenceBlobEx
 *     AlpcpImpersonateMessage
 *     AlpcpLockForCachedReferenceBlob
 *     AlpcpReferenceConnectedPort
 *     AlpcpUnlockMessage
 *     AlpcReferenceBlobByHandle
 *     ExfAcquirePushLockExclusiveEx
 *     ExfUnblockPushLock
 *     ExGetHandlePointer
 *     ExHandleLogBadReference
 *     ExpBlockOnLockedHandleEntry
 *     ExpLookupHandleTableEntry
 *     ExRaiseDatatypeMisalignment
 *     ExUnlockHandleTableEntry
 *     KeAbPreAcquire
 *     KeBugCheckEx
 *     KeLeaveCriticalRegionThread
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     PsImpersonateClient
 */

NTSTATUS NtAlpcImpersonateClientOfPort(HANDLE PortHandle, PPORT_MESSAGE Message, PVOID Flags)
{
  struct _KTHREAD *CurrentThread; // rax
  void *v5; // r13
  PVOID v6; // r14
  KPROCESSOR_MODE PreviousMode; // r11
  char v8; // cl
  __int64 v9; // r9
  signed int MessageId; // ebx
  unsigned int CallbackId; // eax
  unsigned __int64 v12; // r12
  __int64 v13; // rdi
  NTSTATUS v14; // esi
  ULONG_PTR v15; // r15
  char v16; // si
  ULONG_PTR v17; // rdi
  signed __int64 *v18; // rbx
  signed __int64 v19; // r8
  unsigned __int64 HandlePointer; // rdi
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 *v23; // rax
  __int64 *v24; // r14
  signed __int64 v25; // rax
  PVOID v26; // rcx
  __int64 v28; // rdx
  ULONG_PTR v29; // rsi
  __int64 v30; // rcx
  signed __int32 v31; // eax
  void *v32; // rax
  BOOLEAN v33; // r9^1
  signed __int32 v34[8]; // [rsp+0h] [rbp-D8h] BYREF
  signed int v35; // [rsp+30h] [rbp-A8h]
  unsigned int v36; // [rsp+34h] [rbp-A4h]
  PVOID Object; // [rsp+38h] [rbp-A0h] BYREF
  __int64 v38; // [rsp+40h] [rbp-98h]
  SECURITY_IMPERSONATION_LEVEL ImpersonationLevel[4]; // [rsp+50h] [rbp-88h]
  PACCESS_TOKEN Token[2]; // [rsp+60h] [rbp-78h]
  struct _KTHREAD *v41; // [rsp+A0h] [rbp-38h]
  BOOL v42; // [rsp+E8h] [rbp+10h]
  PVOID v43; // [rsp+F8h] [rbp+20h]

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v5 = 0LL;
  v35 = 0;
  v36 = 0;
  v6 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( Message )
  {
    v41 = KeGetCurrentThread();
    v8 = v41->PreviousMode;
    if ( v8 )
    {
      v9 = (unsigned __int8)Message & 3;
      if ( ((unsigned __int8)Message & 3) != 0 )
      {
        goto LABEL_4;
      }
    }
    else
    {
      v9 = (unsigned __int8)Message & 3;
    }
    if ( _bittest16(&Message->u2.s2.Type, 0xCu) )
    {
      MessageId = *((_DWORD *)&Message->DoNotUseThisField + 2);
      v35 = MessageId;
      CallbackId = *((_DWORD *)&Message->DoNotUseThisField + 3);
    }
    else
    {
      if ( v8 && v9 )
      {
LABEL_4:
        ExRaiseDatatypeMisalignment();
      }
      MessageId = Message->MessageId;
      v35 = MessageId;
      CallbackId = Message->CallbackId;
    }
    v36 = CallbackId;
    if ( !MessageId )
    {
LABEL_72:
      v14 = STATUS_INVALID_PARAMETER;
      goto LABEL_48;
    }
  }
  else
  {
    MessageId = v35;
  }
  v12 = (unsigned __int64)Flags >> 2;
  if ( (unsigned int)((unsigned __int64)Flags >> 2) > 3 )
  {
    goto LABEL_72;
  }
  v38 = (unsigned __int8)Flags & 1;
  v13 = (unsigned int)Flags & ((4 * (_DWORD)v12) | 2);
  v42 = ((unsigned int)Flags & ((4 * (unsigned int)((unsigned __int64)Flags >> 2)) | 2)) != 0LL;
  Object = 0LL;
  v14 = ObReferenceObjectByHandle(PortHandle, 1u, AlpcPortObjectType, PreviousMode, &Object, 0LL);
  v6 = Object;
  v43 = Object;
  if ( v14 < 0 )
  {
    goto LABEL_48;
  }
  if ( MessageId )
  {
    if ( MessageId < 0 )
    {
      if ( Object )
      {
        v29 = 0LL;
        v30 = *((_QWORD *)Object + 2);
        if ( v30 )
        {
          v29 = AlpcReferenceBlobByHandle((_QWORD *)(v30 + 40), MessageId & 0x7FFFFFFF, AlpcReserveType);
        }
        if ( v29 )
        {
          HandlePointer = *(_QWORD *)(v29 + 24);
          AlpcpLockForCachedReferenceBlob(HandlePointer);
          if ( _InterlockedCompareExchange((volatile signed __int32 *)(v29 + 40), 1, 0) )
          {
            AlpcpUnlockMessage(HandlePointer);
            AlpcpDereferenceBlobEx(v29, 1);
            v14 = STATUS_RESOURCE_IN_USE;
          }
          else
          {
            *(_DWORD *)(HandlePointer + 264) &= ~0x80000000;
            do
            {
              v31 = _InterlockedIncrement(&AlpcpNextCallbackId);
            }
            while ( !v31 );
            *(_DWORD *)(HandlePointer + 272) = v31;
            v26 = Object;
LABEL_47:
            v14 = AlpcpImpersonateMessage((__int64)v26, HandlePointer, v38, v42, (SECURITY_IMPERSONATION_LEVEL)v12);
            AlpcpUnlockMessage(HandlePointer);
          }
        }
        else
        {
          v14 = STATUS_OBJECTID_NOT_FOUND;
        }
      }
      else
      {
        v14 = STATUS_INVALID_MESSAGE;
      }
    }
    else
    {
      if ( (MessageId & 0xFC000000) != 0 )
      {
        if ( AlpcpSecondaryMessageTables )
        {
          v15 = *(_QWORD *)(AlpcpSecondaryMessageTables + 8 * ((unsigned __int64)(unsigned int)MessageId >> 26));
        }
        else
        {
          v15 = 0LL;
        }
      }
      else
      {
        v15 = AlpcMessageTable;
      }
      if ( v15 )
      {
        v16 = KeGetCurrentThread()->PreviousMode;
        v17 = v35 & 0x3FFFFFF;
        if ( (v35 & 0x3FC) != 0 )
        {
          v18 = (signed __int64 *)ExpLookupHandleTableEntry((unsigned int *)v15, (unsigned int)v17);
          if ( v18 )
          {
            while ( 1 )
            {
              while ( 1 )
              {
                _m_prefetchw(v18);
                v19 = *v18;
                if ( (*v18 & 1) == 0 )
                {
                  break;
                }
                if ( v19 == _InterlockedCompareExchange64(v18, v19 - 1, v19) )
                {
                  goto LABEL_24;
                }
              }
              if ( !v19 )
              {
                break;
              }
              ExpBlockOnLockedHandleEntry(v15, v18, v19);
            }
          }
        }
        v18 = 0LL;
        ExHandleLogBadReference(v15, v17, v16);
LABEL_24:
        if ( v18 )
        {
          HandlePointer = ExGetHandlePointer(v18);
          if ( *(_DWORD *)(HandlePointer + 264) == v35 && (!v36 || *(_DWORD *)(HandlePointer + 272) == v36) )
          {
            _m_prefetchw((const void *)(HandlePointer - 24));
            v21 = *(_QWORD *)(HandlePointer - 24);
            while ( v21 > 0 )
            {
              v22 = v21;
              v21 = _InterlockedCompareExchange64((volatile signed __int64 *)(HandlePointer - 24), v21 + 1, v21);
              if ( v21 == v22 )
              {
                if ( v21 != -1 )
                {
                  v23 = KeAbPreAcquire(HandlePointer - 16, 0LL, 0LL);
                  v24 = v23;
                  if ( _interlockedbittestandset64((volatile signed __int32 *)(HandlePointer - 16), 0LL) )
                  {
                    ExfAcquirePushLockExclusiveEx(
                      (unsigned __int64 *)(HandlePointer - 16),
                      (char *)v23,
                      HandlePointer - 16);
                  }
                  if ( v24 )
                  {
                    *((_BYTE *)v24 + 10) = 1;
                  }
                  *(_BYTE *)(HandlePointer - 32) |= 1u;
                  v25 = _InterlockedExchangeAdd64((volatile signed __int64 *)(HandlePointer - 24), 0x10000uLL) + 0x10000;
                  if ( v25 <= 0 )
                  {
                    KeBugCheckEx(0x18u, 0LL, HandlePointer, 0x26uLL, v25);
                  }
                  --*(_WORD *)(HandlePointer - 30);
                  _InterlockedIncrement64(v18);
                  _InterlockedOr(v34, 0);
                  if ( *(_QWORD *)(v15 + 48) )
                  {
                    ExfUnblockPushLock((volatile __int64 *)(v15 + 48), 0LL);
                  }
                  if ( *(_DWORD *)(HandlePointer + 264) != v35
                    || v36 && *(_DWORD *)(HandlePointer + 272) != v36
                    || !*(_QWORD *)(HandlePointer + 24) && !*(_QWORD *)(HandlePointer + 16) )
                  {
                    AlpcpUnlockMessage(HandlePointer);
                    v14 = STATUS_INVALID_MESSAGE;
                    v6 = v43;
                    goto LABEL_48;
                  }
                  v26 = Object;
                  if ( Object )
                  {
                    if ( *(_QWORD *)(HandlePointer + 184) == *((_QWORD *)Object + 2)
                      || *(PVOID *)(HandlePointer + 192) == Object )
                    {
                      goto LABEL_46;
                    }
                  }
                  else
                  {
                    v28 = *(_QWORD *)(HandlePointer + 16);
                    if ( v28 && *(_KPROCESS **)(v28 + 24) == KeGetCurrentThread()->ApcState.Process )
                    {
                      v26 = Object;
LABEL_46:
                      v6 = v43;
                      goto LABEL_47;
                    }
                  }
                  AlpcpUnlockMessage(HandlePointer);
                  v14 = STATUS_ACCESS_DENIED;
                  v6 = v43;
                  goto LABEL_48;
                }
LABEL_71:
                ExUnlockHandleTableEntry(v15, v18);
                v14 = STATUS_INVALID_MESSAGE;
                goto LABEL_48;
              }
            }
            if ( v21 )
            {
              KeBugCheckEx(0x18u, 0LL, HandlePointer, 0x20uLL, v21);
            }
            goto LABEL_71;
          }
          _InterlockedIncrement64(v18);
          _InterlockedOr(v34, 0);
          if ( *(_QWORD *)(v15 + 48) )
          {
            ExfUnblockPushLock((volatile __int64 *)(v15 + 48), 0LL);
          }
          v14 = STATUS_INVALID_MESSAGE;
        }
        else
        {
          v14 = STATUS_INVALID_MESSAGE;
        }
      }
      else
      {
        v14 = STATUS_INVALID_MESSAGE;
      }
    }
  }
  else
  {
    v32 = AlpcpReferenceConnectedPort((__int64)Object);
    v5 = v32;
    if ( !v32 )
    {
      v14 = STATUS_ACCESS_DENIED;
      goto LABEL_48;
    }
    if ( (*((_DWORD *)v32 + 64) & 0x10000) == 0 )
    {
      v14 = STATUS_ACCESS_DENIED;
      goto LABEL_48;
    }
    if ( (*((_DWORD *)v32 + 104) & 0x400) != 0 )
    {
      v14 = STATUS_ACCESS_DENIED;
      goto LABEL_48;
    }
    *(_OWORD *)ImpersonationLevel = *((_OWORD *)v32 + 4);
    *(_OWORD *)Token = *((_OWORD *)v32 + 5);
    if ( v13 )
    {
      if ( (int)v12 > ImpersonationLevel[1] )
      {
        v14 = STATUS_ACCESS_DENIED;
        goto LABEL_48;
      }
      ImpersonationLevel[1] = v12;
    }
    v33 = BYTE1(Token[1]);
    if ( !LOBYTE(Token[1]) )
    {
      v33 = BYTE1(ImpersonationLevel[2]);
    }
    v14 = PsImpersonateClient(KeGetCurrentThread(), Token[0], 1u, v33, ImpersonationLevel[1]);
  }
LABEL_48:
  if ( v5 )
  {
    ObfDereferenceObject(v5);
  }
  if ( v6 )
  {
    ObfDereferenceObject(v6);
  }
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return v14;
}
