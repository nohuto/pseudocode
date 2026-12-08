/*
 * XREFs of NtfsSetupSubrequest
 * Callers:
 *     NtfsFixDataError
 *     NtfsPlanComplexIoRuns
 *     NtfsPrepareSimpleBuffers
 * Callees:
 *     _guard_dispatch_icall
 *     Feature_2893178168__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0ixqzr2_EtwWriteTransfer
 *     NtfsAdvanceMdl
 */

PIRP NtfsSetupSubrequest(__int64 a1, _IRP *a2, __int64 a3, ...)
{
  char v4; // r12
  __int16 v6; // r13
  __int64 v8; // r15
  PIRP Irp; // rdi
  PMDL MdlAddress; // rax
  char *UserBuffer; // rsi
  char *v12; // rsi
  _MDL *Mdl; // rax
  _IO_STACK_LOCATION *v14; // r12
  ULONG v15; // r15d
  int v16; // ecx
  _IO_STACK_LOCATION *v17; // rsi
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v22; // rcx
  void *v23; // rcx
  _IO_STACK_LOCATION *v24; // rax
  const EVENT_DESCRIPTOR *v25; // rdx
  UCHAR v26; // r9
  UCHAR v27; // r8
  LARGE_INTEGER v28; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // [rsp+80h] [rbp+8h]
  __int64 v30; // [rsp+98h] [rbp+20h] BYREF
  LARGE_INTEGER v31; // [rsp+A0h] [rbp+28h]
  __int64 v32; // [rsp+A8h] [rbp+30h]
  __int64 Length; // [rsp+B0h] [rbp+38h]
  __int64 v34; // [rsp+B8h] [rbp+40h]
  __int64 v35; // [rsp+C0h] [rbp+48h]
  va_list va1; // [rsp+C8h] [rbp+50h] BYREF
  va_list va; // [rsp+98h] [rbp+20h]

  va_start(va1, a3);
  va_start(va, a3);
  v30 = va_arg(va1, _QWORD);
  v31.QuadPart = va_arg(va1, _QWORD);
  v32 = va_arg(va1, _QWORD);
  Length = va_arg(va1, _QWORD);
  v34 = va_arg(va1, _QWORD);
  v35 = va_arg(va1, _QWORD);
  v4 = *(_BYTE *)(a1 + 12) & 1;
  v6 = v34;
  v8 = (unsigned int)v32;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( a2->AssociatedIrp.IrpCount
    || (**(_DWORD **)(a1 + 200) & 0x4000) == 0
    && ((unsigned int)Feature_2893178168__private_IsEnabledDeviceUsageNoInline()
     && (**(_DWORD **)(a1 + 200) & 0x2000) != 0
     || (_DWORD)v8
     || (v6 & 0x100) == 0) )
  {
    Irp = IoMakeAssociatedIrpEx(
            a2,
            a2->Tail.Overlay.CurrentStackLocation->DeviceObject,
            *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 224LL) + 76LL) + 1);
    if ( Irp )
    {
      MdlAddress = a2->MdlAddress;
      if ( MdlAddress )
      {
        UserBuffer = (char *)MdlAddress->StartVa + MdlAddress->ByteOffset;
      }
      else
      {
        UserBuffer = (char *)a2->UserBuffer;
      }
      v12 = &UserBuffer[v8];
      Mdl = IoAllocateMdl(v12, Length, 0, 0, Irp);
      if ( Mdl )
      {
        v15 = Length;
        IoBuildPartialMdl(a2->MdlAddress, Mdl, v12, Length);
        --Irp->CurrentLocation;
        v14 = CurrentStackLocation;
        v22 = (__int64)&Irp->Tail.Overlay.CurrentStackLocation[-1];
        Irp->Tail.Overlay.CurrentStackLocation = (_IO_STACK_LOCATION *)v22;
        *(_BYTE *)v22 = *(_BYTE *)(a1 + 28);
        *(_DWORD *)(v22 + 8) = v15;
        *(_QWORD *)(v22 + 24) = v30;
        *(_DWORD *)(v22 + 20) = CurrentStackLocation->Parameters.Read.Flags;
        v23 = *(void **)(*(_QWORD *)(a1 + 200) + 88LL);
        v24 = Irp->Tail.Overlay.CurrentStackLocation;
        v24[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)NtfsAssociatedIrpCompletionRoutine;
        v24[-1].Context = v23;
        v24[-1].Control = -32;
        goto LABEL_18;
      }
      IoFreeIrp(Irp);
    }
    if ( !v4 )
    {
      return 0LL;
    }
    **(_DWORD **)(a1 + 200) |= 0x4000u;
    if ( (v6 & 0x200) != 0 )
    {
      return 0LL;
    }
  }
  Irp = a2;
  if ( (_DWORD)v8 )
  {
    NtfsAdvanceMdl(a1, (__int64)a2->MdlAddress, v8);
  }
  v14 = CurrentStackLocation;
  v15 = Length;
