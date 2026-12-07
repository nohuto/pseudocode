/*
 * XREFs of PiSwPdoPnPDispatch
 * Callers:
 *     <none>
 * Callees:
 *     _PnpStringFromGuid
 *     ExAllocatePool2
 *     ExReleaseResourceLite
 *     IofCompleteRequest
 *     KeLeaveCriticalRegion
 *     PiSwCompleteCreate
 *     PiSwDestroyDeviceObject
 *     PiSwDeviceInterfacesUpdateState
 *     PiSwDeviceMakeCompatibleIds
 *     PiSwLock
 *     PiSwProcessRemove
 *     PnpAllocateMultiSZ
 *     PnpAllocatePWSTR
 *     PsReferenceSiloContext
 */

__int64 __fastcall PiSwPdoPnPDispatch(struct _DEVICE_OBJECT *SiloContext, PIRP Irp)
{
  _DWORD *DeviceExtension; // rdi
  NTSTATUS Status; // ebx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  __int64 MinorFunction; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r8
  _QWORD *v11; // r10
  ULONG v12; // ecx
  ULONG v13; // ecx
  void *v14; // rcx
  NTSTATUS MultiSZ; // eax
  int v16; // ecx
  __int64 v17; // rcx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  _QWORD *v22; // rax
  ULONG_PTR v23; // rbx
  __int64 v24; // rdx
  ULONG Length; // ecx
  _WORD *v26; // rcx
  unsigned __int64 v27; // rdx
  __int64 v29; // rcx
  int v30; // ecx
  int v31; // ecx
  __int64 v32; // rcx
  int v33; // edx
  char v34; // cl
  char v35; // si
  int v36; // eax
  char v37; // si
  PIO_SECURITY_CONTEXT SecurityContext; // r8
  __m128i si128; // xmm0
  int v40; // ecx
  int v41; // edx
  unsigned int v42; // ecx
  unsigned int v43; // edx
  ULONG_PTR v44; // rdx
  GUID *v45; // rax
  ULONG v46; // ecx
  ULONG v47; // ecx
  wchar_t *Pool2; // rax
  __int64 v49; // rax

  DeviceExtension = SiloContext->DeviceExtension;
  Status = Irp->IoStatus.Status;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  if ( (DeviceExtension[2] & 0x10) != 0 )
  {
    Status = STATUS_NO_SUCH_DEVICE;
    goto LABEL_31;
  }
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( (unsigned int)MinorFunction > 9 )
  {
    v8 = (unsigned int)(MinorFunction - 12);
    if ( !(_DWORD)v8 )
    {
      PiSwLock(v8, Irp);
      v24 = *(_QWORD *)DeviceExtension;
      if ( *(_QWORD *)DeviceExtension )
      {
        Length = CurrentStackLocation->Parameters.Read.Length;
        if ( Length )
        {
          if ( Length != 1 )
          {
            goto LABEL_30;
          }
          v26 = *(_WORD **)(v24 + 56);
        }
        else
        {
          v26 = *(_WORD **)(v24 + 48);
        }
        if ( !v26 )
        {
          goto LABEL_30;
        }
        v27 = 0x7FFFFFFFLL;
        goto LABEL_28;
      }
LABEL_57:
      Status = STATUS_NO_SUCH_DEVICE;
      goto LABEL_30;
    }
    v9 = (unsigned int)(v8 - 7);
    if ( !(_DWORD)v9 )
    {
      PiSwLock(v9, Irp);
      v11 = *(_QWORD **)DeviceExtension;
      if ( *(_QWORD *)DeviceExtension )
      {
        v12 = CurrentStackLocation->Parameters.Read.Length;
        if ( v12 )
        {
          v13 = v12 - 1;
          if ( !v13 )
          {
            v14 = (void *)v11[3];
            if ( v14 )
            {
              MultiSZ = PnpAllocateMultiSZ(v14, 0x7FFFFFFFLL, v10, &Irp->IoStatus.Information);
LABEL_29:
              Status = MultiSZ;
            }
LABEL_30:
            ExReleaseResourceLite(&PiSwLockObj);
            KeLeaveCriticalRegion();
            goto LABEL_31;
          }
          v46 = v13 - 1;
          if ( !v46 )
          {
            MultiSZ = PiSwDeviceMakeCompatibleIds(*(_QWORD *)DeviceExtension, &Irp->IoStatus.Information);
            goto LABEL_29;
          }
          v47 = v46 - 1;
          if ( v47 )
          {
            if ( v47 != 2 || !v11[5] )
            {
              goto LABEL_30;
            }
            Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x4EuLL, 'WpnP');
            Irp->IoStatus.Information = (ULONG_PTR)Pool2;
            if ( !Pool2 )
            {
              Status = STATUS_INSUFFICIENT_RESOURCES;
              goto LABEL_30;
            }
            MultiSZ = PnpStringFromGuid(*(int **)(*(_QWORD *)DeviceExtension + 40LL), Pool2);
            goto LABEL_29;
          }
          v26 = (_WORD *)v11[2];
          v27 = 200LL;
        }
        else
        {
          v26 = (_WORD *)v11[1];
          v27 = 200LL;
        }
LABEL_28:
        MultiSZ = PnpAllocatePWSTR(v26, v27, 0x57706E50u, (PVOID *)&Irp->IoStatus.Information);
        goto LABEL_29;
      }
      goto LABEL_57;
    }
    v29 = (unsigned int)(v9 - 1);
    if ( (_DWORD)v29 )
    {
      v30 = v29 - 1;
      if ( v30 )
      {
        v31 = v30 - 1;
        if ( !v31 )
        {
          Status = CurrentStackLocation->Parameters.SetLock.Lock != 0 ? 0xC00000BB : 0;
          goto LABEL_31;
        }
        v32 = (unsigned int)(v31 - 1);
        if ( (_DWORD)v32 )
        {
          if ( (_DWORD)v32 != 2 )
          {
            goto LABEL_31;
          }
          PiSwCompleteCreate(SiloContext, (__int64)Irp);
          goto LABEL_45;
        }
        PiSwLock(v32, Irp);
        v33 = DeviceExtension[2] | 4;
        DeviceExtension[2] = v33;
        v34 = v33;
        if ( (v33 & 8) != 0 )
        {
          v49 = *(_QWORD *)DeviceExtension;
          if ( *(_QWORD *)DeviceExtension )
          {
            if ( *(struct _DEVICE_OBJECT **)(v49 + 120) == SiloContext && (*(_DWORD *)(v49 + 4) & 2) != 0 )
            {
              v34 = v33 | 0x40;
              DeviceExtension[2] = v33 | 0x40;
            }
          }
        }
        v35 = (v34 & 8) != 0 && (v34 & 0x40) == 0;
        PiSwProcessRemove((__int64)SiloContext, v35);
        goto LABEL_44;
      }
      v45 = (GUID *)ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, 'WpnP');
      if ( v45 )
      {
        *(_DWORD *)&v45[1].Data2 = 0;
        v45[1].Data1 = 15;
        *v45 = GUID_BUS_TYPE_SW_DEVICE;
        Irp->IoStatus.Information = (ULONG_PTR)v45;
        goto LABEL_45;
      }
LABEL_62:
      Status = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_31;
    }
    PiSwLock(v29, Irp);
    if ( !*(_QWORD *)DeviceExtension )
    {
      goto LABEL_57;
    }
    v44 = Irp->IoStatus.Information | 2;
    if ( (*(_DWORD *)(*(_QWORD *)DeviceExtension + 64LL) & 4) == 0 )
    {
      v44 = Irp->IoStatus.Information & 0xFFFFFFFFFFFFFFFDuLL;
    }
    Irp->IoStatus.Information = v44;
