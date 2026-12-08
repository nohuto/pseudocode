/*
 * XREFs of IopQueryNameInternal
 * Callers:
 *     IopQueryName
 *     IoQueryFileDosDeviceName
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IofCallDriver
 *     IoGetRelatedDeviceObject
 *     IopAllocateIrpExReturn
 *     IopExceptionFilterMode
 *     IopQueryXxxInformation
 *     IopQueueThreadIrp
 *     IoVolumeDeviceToDosName
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     memmove
 *     ObfDereferenceObject
 *     ObQueryNameStringMode
 *     PsReferenceSiloContext
 */

__int64 __fastcall IopQueryNameInternal(
        struct _FILE_OBJECT *a1,
        __int64 a2,
        char a3,
        UNICODE_STRING *a4,
        unsigned int NumberOfBytes,
        ULONG *a6,
        unsigned __int8 a7)
{
  struct _FILE_OBJECT *v9; // rax
  UNICODE_STRING *v10; // r14
  unsigned int v11; // edi
  UNICODE_STRING *v13; // rsi
  PDEVICE_OBJECT v14; // rcx
  int NameStringMode; // ebx
  unsigned int v16; // edx
  char v17; // al
  UNICODE_STRING *v18; // r13
  char v19; // cl
  ULONG v20; // eax
  struct _FILE_OBJECT *v21; // r10
  UNICODE_STRING *v22; // rbx
  char v23; // dl
  UNICODE_STRING *v24; // rbx
  _SLIST_ENTRY *Irp; // rax
  IRP *v26; // rdi
  __int64 v27; // rcx
  int v28; // ecx
  UNICODE_STRING *v29; // rdx
  unsigned int v30; // r8d
  __int64 v31; // rdi
  unsigned int Length; // eax
  ULONG Characteristics; // eax
  UNICODE_STRING *Pool2; // rax
  ULONG v36; // ecx
  const wchar_t *v37; // rdx
  unsigned __int16 v38; // ax
  __int64 v39; // [rsp+40h] [rbp-A8h] BYREF
  UNICODE_STRING *v40; // [rsp+48h] [rbp-A0h]
  PVOID P; // [rsp+50h] [rbp-98h]
  int Buffer_high; // [rsp+58h] [rbp-90h]
  void *v43; // [rsp+60h] [rbp-88h]
  PDEVICE_OBJECT DeviceObject; // [rsp+68h] [rbp-80h]
  __int128 v45; // [rsp+70h] [rbp-78h] BYREF
  _KEVENT Event; // [rsp+80h] [rbp-68h] BYREF
  _OWORD v47[5]; // [rsp+98h] [rbp-50h] BYREF
  bool v49; // [rsp+F8h] [rbp+10h]
  char v50; // [rsp+F8h] [rbp+10h]
  ULONG NumberOfBytesa; // [rsp+110h] [rbp+28h]
  unsigned int NumberOfBytesb; // [rsp+110h] [rbp+28h]

  v9 = a1;
  LODWORD(v39) = 0;
  v10 = 0LL;
  P = 0LL;
  v49 = 0;
  v47[0] = 0LL;
  v11 = 16;
  if ( NumberOfBytes >= 0x10 )
  {
    v11 = NumberOfBytes;
  }
  if ( a7 == 1 )
  {
    Pool2 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_PAGED, v11, '2NoI');
    v10 = Pool2;
    P = Pool2;
    if ( !Pool2 )
    {
      NameStringMode = -1073741670;
      goto LABEL_45;
    }
    v13 = Pool2;
    v9 = a1;
  }
  else
  {
    v13 = (UNICODE_STRING *)v47;
    if ( NumberOfBytes >= 0x10 )
    {
      v13 = a4;
    }
  }
  v14 = v9->DeviceObject;
  if ( !a3 )
  {
    goto LABEL_7;
  }
  Characteristics = v14->Characteristics;
  if ( (Characteristics & 0x10) != 0 )
  {
    v36 = v14->Characteristics;
    v37 = L"\\\\?\\vmsmb";
    if ( (Characteristics & 0x80000) == 0 )
    {
      v37 = L"\\";
    }
    v38 = 20;
    if ( (v36 & 0x80000) == 0 )
    {
      v38 = 4;
    }
    LODWORD(v39) = v38 + 16;
    if ( (unsigned int)v39 > v11 )
    {
      goto LABEL_76;
    }
    NameStringMode = 0;
    v13->Length = v38 - 2;
    v13->MaximumLength = v38;
    v13->Buffer = &v13[1].Length;
    memmove(&v13[1], v37, v38);
    v16 = v39;
  }
  else
  {
    NameStringMode = IoVolumeDeviceToDosName(v14, v13);
    v16 = v13->Length + 18;
    LODWORD(v39) = v16;
  }
  NumberOfBytesa = v16;
  if ( NameStringMode < 0 )
  {
LABEL_76:
    v14 = a1->DeviceObject;
LABEL_7:
    NameStringMode = ObQueryNameStringMode((struct _FILE_OBJECT *)v14, (__int64)v13, v11, (ULONG *)&v39, 0);
    v16 = v39;
    v17 = 0;
    NumberOfBytesa = v39;
    goto LABEL_8;
  }
  v17 = 1;
