/*
 * XREFs of NtfsGetReparsePoint
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     memmove
 *     memset
 *     NtfsAcquireSharedFcb
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsLookupInFileRecord
 *     NtfsMapAttributeValue
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     TxfDereferenceForDefaultReader
 *     TxfGetTransFileInfo
 *     TxfSetupTransactionContextFromCcb
 */

__int64 __fastcall NtfsGetReparsePoint(__int64 a1, _IRP *a2)
{
  int v4; // ebx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  PFILE_OBJECT FileObject; // rax
  __int64 FsContext; // r13
  __int64 FsContext2; // r15
  __int64 v9; // rcx
  __int64 v10; // r12
  int v11; // eax
  int v12; // eax
  int v13; // r12d
  __int64 v14; // rcx
  int v15; // eax
  int v16; // r12d
  int v17; // eax
  signed int v18; // eax
  int v19; // edi
  __int64 v20; // rcx
  __int64 *v21; // rdi
  __int64 v22; // r9
  ULONG v23; // eax
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rdi
  bool v27; // sf
  PMDL MdlAddress; // rcx
  PVOID MappedSystemVa; // rcx
  unsigned int v31; // r8d
  char v32; // [rsp+50h] [rbp-108h]
  char v33; // [rsp+51h] [rbp-107h]
  char v34; // [rsp+52h] [rbp-106h]
  char v35; // [rsp+53h] [rbp-105h]
  int v36; // [rsp+54h] [rbp-104h]
  __int64 v37; // [rsp+58h] [rbp-100h]
  int v38; // [rsp+60h] [rbp-F8h]
  __int64 v39; // [rsp+68h] [rbp-F0h]
  PVOID Bcb; // [rsp+70h] [rbp-E8h] BYREF
  int v41; // [rsp+78h] [rbp-E0h]
  ULONG Length; // [rsp+7Ch] [rbp-DCh]
  _DWORD *v43; // [rsp+80h] [rbp-D8h]
  PREPARSE_DATA_BUFFER ReparseBuffer; // [rsp+88h] [rbp-D0h] BYREF
  void *MasterIrp; // [rsp+90h] [rbp-C8h]
  __int64 *v46; // [rsp+98h] [rbp-C0h]
  __int64 v47; // [rsp+A0h] [rbp-B8h]
  __int64 v48; // [rsp+A8h] [rbp-B0h]
  __int64 v49; // [rsp+B0h] [rbp-A8h]
  PVOID v50[19]; // [rsp+C0h] [rbp-98h] BYREF
  ULONG BufferLength; // [rsp+168h] [rbp+10h] BYREF
  int v52; // [rsp+170h] [rbp+18h] BYREF
  int v53; // [rsp+178h] [rbp+20h] BYREF

  v4 = 0;
  v46 = 0LL;
  Bcb = 0LL;
  v33 = 0;
  memset(v50, 0, 0x58uLL);
  BufferLength = 0;
  ReparseBuffer = 0LL;
  v35 = 0;
  v34 = 0;
  v32 = 0;
  v38 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = (__int64)FileObject->FsContext;
  if ( FsContext )
  {
    FsContext2 = (__int64)FileObject->FsContext2;
    v9 = *(_QWORD *)(FsContext + 192);
    v39 = v9;
    v49 = v9;
    v47 = FsContext2;
    v10 = *(_QWORD *)(FsContext + 184);
    v37 = v10;
    v48 = v10;
    v11 = *(_DWORD *)(v9 + 4);
    if ( (v11 & 1) == 0 && (!FsContext2 || *(_BYTE *)(FsContext2 + 88) != 4 || (v11 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 0LL);
    }
    if ( FsContext2 )
    {
      v12 = *(unsigned __int8 *)(FsContext2 + 88);
    }
    else
    {
      v12 = 5;
    }
  }
  else
  {
    v9 = 0LL;
    v39 = 0LL;
    v49 = 0LL;
    FsContext2 = 0LL;
    v47 = 0LL;
    v10 = 0LL;
    v37 = 0LL;
    v48 = 0LL;
    v12 = 1;
  }
  if ( (unsigned int)(v12 - 2) > 1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3F077Eu);
    }
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_147;
    }
    v31 = 4130692;
    goto LABEL_146;
  }
  if ( FsContext2 && (*(_DWORD *)(FsContext2 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x3F0790u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3F0791u);
    }
    return 3221225485LL;
  }
  if ( *(_BYTE *)(v9 + 778) < 2u )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000029C, 0x3F079Fu);
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000029C, 0x3F07A5u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741156, a2 != 0LL, 0);
    return 3221226140LL;
  }
  Length = CurrentStackLocation->Parameters.Read.Length;
  if ( CurrentStackLocation->Parameters.Create.Options )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3F07BAu);
    }
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_147;
    }
    v31 = 4130752;
