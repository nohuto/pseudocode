/*
 * XREFs of NtfsDefragFile
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0ppwwpid_EtwWriteTransfer
 *     NtfsDecodeFileObject
 *     NtfsDefragFileInternal
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsDefragFile(__int64 a1, PIRP Irp)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  PFILE_OBJECT FileObject; // rcx
  unsigned __int64 FsContext; // rdx
  __int64 FsContext2; // rcx
  __int64 v8; // r15
  __int64 v9; // rdx
  int v10; // eax
  unsigned int v11; // esi
  unsigned int v12; // r8d
  BOOLEAN v13; // al
  unsigned int Options; // ecx
  _IRP *v15; // rcx
  void *v16; // r10
  void **MasterIrp; // rsi
  int v18; // r14d
  unsigned int v19; // r8d
  unsigned int v20; // r8d
  int v21; // eax
  unsigned int v22; // ecx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v27; // rax
  unsigned __int16 v28; // cx
  __int64 v29; // [rsp+60h] [rbp-78h] BYREF
  unsigned __int64 v30[2]; // [rsp+68h] [rbp-70h] BYREF
  __int128 v31; // [rsp+78h] [rbp-60h] BYREF
  __int128 v32; // [rsp+88h] [rbp-50h]
  PVOID Object; // [rsp+E8h] [rbp+10h] BYREF
  __int64 v34; // [rsp+F0h] [rbp+18h] BYREF
  __int64 v35; // [rsp+F8h] [rbp+20h] BYREF

  Object = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  *(_DWORD *)(a1 + 12) |= 0x401u;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = (unsigned __int64)FileObject->FsContext;
  v30[0] = FsContext;
  if ( FsContext )
  {
    FsContext2 = (__int64)FileObject->FsContext2;
    v8 = *(_QWORD *)(FsContext + 192);
    v34 = v8;
    v29 = FsContext2;
    v9 = *(_QWORD *)(FsContext + 184);
    v35 = v9;
    v10 = *(_DWORD *)(v8 + 4);
    if ( (v10 & 1) == 0 && (!FsContext2 || *(_BYTE *)(FsContext2 + 88) != 4 || (v10 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 0LL);
    }
  }
  else
  {
    v8 = 0LL;
    v34 = 0LL;
    FsContext2 = 0LL;
    v29 = 0LL;
    v9 = 0LL;
    v35 = 0LL;
  }
  if ( !FsContext2 || !_bittest16((const signed __int16 *)(FsContext2 + 104), 9u) )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      v27 = *(_QWORD *)(*(_QWORD *)(v9 + 96) + 248LL);
      v28 = *(_WORD *)(v27 + 6);
      if ( v28 > 0x40u || (v28 & 1) != 0 )
      {
        v28 = 0;
      }
      v30[1] = v27 + 32;
      McTemplateU0ppwwpid_EtwWriteTransfer(v28 >> 1, &deviosup_c21504, KeGetCurrentThread());
    }
    v11 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0xC540Du);
    }
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741790, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v11;
    }
    v12 = 807950;
    goto LABEL_92;
  }
  if ( (*(_DWORD *)(v8 + 24) & 0x40000) != 0 )
  {
    v11 = -1073740646;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000049A, 0xC5417u);
    }
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073740646, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v11;
    }
    v12 = 807960;
    goto LABEL_92;
  }
  v13 = IoIs32bitProcess(Irp);
  Options = CurrentStackLocation->Parameters.Create.Options;
  if ( !v13 )
  {
    if ( Options >= 0x20 )
    {
      MasterIrp = (void **)Irp->AssociatedIrp.MasterIrp;
      v16 = *MasterIrp;
      goto LABEL_28;
    }
    v11 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000023, 0xC543Bu);
    }
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741789, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v11;
    }
    v12 = 807996;
LABEL_92:
    NtfsStatusTraceAndDebugInternal(0LL, v11, v12);
    return v11;
  }
  if ( Options < 0x20 )
  {
    v11 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000023, 0xC5427u);
    }
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741789, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v11;
    }
    v12 = 807976;
    goto LABEL_92;
  }
  v15 = Irp->AssociatedIrp.MasterIrp;
  DWORD2(v32) = v15->AssociatedIrp.IrpCount;
  v16 = (void *)*(int *)&v15->Type;
  *(_QWORD *)&v31 = v16;
  *(_QWORD *)&v32 = *(_QWORD *)&v15->Flags;
  *((_QWORD *)&v31 + 1) = v15->MdlAddress;
  MasterIrp = (void **)&v31;
LABEL_28:
  v18 = ObReferenceObjectByHandle(v16, 0, (POBJECT_TYPE)IoFileObjectType, Irp->RequestorMode, &Object, 0LL);
  if ( v18 >= 0 )
  {
    if ( *((_QWORD *)Object + 2) != *(_QWORD *)(v8 + 248) )
    {
      ObfDereferenceObject(Object);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0xC5464u);
      }
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v20 = 808037;
      goto LABEL_80;
    }
    v21 = NtfsDecodeFileObject(a1, (PFILE_OBJECT)Object, &v34, &v35, v30, &v29, 0);
    if ( ((v21 - 2) & 0xFFFFFFFA) != 0
      || v21 == 7
      || (*(_DWORD *)(v35 + 4) & 4) != 0
      || (v22 = *(_DWORD *)(v35 + 8), v22 - 1 <= 2)
      || v22 - 6 <= 2
      || v22 < 4
      && *(_DWORD *)(v30[0] + 256) == 128
      && (__int64)MasterIrp[1] < (__int64)(*(unsigned int *)(v34 + 480)
                                         + (unsigned __int64)(unsigned int)(16 * *(_DWORD *)(v34 + 360))) >> *(_BYTE *)(v34 + 488) )
    {
      ObfDereferenceObject(Object);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0xC547Eu);
      }
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v20 = 808064;
    }
    else
    {
      if ( (*(_DWORD *)(v34 + 4) & 0x2000000) != 0 )
      {
        ObfDereferenceObject(Object);
        v11 = -1073741662;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000A2, 0xC548Au);
        }
        NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741662, Irp != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
        {
          return v11;
        }
        v12 = 808075;
        goto LABEL_92;
      }
      v23 = (__int64)MasterIrp[1];
      if ( v23 >= 0 )
      {
        v24 = *((unsigned int *)MasterIrp + 6);
        if ( v23 + v24 >= v24 && *(_QWORD *)(v34 + 4816) >= v23 + v24 )
        {
          v25 = (__int64)MasterIrp[2];
          if ( v25 >= 0 && v25 < *(_QWORD *)(v34 + 296) )
          {
            v18 = NtfsDefragFileInternal(a1, Irp, v30[0], v29, (__int64)MasterIrp);
            ObfDereferenceObject(Object);
            v11 = v18;
            if ( !NtfsStatusDebugFlags
              || !v18
              || v18 == 294
              || (unsigned int)(v18 - 298) <= 1
              || (unsigned int)v18 >= 0xFFFFFFED
              || v18 == -1073741802
              || (unsigned int)(v18 + 2147483643) <= 1
              || v18 == -1073741807
              || v18 == 259
              || v18 == -1073741608 )
            {
              goto LABEL_37;
            }
            v19 = 808109;
            goto LABEL_36;
          }
        }
      }
      ObfDereferenceObject(Object);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0xC5499u);
      }
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v20 = 808090;
    }
LABEL_80:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v20);
    return 3221225485LL;
  }
  v11 = v18;
  if ( !NtfsStatusDebugFlags
    || (unsigned int)v18 >= 0xFFFFFFED
    || v18 == -1073741802
    || (unsigned int)(v18 + 2147483643) <= 1
    || v18 == -1073741807
    || v18 == -1073741608 )
  {
    goto LABEL_37;
  }
  v19 = 808024;
LABEL_36:
  NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v11, v19);
LABEL_37:
  NtfsExtendedCompleteRequestInternal(a1, Irp, v11, Irp != 0LL, v18 >= 0);
  return v11;
}