LABEL_8:
  if ( NameStringMode < 0 )
  {
    if ( NameStringMode != -1073741820 )
    {
      goto LABEL_45;
    }
  }
  else if ( !v17 )
  {
    v49 = v13->Length == 0;
  }
  v18 = a4 + 1;
  v43 = v18;
  v19 = a3;
  if ( a3 && v17 )
  {
    if ( v11 < v16 )
    {
      Length = v11 - 16;
    }
    else
    {
      Length = v13->Length;
    }
    memmove(v18, v13->Buffer, Length);
    v21 = a1;
    if ( (a1->DeviceObject->Characteristics & 0x10) != 0 )
    {
      v20 = v39;
      NumberOfBytesa = v39;
      v19 = a3;
      goto LABEL_14;
    }
    ExFreePoolWithTag(v13->Buffer, 0);
    v20 = v39;
    NumberOfBytesa = v39;
    v19 = a3;
LABEL_13:
    v21 = a1;
LABEL_14:
    v22 = a4;
    goto LABEL_15;
  }
  v20 = NumberOfBytesa;
  if ( a7 != 1 || NumberOfBytes < 0x10 || NumberOfBytesa > v11 )
  {
    goto LABEL_13;
  }
  v22 = a4;
  a4->Length = v13->Length;
  a4->MaximumLength = v13->MaximumLength;
  memmove(v18, &v13[1], NumberOfBytesa - 16LL);
  v19 = a3;
  v21 = a1;
  v20 = NumberOfBytesa;
