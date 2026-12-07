/*
 * XREFs of SmpHandleConnectionRequest
 * Callers:
 *     SmpApiCallback
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     SmpAddKnownSubSys
 *     SmpCheckSubSysStatus
 *     SmpCreateKnownSubSys
 *     SmpDeleteSubSys
 *     SmpDereferenceKnownSubSys
 *     SmpDestroyControlBlock
 *     SmpDisposeSubSysSynch
 *     SmpGetProcessMuSessionId
 *     SmpInternalLogFailure
 *     SmpLogFailure
 *     SmpLookupControlBlock
 *     SmpReleaseControlBlock
 *     SmpSearchKnownSubSysDatabase
 *     SmpWaitForStatusChange
 */

void __fastcall SmpHandleConnectionRequest(
        HANDLE PortHandle,
        PPORT_MESSAGE ConnectionRequest,
        _ALPC_MESSAGE_ATTRIBUTES *a3,
        int a4)
{
  char v5; // bl
  _PORT_MESSAGE::$C6BC508B531A81D74C33985719C23F49 *p_ClientId; // rsi
  HANDLE *p_Ptr; // r15
  volatile signed __int32 *KnownSubSys; // r14
  BOOLEAN AcceptConnection; // r12
  volatile signed __int32 *v10; // rdi
  __int64 v11; // rax
  HANDLE v12; // rcx
  _RTL_SRWLOCK *v13; // rdx
  _RTL_SRWLOCK *Ptr; // rax
  int v15; // r8d
  __int64 v16; // rcx
  volatile signed __int32 *v17; // rcx
  volatile signed __int32 *v18; // rdx
  _RTL_SRWLOCK *v19; // rcx
  int v20; // ecx
  char v21; // r10
  volatile signed __int32 *v22; // rbx
  HANDLE *v23; // r8
  int v24; // r9d
  _RTL_SRWLOCK *v25; // rdi
  _RTL_SRWLOCK *Heap; // rax
  int v27; // eax
  HANDLE v28; // rax
  int v29; // eax
  NTSTATUS v30; // eax
  NTSTATUS v31; // edi
  __int64 v32; // r8
  signed __int64 v33; // rcx
  _WORD *v34; // rdx
  __int16 v35; // ax
  _WORD *v36; // rax
  _RTL_SRWLOCK *v37; // rdi
  HANDLE *v38; // rcx
  char v39; // [rsp+60h] [rbp-A0h]
  char v40; // [rsp+61h] [rbp-9Fh]
  int v41; // [rsp+64h] [rbp-9Ch]
  unsigned int v42; // [rsp+68h] [rbp-98h] BYREF
  HANDLE ProcessHandle; // [rsp+70h] [rbp-90h] BYREF
  PVOID BaseAddress; // [rsp+78h] [rbp-88h]
  int v45; // [rsp+80h] [rbp-80h]
  _RTL_SRWLOCK *v46; // [rsp+88h] [rbp-78h]
  PALPC_MESSAGE_ATTRIBUTES Buffer; // [rsp+90h] [rbp-70h] BYREF
  __int64 v48; // [rsp+98h] [rbp-68h] BYREF
  _RTL_SRWLOCK *v49; // [rsp+A0h] [rbp-60h]
  __int64 v50; // [rsp+A8h] [rbp-58h]
  _DWORD v51[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 *v52; // [rsp+B8h] [rbp-48h]
  HANDLE UniqueProcess; // [rsp+C0h] [rbp-40h]
  HANDLE PortHandlea; // [rsp+C8h] [rbp-38h] BYREF
  HANDLE ConnectionPortHandle; // [rsp+D0h] [rbp-30h]
  _UNICODE_STRING DestinationString; // [rsp+D8h] [rbp-28h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+E8h] [rbp-18h] BYREF
  _ALPC_PORT_ATTRIBUTES PortAttributes; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v59[64]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v60[160]; // [rsp+1B0h] [rbp+B0h] BYREF

  Buffer = a3;
  LODWORD(v49) = 0;
  v48 = 0LL;
  v5 = 0;
  LOBYTE(v45) = 0;
  p_ClientId = (_PORT_MESSAGE::$C6BC508B531A81D74C33985719C23F49 *)&ConnectionRequest[1];
  p_Ptr = 0LL;
  KnownSubSys = 0LL;
  ConnectionPortHandle = PortHandle;
  AcceptConnection = 1;
  PortHandlea = 0LL;
  DestinationString = 0LL;
  ProcessHandle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  v42 = 0;
  v51[1] = 0;
  v41 = 0;
  v39 = 0;
  if ( ConnectionRequest->ClientId.UniqueProcess == (HANDLE)SmpUniqueProcessId || a4 )
  {
    v22 = 0LL;
    goto LABEL_50;
  }
  memset(&ObjectAttributes.RootDirectory, 0, 20);
  ObjectAttributes.Length = 48;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( NtAlpcOpenSenderProcess(&ProcessHandle, PortHandle, ConnectionRequest, 0, 0x100441u, &ObjectAttributes) < 0 )
  {
    AcceptConnection = 0;
    v22 = 0LL;
    ProcessHandle = 0LL;
    goto LABEL_48;
  }
  SmpGetProcessMuSessionId(ProcessHandle, &v42);
  v51[0] = 0;
  v52 = 0LL;
  UniqueProcess = ConnectionRequest->ClientId.UniqueProcess;
  v10 = SmpSearchKnownSubSysDatabase(v42, (__int64)v51);
  if ( v10 )
  {
    goto LABEL_33;
  }
  v11 = SmpLookupControlBlock(v42);
  p_Ptr = (HANDLE *)v11;
  if ( !v11 )
  {
    goto LABEL_33;
  }
  v12 = ConnectionRequest->ClientId.UniqueProcess;
  v50 = *(_QWORD *)(v11 + 16);
  if ( *(HANDLE *)(v50 + 8) == v12 )
  {
    KnownSubSys = SmpCreateKnownSubSys(1);
    LODWORD(v48) = 0;
    v52 = &v48;
    v49 = (_RTL_SRWLOCK *)(SmpKnownSubSysTable + 24LL * (v42 & 0x1F));
    RtlAcquireSRWLockExclusive(v49 + 2);
    v13 = v49;
    v46 = v49;
LABEL_8:
    Ptr = (_RTL_SRWLOCK *)v13->Ptr;
    v15 = v42;
    while ( Ptr != v13 )
    {
      if ( LODWORD(Ptr[-1].Ptr) == v42 )
      {
        v16 = (__int64)&Ptr[-9];
        BaseAddress = &Ptr[-9];
        if ( Ptr == (_RTL_SRWLOCK *)72 )
        {
          break;
        }
        while ( 1 )
        {
          if ( (*(_BYTE *)(v16 + 8) & 1) != 0 )
          {
            if ( !(unsigned int)SmpCheckSubSysStatus(v16) )
            {
              _InterlockedIncrement(v17);
              SmpWaitForStatusChange((__int64)v17, 0, (int *)&v48);
              if ( (*((_BYTE *)BaseAddress + 8) & 4) != 0 )
              {
                SmpDereferenceKnownSubSys(BaseAddress);
                v13 = v46;
                goto LABEL_8;
              }
              SmpDereferenceKnownSubSys(BaseAddress);
              v13 = v46;
              v17 = (volatile signed __int32 *)BaseAddress;
              v15 = v42;
            }
            Ptr = (_RTL_SRWLOCK *)*((_QWORD *)v17 + 9);
          }
          else
          {
            Ptr = (_RTL_SRWLOCK *)Ptr->Ptr;
          }
          if ( Ptr != v13 )
          {
            v16 = (__int64)&Ptr[-9];
            BaseAddress = &Ptr[-9];
            if ( LODWORD(Ptr[-1].Ptr) == v15 )
            {
              continue;
            }
          }
          goto LABEL_21;
        }
      }
      Ptr = (_RTL_SRWLOCK *)Ptr->Ptr;
    }
LABEL_21:
    if ( !*(_DWORD *)v50 && *(HANDLE *)(v50 + 8) == ConnectionRequest->ClientId.UniqueProcess )
    {
      v10 = SmpSearchKnownSubSysDatabase(v15, (__int64)v51);
      v51[0] = 1;
      LODWORD(UniqueProcess) = LODWORD(p_ClientId->DoNotUseThisField);
      if ( v10 )
      {
        SmpLogFailure((__int64)"SmpHandleConnectionRequest", 1021, 0);
        AcceptConnection = 0;
      }
      else
      {
        v10 = SmpSearchKnownSubSysDatabase(v42, (__int64)v51);
        if ( v10 )
        {
          SmpLogFailure((__int64)"SmpHandleConnectionRequest", 1031, 0);
          AcceptConnection = 0;
        }
        else if ( KnownSubSys )
        {
          *((_DWORD *)KnownSubSys + 16) = v42;
          v10 = KnownSubSys;
          v18 = KnownSubSys;
          *((_QWORD *)KnownSubSys + 4) = ProcessHandle;
          *((_DWORD *)KnownSubSys + 6) = LODWORD(p_ClientId->DoNotUseThisField);
          KnownSubSys = 0LL;
          ProcessHandle = 0LL;
          SmpAddKnownSubSys((__int64)&v48, v18);
          v5 = 1;
        }
        else
        {
          SmpLogFailure((__int64)"SmpHandleConnectionRequest", 1041, 0);
          AcceptConnection = 0;
        }
      }
    }
    v19 = v49 + 2;
    if ( (_DWORD)v48 == 1 )
    {
      RtlReleaseSRWLockShared(v19);
    }
    else
    {
      RtlReleaseSRWLockExclusive(v19);
    }
    goto LABEL_33;
  }
  if ( *(HANDLE *)(v11 + 56) != v12 )
  {
LABEL_33:
    v20 = 0;
    goto LABEL_34;
  }
  v20 = 8;
  v5 = 1;
LABEL_34:
  v40 = v5;
  v21 = v5;
  v39 = v5;
  v22 = v10;
  v46 = (_RTL_SRWLOCK *)p_Ptr;
  v23 = p_Ptr;
  LODWORD(BaseAddress) = v20;
  v24 = v20;
  v41 = v20;
  if ( v10 )
  {
    v39 = v21;
    LOBYTE(v41) = v20;
    if ( !AcceptConnection )
    {
LABEL_48:
      v25 = 0LL;
      goto LABEL_60;
    }
    if ( (v10[2] & 1) == 0 )
    {
      LODWORD(UniqueProcess) = LODWORD(p_ClientId->DoNotUseThisField);
      v51[0] = 1;
      v52 = 0LL;
      KnownSubSys = SmpSearchKnownSubSysDatabase(v42, (__int64)v51);
      if ( KnownSubSys )
      {
        AcceptConnection = 0;
        SmpLogFailure((__int64)"SmpHandleConnectionRequest", 1105, 0);
        v39 = v40;
        LOBYTE(v41) = (_BYTE)BaseAddress;
        goto LABEL_48;
      }
      v24 = (int)BaseAddress;
      v23 = p_Ptr;
      v21 = v40;
    }
    _m_prefetchw((const void *)(v10 + 2));
    v39 = v21;
    p_Ptr = v23;
    v41 = v24;
    if ( (_InterlockedOr(v10 + 2, 2u) & 2) != 0 )
    {
      AcceptConnection = 0;
      SmpLogFailure((__int64)"SmpHandleConnectionRequest", 1125, 0);
      p_Ptr = &v46->Ptr;
      v39 = v40;
      LOBYTE(v41) = (_BYTE)BaseAddress;
      goto LABEL_48;
    }
  }
  else if ( !AcceptConnection )
  {
    goto LABEL_48;
  }
LABEL_50:
  Heap = (_RTL_SRWLOCK *)RtlAllocateHeap(
                           *(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL),
                           SmBaseTag + 0x80000,
                           0x28uLL);
  v25 = Heap;
  if ( Heap )
  {
    RtlInitializeSRWLock(Heap + 3);
    LODWORD(v25[1].Ptr) = 0;
    if ( v22 )
    {
      v27 = v41 | 0x10;
      v25[4].Ptr = (PVOID)v22;
      LOBYTE(v41) = v41 | 0x10;
    }
    else
    {
      v28 = ProcessHandle;
      if ( v41 )
      {
        v28 = p_Ptr;
      }
      v25[4].Ptr = v28;
      v27 = v41;
    }
    LODWORD(v25->Ptr) = v27;
    Buffer->ValidAttributes |= 0x20000000u;
    v25[2].Ptr = 0LL;
    RtlAcquireSRWLockExclusive(v25 + 3);
  }
  else
  {
    AcceptConnection = 0;
    v29 = (unsigned __int8)v45;
    if ( v39 )
    {
      v29 = 1;
    }
    v45 = v29;
  }
LABEL_60:
  v30 = NtAlpcAcceptConnectPort(
          &PortHandlea,
          ConnectionPortHandle,
          0,
          0LL,
          0LL,
          v25,
          ConnectionRequest,
          Buffer,
          AcceptConnection);
  if ( !AcceptConnection )
  {
    goto LABEL_92;
  }
  if ( v30 >= 0 )
  {
    HIDWORD(v25->Ptr) = *((_DWORD *)AlpcGetMessageAttribute(Buffer, 0x20000000u) + 4);
    v25[2].Ptr = PortHandlea;
    RtlReleaseSRWLockExclusive(v25 + 3);
    if ( v22 )
    {
      Buffer = 0LL;
      *(_WORD *)(&PortAttributes.SecurityQos.EffectiveOnly + 1) = 0;
      memset(&PortAttributes.MemoryBandwidth, 0, 48);
      ConnectionRequest[7].u1.s1.TotalLength = 0;
      RtlInitUnicodeStringEx(&DestinationString, (PCWSTR)&ConnectionRequest[1].u2);
      PortAttributes.Flags = 0;
      *(_DWORD *)&PortAttributes.SecurityQos.ContextTrackingMode = 257;
      memset(&PortAttributes.MemoryBandwidth, 0, 48);
      PortAttributes.SecurityQos.Length = 12;
      PortAttributes.SecurityQos.ImpersonationLevel = SecurityIdentification;
      PortAttributes.MaxMessageLength = 288LL;
      v31 = NtAlpcConnectPort(
              (PHANDLE)&Buffer,
              &DestinationString,
              0LL,
              &PortAttributes,
              0x20000u,
              0LL,
              0LL,
              0LL,
              0LL,
              0LL,
              0LL);
      if ( v31 >= 0 )
      {
        *((_QWORD *)v22 + 5) = Buffer;
      }
      else
      {
        memset_0(v59, 0, 0xE0uLL);
        if ( DestinationString.Buffer )
        {
          v32 = 64LL;
          v33 = (char *)DestinationString.Buffer - v60;
          v34 = v60;
          do
          {
            if ( v32 == -2147483582 )
            {
              break;
            }
            v35 = *(_WORD *)((char *)v34 + v33);
            if ( !v35 )
            {
              break;
            }
            *v34++ = v35;
            --v32;
          }
          while ( v32 );
          v36 = v34 - 1;
          if ( v32 )
          {
            v36 = v34;
          }
          *v36 = 0;
        }
        SmpInternalLogFailure((__int64)"SmpHandleConnectionRequest", 1257, v31, (__int64)v59);
      }
      if ( p_Ptr )
      {
        NtSetEvent(p_Ptr[5], 0LL);
      }
      if ( (v22[2] & 1) != 0 )
      {
        p_ClientId = (_PORT_MESSAGE::$C6BC508B531A81D74C33985719C23F49 *)&ConnectionRequest->ClientId;
      }
      v37 = (_RTL_SRWLOCK *)(SmpKnownSubSysTable + 24LL * (v22[16] & 0x1F));
      RtlAcquireSRWLockExclusive(v37 + 2);
      if ( (v22[2] & 1) != 0 )
      {
        *((_PORT_MESSAGE::$C6BC508B531A81D74C33985719C23F49 *)v22 + 3) = *p_ClientId;
      }
      else
      {
        *((_DWORD *)v22 + 6) = LODWORD(p_ClientId->DoNotUseThisField);
      }
      RtlReleaseSRWLockExclusive(v37 + 2);
      if ( *((_QWORD *)v22 + 2) )
      {
        v38 = (HANDLE *)_InterlockedExchange64((volatile __int64 *)v22 + 2, 0LL);
        if ( v38 )
        {
          if ( *(_DWORD *)v38 )
          {
            NtSetEvent(v38[1], 0LL);
          }
          else
          {
            SmpDisposeSubSysSynch(v38);
          }
        }
      }
      RtlWakeAllConditionVariable(&SmpSubSysReadyCondition);
      v22 = 0LL;
    }
    else if ( (v41 & 8) != 0 )
    {
      p_Ptr = 0LL;
    }
    else if ( ProcessHandle )
    {
      ProcessHandle = 0LL;
    }
LABEL_92:
    if ( !(_BYTE)v45 )
    {
      goto LABEL_96;
    }
    goto LABEL_93;
  }
  RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v25);
  if ( !v39 )
  {
    goto LABEL_92;
  }
LABEL_93:
  if ( v22 )
  {
    SmpDeleteSubSys((char *)v22);
  }
  SmpDestroyControlBlock(p_Ptr, 1);
LABEL_96:
  if ( ProcessHandle )
  {
    NtClose(ProcessHandle);
  }
  if ( v22 )
  {
    SmpDereferenceKnownSubSys(v22);
  }
  if ( KnownSubSys )
  {
    SmpDereferenceKnownSubSys(KnownSubSys);
  }
  if ( p_Ptr )
  {
    SmpReleaseControlBlock((char *)p_Ptr);
  }
}