LABEL_48:
    Status = 0;
    goto LABEL_30;
  }
  if ( (_DWORD)MinorFunction == 9 )
  {
    PiSwLock(MinorFunction, Irp);
    if ( !*(_QWORD *)DeviceExtension )
    {
      goto LABEL_57;
    }
    SecurityContext = CurrentStackLocation->Parameters.Create.SecurityContext;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    SecurityContext->DesiredAccess = 0;
    SecurityContext->FullCreateOptions = 1;
    *(__m128i *)&SecurityContext[1].SecurityQos = si128;
    SecurityContext[1].DesiredAccess = _mm_cvtsi128_si32(si128);
    SecurityContext[1].FullCreateOptions = 0;
    LODWORD(SecurityContext[2].SecurityQos) = 0;
    v40 = HIDWORD(SecurityContext->SecurityQos) | 0x240;
    HIDWORD(SecurityContext->SecurityQos) = v40;
    v41 = v40 ^ ((unsigned __int8)v40 ^ (unsigned __int8)(16 * *(_DWORD *)(*(_QWORD *)DeviceExtension + 64LL))) & 0x10;
    HIDWORD(SecurityContext->SecurityQos) = v41;
    v42 = v41 & 0xFFFFFF7F | ((*(_DWORD *)(*(_QWORD *)DeviceExtension + 64LL) & 2) << 6);
    HIDWORD(SecurityContext->SecurityQos) = v42;
    v43 = v42 & 0xFFFDFFFF | ((*(_DWORD *)(*(_QWORD *)DeviceExtension + 64LL) & 4) << 15);
    HIDWORD(SecurityContext->SecurityQos) = v43;
    HIDWORD(SecurityContext->SecurityQos) = v43 & 0xFFFFFEFF | ~(32
                                                               * (unsigned __int16)*(_DWORD *)(*(_QWORD *)DeviceExtension
                                                                                             + 64LL)) & 0x100;
    goto LABEL_48;
  }
  if ( !CurrentStackLocation->MinorFunction )
  {
    PiSwLock(MinorFunction, Irp);
    if ( (DeviceExtension[2] & 1) == 0 )
    {
      Status = PiSwDeviceInterfacesUpdateState(*(_QWORD *)DeviceExtension, 1u);
      if ( Status < 0 )
      {
        PiSwDeviceInterfacesUpdateState(*(_QWORD *)DeviceExtension, 0);
      }
      else
      {
        DeviceExtension[2] |= 1u;
      }
      goto LABEL_30;
    }
    goto LABEL_48;
  }
  v16 = MinorFunction - 1;
  if ( !v16 )
  {
LABEL_45:
    Status = 0;
    goto LABEL_31;
  }
  v17 = (unsigned int)(v16 - 1);
  if ( !(_DWORD)v17 )
  {
    PiSwLock(v17, Irp);
    v36 = DeviceExtension[2] | 2;
    DeviceExtension[2] = v36;
    v37 = (v36 & 8) != 0 && (v36 & 0x40) == 0;
    PiSwProcessRemove((__int64)SiloContext, v37);
    if ( !v37 )
    {
      PiSwDestroyDeviceObject(SiloContext);
    }
LABEL_44:
    ExReleaseResourceLite(&PiSwLockObj);
    KeLeaveCriticalRegion();
    goto LABEL_45;
  }
  v18 = v17 - 1;
  if ( !v18 )
  {
    goto LABEL_45;
  }
  v19 = v18 - 1;
  if ( !v19 )
  {
    goto LABEL_45;
  }
  v20 = v19 - 1;
  if ( !v20 )
  {
    goto LABEL_45;
  }
  v21 = v20 - 1;
  if ( !v21 )
  {
    goto LABEL_45;
  }
  if ( v21 == 1 && CurrentStackLocation->Parameters.Read.Length == 4 )
  {
    v22 = ExAllocatePool2(POOL_FLAG_PAGED, 0x10uLL, 'WpnP');
    v23 = (ULONG_PTR)v22;
    if ( !v22 )
    {
      goto LABEL_62;
    }
    *(_DWORD *)v22 = 1;
    v22[1] = SiloContext;
    PsReferenceSiloContext(SiloContext);
    Irp->IoStatus.Information = v23;
    goto LABEL_45;
  }
LABEL_31:
  Irp->IoStatus.Status = Status;
  IofCompleteRequest(Irp, 0);
  return (unsigned int)Status;
}