LABEL_15:
  if ( v49 )
  {
    v20 += 2;
    NumberOfBytesa = v20;
    LODWORD(v39) = v20;
  }
  v23 = 0;
  v50 = 0;
  if ( NumberOfBytes < 0x10 || v20 > v11 )
  {
    *a6 = v20;
    v23 = 1;
    v50 = 1;
  }
  else
  {
    v22->Buffer = &v18->Length;
    v18 = (UNICODE_STRING *)((char *)v18 + v13->Length);
    v43 = v18;
    v20 = NumberOfBytesa;
  }
  if ( a7 == 1 )
  {
    v24 = v10;
    v40 = v10;
    if ( !v23 )
    {
      v11 = v11 - v20 + 4;
    }
  }
  else if ( v23 )
  {
    v24 = (UNICODE_STRING *)v47;
    if ( NumberOfBytes >= 0x10 )
    {
      v24 = a4;
    }
    v40 = v24;
  }
  else
  {
    v24 = (UNICODE_STRING *)((char *)v18 - 4);
    Buffer_high = HIDWORD(v18[-1].Buffer);
    v11 = (_DWORD)a4 + v11 - ((_DWORD)v18 - 4) - 2;
    v40 = (UNICODE_STRING *)((char *)v18 - 4);
  }
  NumberOfBytesb = v11;
  if ( (a7 != 1 || v19) && (v21->Flags & 2) != 0 )
  {
    memset(&Event, 0, sizeof(Event));
    v45 = 0LL;
    PsReferenceSiloContext(v21);
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    DeviceObject = IoGetRelatedDeviceObject(a1);
    Irp = IopAllocateIrpExReturn((__int64)DeviceObject, DeviceObject->StackSize, 0);
    v26 = (IRP *)Irp;
    if ( Irp )
    {
      Irp[12].Next = (_SLIST_ENTRY *)a1;
      *((_QWORD *)&Irp[9].Next + 1) = KeGetCurrentThread();
      LOBYTE(Irp[4].Next) = 0;
      Irp[5].Next = (_SLIST_ENTRY *)&Event;
      LODWORD(Irp[1].Next) = 4100;
      *((_QWORD *)&Irp[4].Next + 1) = &v45;
      *((_QWORD *)&Irp[5].Next + 1) = 0LL;
      v27 = *((_QWORD *)&Irp[11].Next + 1);
      *(_BYTE *)(v27 - 72) = 5;
      *(_QWORD *)(v27 - 24) = a1;
      *((_QWORD *)&Irp[1].Next + 1) = v24;
      LODWORD(Irp[1].Next) |= 0x10u;
      *(_DWORD *)(v27 - 64) = NumberOfBytesb;
      *(_DWORD *)(v27 - 56) = 9;
      IopQueueThreadIrp((__int64)Irp);
      NameStringMode = IofCallDriver(DeviceObject, v26);
      if ( NameStringMode == 259 )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        NameStringMode = v45;
      }
      LODWORD(v39) = DWORD2(v45);
      v18 = (UNICODE_STRING *)v43;
    }
    else
    {
      ObfDereferenceObject(a1);
      NameStringMode = -1073741670;
    }
  }
  else
  {
    NameStringMode = IopQueryXxxInformation(v21, 9, v11, a7, (__int64)v24, &v39, 1);
  }
  if ( (NameStringMode & 0xC0000000) == 0xC0000000 )
  {
    if ( (unsigned int)(NameStringMode + 1073741822) > 0xE )
    {
      goto LABEL_45;
    }
    v28 = 18435;
    if ( !_bittest(&v28, NameStringMode + 1073741822) )
    {
      goto LABEL_45;
    }
    LODWORD(v39) = 4;
    v29 = v40;
    *(_DWORD *)&v40->Length = 0;
    *(&v29->MaximumLength + 1) = 92;
    NameStringMode = 0;
  }
  else
  {
    v29 = v40;
    if ( (unsigned int)v39 < 4 )
    {
      LODWORD(v39) = 4;
    }
  }
  if ( v50 )
  {
    *a6 += *(_DWORD *)&v29->Length;
    NameStringMode = -1073741820;
    if ( NumberOfBytes >= 0x10 )
    {
      NameStringMode = -2147483643;
    }
  }
  else
  {
    v30 = *(_DWORD *)&v29->Length;
    if ( (unsigned int)(v39 - 4) <= *(_DWORD *)&v29->Length )
    {
      v30 = v39 - 4;
    }
    LODWORD(v39) = (_DWORD)v18 + *(_DWORD *)&v29->Length - (_DWORD)a4;
    if ( *(&v29->MaximumLength + 1) == 92 )
    {
      v31 = v30;
      if ( a7 == 1 )
      {
        memmove(v18, &v29->MaximumLength + 1, v30);
      }
      else
      {
        *(_DWORD *)&v29->Length = Buffer_high;
      }
      v43 = (char *)v18 + v31;
      *(unsigned __int16 *)((char *)&v18->Length + v31) = 0;
      LODWORD(v39) = v39 + 2;
      *a6 = v39;
      a4->Length = v31 + (_WORD)v18 - (_WORD)a4 - 16;
      a4->MaximumLength = v31 + (_WORD)v18 - (_WORD)a4 - 14;
    }
    else
    {
      NameStringMode = -1073741767;
    }
  }
LABEL_45:
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 0);
  }
  return (unsigned int)NameStringMode;
}
