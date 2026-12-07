/*
 * XREFs of HalpDispatchPnp
 * Callers:
 *     <none>
 * Callees:
 *     HalpInitializeLateSystemActions
 *     HalpInitSystemHelper
 *     HalpPassIrpFromFdoToPdo
 *     HalpQueryAcpiResourceRequirements
 *     HalpQueryDeviceRelations
 *     HalpQueryIdFdo
 *     HalpQueryIdPdo
 *     HalpQueryInterface
 *     HalpQueryResources
 *     IofCompleteRequest
 */

NTSTATUS __fastcall HalpDispatchPnp(_QWORD *SiloContext, PIRP Irp)
{
  _DWORD *v2; // r8
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  unsigned int MinorFunction; // ecx
  unsigned int DeviceRelations; // eax
  unsigned int Status; // ebx
  NTSTATUS Interface; // eax
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  bool v21; // zf
  PIO_SECURITY_CONTEXT SecurityContext; // rcx
  unsigned int v23; // eax

  v2 = (_DWORD *)SiloContext[8];
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  if ( *v2 == 192 )
  {
    MinorFunction = CurrentStackLocation->MinorFunction;
    if ( MinorFunction <= 7 )
    {
      if ( MinorFunction == 7 )
      {
        DeviceRelations = HalpQueryDeviceRelations(
                            SiloContext,
                            CurrentStackLocation->Parameters.Read.Length,
                            &Irp->IoStatus.Information);
LABEL_5:
        Status = DeviceRelations;
        goto LABEL_6;
      }
      Status = 0;
      if ( !CurrentStackLocation->MinorFunction )
      {
        if ( v2[8] == 129 )
        {
          HalpInitializeLateSystemActions();
          HalpInitSystemHelper(0x19u, 26, 0LL);
        }
        goto LABEL_11;
      }
      v11 = MinorFunction - 1;
      if ( v11 )
      {
        v12 = v11 - 1;
        if ( v12 )
        {
          v13 = v12 - 1;
          if ( v13 )
          {
            v14 = v13 - 1;
            if ( v14 )
            {
              if ( v14 - 1 > 1 )
              {
                goto LABEL_7;
              }
            }
          }
        }
        goto LABEL_11;
      }
      Status = v2[8] != 132 ? 0xC0000001 : 0;
LABEL_6:
      if ( Status == -1073741637 )
      {
LABEL_7:
        Status = Irp->IoStatus.Status;
LABEL_8:
        IofCompleteRequest(Irp, 0);
        return Status;
      }
LABEL_11:
      Irp->IoStatus.Status = Status;
      goto LABEL_8;
    }
    v15 = MinorFunction - 8;
    if ( !v15 )
    {
      DeviceRelations = HalpQueryInterface(
                          (__int64)SiloContext,
                          &CurrentStackLocation->Parameters.Create.SecurityContext->SecurityQos,
                          CurrentStackLocation->Parameters.QueryInterface.Version,
                          (__int64)CurrentStackLocation->Parameters.CreatePipe.Parameters,
                          CurrentStackLocation->Parameters.QueryInterface.Size,
                          CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart,
                          &Irp->IoStatus.Information);
      goto LABEL_5;
    }
    v16 = v15 - 1;
    if ( !v16 )
    {
      SecurityContext = CurrentStackLocation->Parameters.Create.SecurityContext;
      if ( WORD1(SecurityContext->SecurityQos) != 1 )
      {
        goto LABEL_7;
      }
      v23 = HIDWORD(SecurityContext->SecurityQos) & 0xFFFFFEC3;
      SecurityContext->FullCreateOptions = 1;
      HIDWORD(SecurityContext->SecurityQos) = v23 | 0xC0;
      Status = 0;
      LODWORD(SecurityContext->AccessState) = -1;
      HIDWORD(SecurityContext->AccessState) = -1;
      HIDWORD(SecurityContext[1].AccessState) = 4;
      SecurityContext[1].DesiredAccess = 4;
      *(PSECURITY_QUALITY_OF_SERVICE *)((char *)&SecurityContext[2].SecurityQos + 4) = 0LL;
      HIDWORD(SecurityContext[2].AccessState) = 0;
      goto LABEL_6;
    }
    v17 = v16 - 1;
    if ( !v17 )
    {
      DeviceRelations = HalpQueryResources((__int64)SiloContext, &Irp->IoStatus.Information, (__int64)v2, 192LL);
      goto LABEL_5;
    }
    v18 = v17 - 1;
    if ( v18 )
    {
      v19 = v18 - 8;
      if ( !v19 )
      {
        DeviceRelations = HalpQueryIdPdo(
                            (__int64)SiloContext,
                            CurrentStackLocation->Parameters.Read.Length,
                            &Irp->IoStatus.Information);
        goto LABEL_5;
      }
      v20 = v19 - 1;
      if ( v20 )
      {
        v21 = v20 == 2;
        goto LABEL_41;
      }
    }
    else
    {
      if ( v2[8] == 129 )
      {
        DeviceRelations = HalpQueryAcpiResourceRequirements(
                            &Irp->IoStatus.Information,
                            (__int64)CurrentStackLocation,
                            (__int64)v2,
                            192LL);
        goto LABEL_5;
      }
      if ( v2[8] != 130 && v2[8] != 131 )
      {
        v21 = v2[8] == 132;
LABEL_41:
        if ( !v21 )
        {
          goto LABEL_7;
        }
      }
    }
    Status = 0;
    goto LABEL_11;
  }
  if ( *v2 != 193 )
  {
    Status = -1073741808;
    goto LABEL_11;
  }
  switch ( CurrentStackLocation->MinorFunction )
  {
    case 7u:
      Interface = HalpQueryDeviceRelations(
                    SiloContext,
                    CurrentStackLocation->Parameters.Read.Length,
                    &Irp->IoStatus.Information);
      break;
    case 8u:
      Interface = HalpQueryInterface(
                    (__int64)SiloContext,
                    &CurrentStackLocation->Parameters.Create.SecurityContext->SecurityQos,
                    CurrentStackLocation->Parameters.QueryInterface.Version,
                    (__int64)CurrentStackLocation->Parameters.CreatePipe.Parameters,
                    CurrentStackLocation->Parameters.QueryInterface.Size,
                    CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart,
                    &Irp->IoStatus.Information);
      break;
    case 0x13u:
      Interface = HalpQueryIdFdo(
                    (unsigned int)CurrentStackLocation->MinorFunction - 8,
                    CurrentStackLocation->Parameters.Read.Length,
                    &Irp->IoStatus.Information);
      break;
    default:
      return HalpPassIrpFromFdoToPdo((__int64)SiloContext, Irp);
  }
  Status = Interface;
  if ( (int)(Interface + 0x80000000) >= 0 && Interface != STATUS_NOT_SUPPORTED )
  {
    goto LABEL_11;
  }
  if ( Interface != STATUS_NOT_SUPPORTED )
  {
    Irp->IoStatus.Status = Interface;
  }
  return HalpPassIrpFromFdoToPdo((__int64)SiloContext, Irp);
}