LABEL_146:
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, v31);
LABEL_147:
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    return 3221225485LL;
  }
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  if ( MasterIrp )
  {
    goto LABEL_11;
  }
  MdlAddress = a2->MdlAddress;
  if ( MdlAddress )
  {
    if ( (MdlAddress->MdlFlags & 5) != 0 )
    {
      MappedSystemVa = MdlAddress->MappedSystemVa;
    }
    else
    {
      MappedSystemVa = MmMapLockedPagesSpecifyCache(MdlAddress, 0, MmCached, 0LL, 0, 0x40000010u);
    }
    MasterIrp = MappedSystemVa;
    if ( MappedSystemVa )
    {
LABEL_11:
      a2->IoStatus.Information = 0LL;
      *(_DWORD *)(a1 + 12) |= 1u;
      if ( !*(_QWORD *)(v10 + 328) && (*(_DWORD *)(v10 + 4) & 8) != 0 && (*(_DWORD *)(v10 + 176) & 0x400) == 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000275, 0x3F0807u);
        }
        goto LABEL_16;
      }
      v13 = *(_DWORD *)(a1 + 12) & 1;
      if ( (v13 != 0 ? 4 : 0) != 0 )
      {
        LOBYTE(v13) = 1;
      }
      NtfsPurgeFileRecordCache(a1);
      if ( !ExAcquireResourceSharedLite((PERESOURCE)(v39 + 2160), v13) )
      {
        NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 1901753LL);
      }
      v32 = 1;
      v10 = v37;
      NtfsAcquireSharedFcb(a1, v37, FsContext, 0);
      v35 = 1;
      if ( *(int *)(FsContext2 + 4) < 0 )
      {
        v16 = 1;
      }
      else
      {
        v36 = TxfSetupTransactionContextFromCcb(a1, (__int64)CurrentStackLocation->FileObject, 0, 0, 0LL);
        if ( v36 < 0 )
        {
          goto LABEL_89;
        }
        v14 = *(_QWORD *)(FsContext2 + 80);
        if ( v14 && (*(_DWORD *)(v14 + 4) & 2) != 0 && *(_DWORD *)(v14 + 36) )
        {
          v16 = 1;
          v15 = 1;
        }
        else
        {
          v15 = 0;
          v16 = 1;
        }
        v38 = v15;
      }
      v17 = *(_DWORD *)(FsContext + 512);
      if ( (v17 & 0x10000) != 0 )
      {
        v18 = -1073741202;
      }
      else
      {
        v18 = (v17 & 0x1000000) != 0 ? 0xC0000008 : 0;
      }
      v36 = v18;
      if ( v18 < 0 )
      {
        if ( NtfsStatusDebugFlags && (unsigned int)(v18 + 2147483643) > 1 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v18, 0x3F082Bu);
        }
        v10 = v37;
        goto LABEL_89;
      }
      if ( (*(_DWORD *)(v37 + 4) & 1) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x3F0835u);
        }
        v36 = -1073741533;
        goto LABEL_36;
      }
      v41 = 1;
      v19 = 0;
      v20 = *(_QWORD *)(v37 + 328);
      if ( v20 )
      {
        if ( !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v20 + 136)) )
        {
          ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v37 + 328) + 136LL), 1u);
          v19 = 1;
        }
        v24 = *(_QWORD *)(v37 + 328);
        if ( (*(_DWORD *)(v24 + 4) & 1) != 0 )
        {
          v25 = *(_QWORD *)(v24 + 24);
          if ( v25 )
          {
            if ( *(_QWORD *)(a1 + 392) != v25 )
            {
              v16 = 0;
            }
            v41 = v16;
          }
        }
        if ( v19 == 1 )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(v24 + 136));
        }
      }
      if ( v16 )
      {
        NtfsReleaseVcb(a1, v39);
        v32 = 0;
        v21 = (__int64 *)v37;
        v43 = (_DWORD *)v37;
      }
      else
      {
        v52 = 0;
        v53 = 0;
        v10 = v37;
        TxfGetTransFileInfo(v37, &v52, &v53);
        if ( (v52 & 0x400) == 0 )
        {
          if ( !NtfsStatusDebugFlags )
          {
LABEL_16:
            v36 = -1073741195;
            goto LABEL_89;
          }
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000275, 0x3F0851u);
          v36 = -1073741195;
          goto LABEL_89;
        }
        v26 = *(_QWORD *)(*(_QWORD *)(v37 + 328) + 48LL);
        if ( v26 && (v21 = *(__int64 **)(v26 + 8)) != 0LL && (v21[22] & 0x400) != 0 )
        {
          v46 = v21;
          NtfsAcquireSharedFcb(a1, (__int64)v21, 0LL, 0);
          v34 = 1;
          v43 = v21;
          if ( (*((_DWORD *)v21 + 1) & 1) != 0 )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x3F0872u);
            }
            v36 = -1073741533;
            goto LABEL_89;
          }
        }
        else
        {
          v21 = (__int64 *)v37;
          v43 = (_DWORD *)v37;
          NtfsReleaseVcb(a1, v39);
          v32 = 0;
        }
      }
      v33 = 1;
      if ( NtfsLookupInFileRecord(
             (_LIST_ENTRY *)a1,
             (__int64)v21,
             (_DWORD *)v21 + 2,
             192LL,
             0LL,
             0LL,
             0,
             0LL,
             0,
             (__int64)v50) )
      {
        NtfsMapAttributeValue(
          (_LIST_ENTRY *)a1,
          (__int64)v21,
          (PVOID *)&ReparseBuffer,
          &BufferLength,
          &Bcb,
          (LARGE_INTEGER)v50);
        v36 = FsRtlValidateReparsePointBuffer(BufferLength, ReparseBuffer);
        if ( v36 < 0 )
        {
          if ( !NtfsStatusDebugFlags
            || (unsigned int)v36 >= 0xFFFFFFED
            || v36 == -1073741802
            || v36 == -1073741807
            || (unsigned int)(v36 + 2147483643) <= 1
            || v36 == -1073741608 )
          {
            goto LABEL_36;
          }
          NtfsStatusTraceAndDebugInternal(0LL, v36, 0x3F08E4u);
          v10 = v37;
        }
        else
        {
          v23 = BufferLength;
          if ( BufferLength <= Length )
          {
LABEL_35:
            memmove(MasterIrp, ReparseBuffer, v23);
            a2->IoStatus.Information = BufferLength;
LABEL_36:
            v10 = v37;
            goto LABEL_89;
          }
          if ( Length >= 0x1C )
          {
            v36 = -2147483643;
            v23 = Length;
            BufferLength = Length;
            goto LABEL_35;
          }
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x3F08F4u);
          }
          v36 = -1073741789;
          v10 = v37;
        }
      }
      else
      {
        if ( (v21[22] & 0x400) != 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x109003F08C7LL, v22, (_DWORD *)v21 + 2, (__int64)v21, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x109003F08C7LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x3F08C7u);
          }
          NtfsRaiseStatusInternal(a1, 0xC0000102, v21 + 1, (__int64)v43, 4131015LL);
        }
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000275, 0x3F08CEu);
        }
        v36 = -1073741195;
        v10 = v37;
      }
