/*
 * XREFs of StorEtwIORequestDispatch
 * Callers:
 *     RaDriverScsiIrp
 *     RaidUnitSubmitIrpRequest
 *     RaUnitScsiIrp
 *     StorUnitStartBypassIo
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0puxipu_EtwWriteTransfer
 *     StRtlIoStorInfoGetNvCachePriority
 */

char __fastcall StorEtwIORequestDispatch(_IRP *a1)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r15
  _LARGE_INTEGER ByteOffset; // rbx
  unsigned int Length; // r12d
  char SecurityQos; // si
  char v6; // r13
  __int64 AccessState; // rdi
  __int64 v8; // rcx
  _IO_SECURITY_CONTEXT *SecurityContext; // r8
  __int64 SecurityQos_low; // rax
  unsigned int FullCreateOptions; // r15d
  char *v12; // rdx
  _IO_SECURITY_CONTEXT *v13; // r11
  unsigned __int64 DesiredAccess; // r10
  _IO_SECURITY_CONTEXT *v15; // rdx
  char v16; // dl
  __int64 v17; // r8
  const EVENT_DESCRIPTOR *v18; // rdx
  char v20; // [rsp+40h] [rbp-40h]
  unsigned __int8 v21; // [rsp+50h] [rbp-30h] BYREF
  char v22; // [rsp+51h] [rbp-2Fh]
  unsigned int v23; // [rsp+54h] [rbp-2Ch]
  _LARGE_INTEGER v24; // [rsp+58h] [rbp-28h]
  unsigned int v25; // [rsp+60h] [rbp-20h]
  GUID Guid; // [rsp+68h] [rbp-18h] BYREF

  CurrentStackLocation = a1->Tail.Overlay.CurrentStackLocation;
  v21 = -1;
  ByteOffset.QuadPart = 0LL;
  Length = 0;
  v24.QuadPart = 0LL;
  v23 = 0;
  SecurityQos = 0;
  Guid = 0LL;
  v6 = 0;
  AccessState = 0LL;
  IoGetActivityIdIrp(a1, &Guid);
  LOBYTE(v8) = CurrentStackLocation->MajorFunction;
  if ( CurrentStackLocation->MajorFunction != 15 )
  {
    if ( (_BYTE)v8 == 3 )
    {
      SecurityQos = 40;
    }
    else
    {
      if ( (_BYTE)v8 != 4 )
      {
LABEL_45:
        v17 = *((unsigned int *)CurrentStackLocation->DeviceObject->DeviceExtension + 233);
        if ( (_DWORD)v17 )
        {
          ByteOffset.QuadPart /= v17;
          Length /= (unsigned int)v17;
        }
        v16 = -1;
        goto LABEL_48;
      }
      SecurityQos = 42;
    }
    Length = CurrentStackLocation->Parameters.Read.Length;
    AccessState = (__int64)a1;
    ByteOffset = CurrentStackLocation->Parameters.Read.ByteOffset;
    goto LABEL_45;
  }
  SecurityContext = a1->Tail.Overlay.CurrentStackLocation->Parameters.Create.SecurityContext;
  LOBYTE(SecurityQos_low) = BYTE2(SecurityContext->SecurityQos);
  if ( (_BYTE)SecurityQos_low != 40 )
  {
    v6 = BYTE2(SecurityContext->AccessState);
    v12 = (char *)&SecurityContext[3];
    SecurityQos = (char)SecurityContext[3].SecurityQos;
    FullCreateOptions = BYTE2(SecurityContext->SecurityQos);
    AccessState = (__int64)SecurityContext[2].AccessState;
    goto LABEL_28;
  }
  FullCreateOptions = SecurityContext->FullCreateOptions;
  v12 = 0LL;
  v22 = 0;
  if ( FullCreateOptions )
  {
    goto LABEL_26;
  }
  LODWORD(SecurityQos_low) = SecurityContext[2].AccessState;
  v25 = SecurityQos_low;
  if ( !(_DWORD)SecurityQos_low )
  {
    goto LABEL_24;
  }
  v13 = SecurityContext + 5;
  while ( 1 )
  {
    SecurityQos_low = LODWORD(v13->SecurityQos);
    if ( (unsigned int)SecurityQos_low >= 0x80 )
    {
      DesiredAccess = SecurityContext->DesiredAccess;
      if ( (unsigned int)SecurityQos_low < (unsigned int)DesiredAccess )
      {
        break;
      }
    }
LABEL_19:
    LODWORD(AccessState) = AccessState + 1;
    v13 = (_IO_SECURITY_CONTEXT *)((char *)v13 + 4);
    if ( (unsigned int)AccessState >= v25 )
    {
      goto LABEL_24;
    }
  }
  if ( *(_DWORD *)((char *)&SecurityContext->SecurityQos + SecurityQos_low) != 64 )
  {
    v8 = (unsigned int)(*(_DWORD *)((char *)&SecurityContext->SecurityQos + SecurityQos_low) - 65);
    if ( *(_DWORD *)((char *)&SecurityContext->SecurityQos + SecurityQos_low) == 65 )
    {
      v8 = SecurityQos_low + 56;
      if ( SecurityQos_low + 56 <= DesiredAccess )
      {
        v6 = *((_BYTE *)&SecurityContext->AccessState + SecurityQos_low + 2);
        v22 = 1;
        if ( !v6 )
        {
          goto LABEL_24;
        }
        v12 = (char *)&SecurityContext[1] + SecurityQos_low;
      }
    }
    else if ( *(_DWORD *)((char *)&SecurityContext->SecurityQos + SecurityQos_low) == 66 )
    {
      v8 = SecurityQos_low + 40;
      if ( SecurityQos_low + 40 <= DesiredAccess )
      {
        if ( !*(_DWORD *)((char *)&SecurityContext->AccessState + SecurityQos_low + 4) )
        {
          goto LABEL_24;
        }
        v15 = (_IO_SECURITY_CONTEXT *)((char *)SecurityContext + 32);
        goto LABEL_23;
      }
    }
    goto LABEL_18;
  }
  v8 = SecurityQos_low + 40;
  if ( SecurityQos_low + 40 > DesiredAccess )
  {
LABEL_18:
    if ( v22 )
    {
      goto LABEL_24;
    }
    goto LABEL_19;
  }
  v6 = *((_BYTE *)&SecurityContext->AccessState + SecurityQos_low + 2);
  if ( !v6 )
  {
    goto LABEL_24;
  }
  v15 = SecurityContext + 1;