LABEL_18:
  v16 = *(_DWORD *)(a3 + 200);
  v17 = Irp->Tail.Overlay.CurrentStackLocation;
  if ( v16 < 0 && *(_DWORD *)(a3 + 256) == 128 )
  {
    v18 = *(_QWORD *)(a3 + 504);
    if ( v18 )
    {
      if ( (v35 & 6) == 0
        && ((v16 & 0x6000000) == 0
         || (v16 & 0x2000000) != 0 && *(_QWORD *)(a3 + 632) > v30
         || (v16 & 0x4000000) != 0 && *(_QWORD *)(a3 + 632) <= v30) )
      {
        if ( qword_140099A20 )
        {
          if ( (int)qword_140099A20(
                      (__int64 *)va,
                      *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a3 + 184) + 96LL) + 364LL),
                      v18,
                      Irp) < 0 )
          {
            if ( Irp != a2 )
            {
              IoFreeIrp(Irp);
            }
            return 0LL;
          }
          if ( *(_BYTE *)(a1 + 28) == 4 )
          {
            if ( (Microsoft_Windows_NtfsEnableBits & 0x2000000) != 0 )
            {
              v25 = (const EVENT_DESCRIPTOR *)&EFS_OFFLOADING_WRITE_FILE;
LABEL_38:
              McTemplateK0ixqzr2_EtwWriteTransfer(
                v19,
                v25,
                v20,
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 184) + 96LL) + 440LL),
                *(_QWORD *)(*(_QWORD *)(a3 + 184) + 8LL));
            }
          }
          else if ( (Microsoft_Windows_NtfsEnableBits & 0x2000000) != 0 )
          {
            v25 = (const EVENT_DESCRIPTOR *)&EFS_OFFLOADING_READ_FILE;
            goto LABEL_38;
          }
        }
      }
    }
  }
  v26 = *(_BYTE *)(a1 + 28);
  v27 = v6 | 4;
  if ( (*(_DWORD *)(a1 + 12) & 0x1000008) == 0 )
  {
    v27 = v6;
  }
  v17[-1].MajorFunction = v26;
  v17[-1].Flags = v27;
  v17[-1].Parameters.Read.Length = v15;
  if ( (**(_DWORD **)(a1 + 200) & 0x1000) != 0 )
  {
    v28.QuadPart = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 11784LL) + 40LL) + v31.QuadPart;
  }
  else
  {
    v28 = v31;
  }
  v17[-1].Parameters.Read.ByteOffset = v28;
  v17[-1].Parameters.Read.Flags = v14->Parameters.Read.Flags;
  if ( v26 == 3 && (*(_DWORD *)(a1 + 16) & 0x40) != 0 )
  {
    v17[-1].Flags = v27 | 1;
    v17[-1].Parameters.Create.Options = *(unsigned __int8 *)(a1 + 452) | 0x52434E00;
  }
  return Irp;
}