LABEL_89:
      if ( v33 )
      {
        if ( v50[2] )
        {
          CcUnpinData(v50[2]);
          v50[2] = 0LL;
        }
        if ( v50[5] )
        {
          CcUnpinData(v50[5]);
          v50[5] = 0LL;
        }
        if ( v50[9] )
        {
          CcUnpinData(v50[9]);
          v50[9] = 0LL;
        }
      }
      if ( v38 )
      {
        TxfDereferenceForDefaultReader(FsContext2);
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      if ( v34 )
      {
        NtfsReleaseFcbEx(a1, (__int64)v46, 0);
      }
      if ( v35 )
      {
        NtfsReleaseFcbEx(a1, v10, 0);
      }
      if ( v32 )
      {
        NtfsReleaseVcb(a1, v39);
      }
      if ( NtfsStatusDebugFlags )
      {
        v27 = v36 < 0;
        if ( !v36 )
        {
          goto LABEL_102;
        }
        if ( v36 != 294
          && (unsigned int)(v36 - 298) > 1
          && (unsigned int)v36 < 0xFFFFFFED
          && v36 != -1073741608
          && v36 != -1073741802
          && v36 != -1073741807
          && (unsigned int)(v36 + 2147483643) > 1
          && v36 != 259 )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v36, 0x3F094Fu);
        }
      }
      v27 = v36 < 0;
LABEL_102:
      LOBYTE(v4) = !v27;
      NtfsExtendedCompleteRequestInternal(a1, a2, v36, a2 != 0LL, v4);
      return (unsigned int)v36;
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000009A, 0x3F07D3u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741670, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x3F07D4u);
    }
    return 3221225626LL;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 0x3F07DDu);
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000E8, 0x3F07DFu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, a2 != 0LL, 0);
    return 3221225704LL;
  }
}