LABEL_23:
  v12 = (char *)v15 + SecurityQos_low;
LABEL_24:
  if ( v12 )
  {
    SecurityQos = *v12;
  }
LABEL_26:
  AccessState = (__int64)SecurityContext[4].AccessState;
LABEL_28:
  if ( v12 )
  {
    if ( v6 == 16 )
    {
      HIBYTE(v24.QuadPart) = v12[2];
      BYTE6(v24.QuadPart) = v12[3];
      BYTE5(v24.QuadPart) = v12[4];
      BYTE4(v24.QuadPart) = v12[5];
      BYTE3(v24.QuadPart) = v12[6];
      BYTE2(v24.u.LowPart) = v12[7];
      BYTE1(v24.LowPart) = v12[8];
      LOBYTE(v24.LowPart) = v12[9];
      HIBYTE(v23) = v12[10];
      BYTE2(v23) = v12[11];
      BYTE1(v23) = v12[12];
      LOBYTE(SecurityQos_low) = v12[13];
    }
    else
    {
      BYTE3(v24.QuadPart) = v12[2];
      BYTE2(v24.u.LowPart) = v12[3];
      BYTE1(v24.LowPart) = v12[4];
      LOBYTE(v24.LowPart) = v12[5];
      BYTE1(v23) = v12[7];
      LOBYTE(SecurityQos_low) = v12[8];
    }
    ByteOffset = v24;
    LOBYTE(v23) = SecurityQos_low;
    Length = v23;
  }
  if ( AccessState )
  {
    LODWORD(SecurityQos_low) = StRtlIoStorInfoGetNvCachePriority(AccessState, &v21);
    v8 = v21;
    if ( (int)SecurityQos_low < 0 )
    {
      v8 = 255LL;
    }
    v16 = v8;
  }
  else
  {
    v16 = -1;
  }
  if ( !FullCreateOptions )
  {
LABEL_48:
    if ( ((SecurityQos - 8) & 0x5F) != 0 )
    {
      LOBYTE(SecurityQos_low) = SecurityQos - 10;
      if ( ((SecurityQos - 10) & 0x5F) != 0 )
      {
        return SecurityQos_low;
      }
      LODWORD(SecurityQos_low) = a1->Flags;
      if ( (SecurityQos_low & 0x42) != 0 )
      {
        if ( (byte_140176521 & 0x10) == 0 )
        {
          return SecurityQos_low;
        }
        v20 = v16;
        v18 = (const EVENT_DESCRIPTOR *)&EventPagingWriteRequest;
      }
      else
      {
        if ( (byte_140176521 & 4) == 0 )
        {
          return SecurityQos_low;
        }
        v20 = v16;
        v18 = (const EVENT_DESCRIPTOR *)&EventWriteRequest;
      }
    }
    else
    {
      LODWORD(SecurityQos_low) = a1->Flags;
      if ( (SecurityQos_low & 0x42) != 0 )
      {
        if ( (byte_140176521 & 8) == 0 )
        {
          return SecurityQos_low;
        }
        v20 = v16;
        v18 = (const EVENT_DESCRIPTOR *)&EventPagingReadRequest;
      }
      else
      {
        if ( (byte_140176521 & 2) == 0 )
        {
          return SecurityQos_low;
        }
        v20 = v16;
        v18 = (const EVENT_DESCRIPTOR *)&EventReadRequest;
      }
    }
    LOBYTE(SecurityQos_low) = McTemplateK0puxipu_EtwWriteTransfer(
                                v8,
                                v18,
                                &Guid,
                                a1,
                                SecurityQos,
                                Length,
                                ByteOffset.QuadPart,
                                AccessState,
                                v20);
  }
  return SecurityQos_low;
}
