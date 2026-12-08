/*
 * XREFs of NtfsRepairCopies
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     Feature_NTFS_CheckRepairCopiesOOB__private_IsEnabledDeviceUsageNoInline
 *     McTemplateU0pp_EtwWriteTransfer
 *     memmove
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsRepairCopiesInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsRepairCopies(__int64 a1, PIRP a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  _FILE_OBJECT *FileObject; // r14
  int v6; // eax
  unsigned int v7; // esi
  unsigned int v8; // r8d
  unsigned int v10; // r8d
  __int64 v11; // r9
  __int64 v12; // rcx
  ULONG v13; // eax
  unsigned int Options; // eax
  unsigned int Length; // esi
  _IRP *MasterIrp; // r14
  unsigned int IrpCount; // r8d
  unsigned int v18; // r11d
  unsigned int i; // edx
  unsigned int v20; // r10d
  unsigned __int64 v21; // r13
  LONG v22; // eax
  ULONG v23; // esi
  unsigned int v24; // r12d
  int v25; // eax
  int v26; // edx
  unsigned int *PoolWithTag; // r12
  int v28; // r14d
  signed int v29; // esi
  unsigned int v30; // ebx
  __int64 v31; // [rsp+40h] [rbp-78h]
  __int64 v32; // [rsp+60h] [rbp-58h] BYREF
  _KEVENT Event; // [rsp+68h] [rbp-50h] BYREF
  __int64 v34; // [rsp+C8h] [rbp+10h] BYREF
  unsigned int *v35; // [rsp+D0h] [rbp+18h] BYREF
  __int64 v36; // [rsp+D8h] [rbp+20h] BYREF

  v34 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  memset(&Event, 0, sizeof(Event));
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  v6 = NtfsDecodeFileObject(a1, FileObject, &v34, &v32, &v35, &v36, 0);
  if ( v6 == 3 )
  {
    v7 = -1073740676;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000047C, 0x128FEDu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740676, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v7;
    }
    v8 = 1216494;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
    return v7;
  }
  if ( v6 != 2 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x128FF3u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v10 = 1216500;
    goto LABEL_133;
  }
  v11 = v34;
  v12 = *(unsigned int *)(v34 + 6796);
  if ( (unsigned int)v12 < 2 )
  {
    v7 = -1073740679;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000479, 0x128FFDu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740679, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v7;
    }
    v8 = 1216510;
    goto LABEL_6;
  }
  v13 = FileObject->Flags >> 1;
  LOBYTE(v13) = (FileObject->Flags & 2) != 0;
  LODWORD(v34) = v13;
  Options = CurrentStackLocation->Parameters.Create.Options;
  Length = CurrentStackLocation->Parameters.Read.Length;
  if ( Options < 0x1C )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x129013u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v10 = 1216532;
    goto LABEL_133;
  }
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  if ( *(_DWORD *)&MasterIrp->Type != 32 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x12901Bu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v10 = 1216540;
    goto LABEL_133;
  }
  IrpCount = MasterIrp->AssociatedIrp.IrpCount;
  if ( !IrpCount )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x129021u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v10 = 1216546;
    goto LABEL_133;
  }
  if ( (Options - 28) >> 2 < IrpCount )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x129028u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v10 = 1216553;
    goto LABEL_133;
  }
  if ( !MasterIrp->Flags )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x129032u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v10 = 1216563;
    goto LABEL_133;
  }
  v18 = *(&MasterIrp->Flags + 1);
  if ( v18 >= (unsigned int)v12 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x12903Cu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v10 = 1216573;
    goto LABEL_133;
  }
  if ( IrpCount < (unsigned int)v12 )
  {
    for ( i = 0; i < IrpCount; ++i )
    {
      v20 = *((_DWORD *)&MasterIrp->AssociatedIrp.SystemBuffer + i + 1);
      if ( v20 == v18 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x12904Fu);
        }
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
        if ( NtfsStatusDebugFlags )
        {
          v10 = 1216592;
          goto LABEL_133;
        }
        return 3221225485LL;
      }
      if ( v20 >= (unsigned int)v12 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x129059u);
        }
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
        if ( NtfsStatusDebugFlags )
        {
          v10 = 1216602;
          goto LABEL_133;
        }
        return 3221225485LL;
      }
    }
    if ( Length < 0x10 )
    {
      v7 = -1073741789;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000023, 0x129064u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        v8 = 1216613;
        goto LABEL_6;
      }
      return v7;
    }
    if ( (*(_DWORD *)(v11 + 4) & 0xA000021) != 1 )
    {
      a2->IoStatus.Information = 0LL;
      v12 = *(unsigned int *)(v11 + 4);
      if ( (v12 & 0x20) != 0 )
      {
        v7 = -1073741431;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000189, 0x129078u);
        }
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741431, a2 != 0LL, 0);
        if ( NtfsStatusDebugFlags )
        {
          v8 = 1216633;
          goto LABEL_6;
        }
        return v7;
      }
      if ( (v12 & 0x8000001) != 1 )
      {
        v7 = -1073741202;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000026E, 0x129083u);
        }
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, a2 != 0LL, 0);
        if ( NtfsStatusDebugFlags )
        {
          v8 = 1216644;
          goto LABEL_6;
        }
        return v7;
      }
      if ( (v12 & 0x2000000) != 0 )
      {
        v7 = -1073741662;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000A2, 0x12908Cu);
        }
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, a2 != 0LL, 0);
        if ( NtfsStatusDebugFlags )
        {
          v8 = 1216653;
          goto LABEL_6;
        }
        return v7;
      }
    }
    v21 = (unsigned __int64)v35;
    if ( (v35[128] & 0x1000000) != 0 )
    {
      a2->IoStatus.Information = 0LL;
      v7 = -1073741816;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000008, 0x129098u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741816, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        v8 = 1216665;
        goto LABEL_6;
      }
      return v7;
    }
    if ( *((_QWORD *)v35 + 66) )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20000000) != 0 )
      {
        McTemplateU0pp_EtwWriteTransfer(v12, &fsctrl_c37028, v35);
      }
      v7 = -1073741637;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000BB, 0x1290ABu);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        v8 = 1216684;
        goto LABEL_6;
      }
      return v7;
    }
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    v22 = MasterIrp->AssociatedIrp.IrpCount;
    v23 = ((4 * v22 + 15) & 0xFFFFFFF8) + 48;
    v24 = (4 * v22 + 35) & 0xFFFFFFF8;
    if ( !(unsigned int)Feature_NTFS_CheckRepairCopiesOOB__private_IsEnabledDeviceUsageNoInline() )
    {
      goto LABEL_96;
    }
    v25 = 56;
    if ( v23 > 0x38 )
    {
      v25 = v23;
    }
    if ( v24 + v25 >= v24 )
    {
LABEL_96:
      v26 = 56;
      if ( v23 > 0x38 )
      {
        v26 = v23;
      }
      PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)528, v24 + v26, 'fFtN');
      v35 = PoolWithTag;
      memmove(PoolWithTag, MasterIrp, 4LL * (unsigned int)MasterIrp->AssociatedIrp.IrpCount + 28);
      LODWORD(v31) = 56;
      v28 = NtfsRepairCopiesInternal(
              a1,
              a2,
              v36,
              v21,
              v34,
              (__int64)PoolWithTag,
              (_IRP *)((char *)PoolWithTag + ((4LL * PoolWithTag[6] + 35) & 0xFFFFFFFFFFFFFFF8uLL)),
              v23,
              v31,
              (__int64)a2->AssociatedIrp.MasterIrp,
              &Event);
      LODWORD(v34) = v28;
      ExFreePoolWithTag(PoolWithTag, 0);
      v29 = v34;
      if ( NtfsStatusDebugFlags
        && (_DWORD)v34
        && (_DWORD)v34 != 294
        && (unsigned int)(v34 - 298) > 1
        && (unsigned int)v34 < 0xFFFFFFED
        && (_DWORD)v34 != -1073741802
        && (unsigned int)(v34 + 2147483643) > 1
        && (_DWORD)v34 != -1073741807
        && (_DWORD)v34 != 259
        && (_DWORD)v34 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v34, 0x12910Fu);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, v29, a2 != 0LL, v28 >= 0);
      v30 = v34;
      if ( NtfsStatusDebugFlags
        && (_DWORD)v34
        && (_DWORD)v34 != 294
        && (unsigned int)(v34 - 298) > 1
        && (unsigned int)v34 < 0xFFFFFFED
        && (_DWORD)v34 != -1073741802
        && (unsigned int)(v34 + 2147483643) > 1
        && (_DWORD)v34 != -1073741807
        && (_DWORD)v34 != 259
        && (_DWORD)v34 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v34, 0x129111u);
      }
      return v30;
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x1290CDu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v10 = 1216718;
      goto LABEL_133;
    }
    return 3221225485LL;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x129043u);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    v10 = 1216580;
LABEL_133:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v10);
  }
  return 3221225485LL;
}
