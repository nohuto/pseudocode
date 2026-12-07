/*
 * XREFs of NtfsSetZeroOnDeallocate
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0ppwwddpiddw_EtwWriteTransfer
 *     memset
 *     NtfsAcquireFcbWithPaging
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsConvertToNonresident
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsLookupInFileRecord
 *     NtfsPinMappedData
 *     NtfsRaiseStatusInternal
 *     NtfsRestartZeroEndOfFileRecord
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteLog
 */

__int64 __fastcall NtfsSetZeroOnDeallocate(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r8
  PFILE_OBJECT FileObject; // rax
  __int64 FsContext; // rbx
  unsigned __int8 *FsContext2; // rdx
  __int64 v8; // r13
  __int64 v9; // r10
  int v10; // ecx
  int v11; // r12d
  unsigned int v12; // ebx
  unsigned int v13; // r8d
  int v14; // ecx
  signed int v15; // edi
  __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // rdi
  __int64 v20; // rdi
  __int64 v21; // rcx
  LARGE_INTEGER v22; // rax
  unsigned __int16 *v23; // r15
  __int64 v24; // rax
  unsigned __int16 v25; // r11
  __int64 v26; // rdi
  unsigned int v27; // [rsp+68h] [rbp-B0h]
  unsigned int v28; // [rsp+70h] [rbp-A8h]
  __int64 v29[12]; // [rsp+90h] [rbp-88h] BYREF
  PVOID Bcb; // [rsp+130h] [rbp+18h] BYREF

  Bcb = 0LL;
  memset(v29, 0, 0x58uLL);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = (__int64)FileObject->FsContext;
  if ( FsContext )
  {
    FsContext2 = (unsigned __int8 *)FileObject->FsContext2;
    v8 = *(_QWORD *)(FsContext + 192);
    v9 = *(_QWORD *)(FsContext + 184);
    v10 = *(_DWORD *)(v8 + 4);
    if ( (v10 & 1) == 0 && (!FsContext2 || FsContext2[88] != 4 || (v10 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 0LL);
    }
    if ( FsContext2 )
    {
      v11 = FsContext2[88];
    }
    else
    {
      v11 = 5;
    }
  }
  else
  {
    v8 = 0LL;
    FsContext2 = 0LL;
    v9 = 0LL;
    v11 = 1;
  }
  if ( v11 != 2
    || !FileObject->WriteAccess
    || *(_DWORD *)(FsContext + 256) != 128
    || (*(_DWORD *)(*(_QWORD *)(FsContext + 184) + 4LL) & 0x100) != 0 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      v23 = (unsigned __int16 *)(FsContext2 + 16);
      if ( !FsContext2 )
      {
        v23 = 0LL;
      }
      v24 = *(_QWORD *)(v8 + 248);
      v25 = *(_WORD *)(v24 + 6);
      if ( v25 > 0x40u || (v25 & 1) != 0 )
      {
        v25 = 0;
      }
      v26 = *(_QWORD *)(FsContext + 184);
      v28 = *v23 >> 1;
      v27 = *(_DWORD *)(v26 + 4);
      McTemplateU0ppwwddpiddw_EtwWriteTransfer(
        v28,
        v27,
        KeGetCurrentThread(),
        v8,
        *(unsigned __int16 *)(v8 + 7872) >> 1,
        *(_QWORD *)(v8 + 7880),
        v25 >> 1,
        v24 + 32,
        v11,
        CurrentStackLocation->FileObject->WriteAccess != 0,
        v26,
        *(_QWORD *)(v26 + 8),
        *(_DWORD *)(FsContext + 256),
        v27,
        v28,
        *((_QWORD *)v23 + 1));
    }
    v12 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x1267F7u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v12;
    }
    v13 = 1206264;
    goto LABEL_74;
  }
  if ( (*(_DWORD *)(v8 + 24) & 0x40000) != 0 )
  {
    v12 = -1073740646;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000049A, 0x126809u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740646, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v12;
    }
    v13 = 1206282;
LABEL_74:
    NtfsStatusTraceAndDebugInternal(0LL, v12, v13);
    return v12;
  }
  if ( FsContext2 && (*((_DWORD *)FsContext2 + 1) & 0x2000) != 0 )
  {
    v12 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x126816u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v12;
    }
    v13 = 1206295;
    goto LABEL_74;
  }
  *(_DWORD *)(a1 + 4) |= 0x10000u;
  NtfsAcquireFcbWithPaging(a1, v9, FsContext, 0);
  v14 = *(_DWORD *)(FsContext + 512);
  if ( (v14 & 0x10000) != 0 )
  {
    v15 = -1073741202;
  }
  else
  {
    v15 = (v14 & 0x1000000) != 0 ? 0xC0000008 : 0;
  }
  if ( v15 >= 0 )
  {
    if ( (v14 & 0x4000000) != 0 )
    {
      v12 = -1073741431;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000189, 0x12682Eu);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741431, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v12;
      }
      v13 = 1206319;
      goto LABEL_74;
    }
    if ( (v14 & 0x40) != 0 )
    {
      v12 = -1073741533;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000123, 0x126834u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741533, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v12;
      }
      v13 = 1206325;
      goto LABEL_74;
    }
    if ( *(_DWORD *)(FsContext + 256) == 128 && (unsigned __int8)*(_WORD *)(FsContext + 460) >= 2u )
    {
      v12 = -1073741637;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000BB, 0x12683Bu);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v12;
      }
      v13 = 1206332;
      goto LABEL_74;
    }
    if ( (*(_DWORD *)(FsContext + 200) & 8) != 0 )
    {
      if ( !NtfsLookupInFileRecord(
              (_LIST_ENTRY *)a1,
              *(_QWORD *)(FsContext + 184),
              (_DWORD *)(*(_QWORD *)(FsContext + 184) + 8LL),
              *(unsigned int *)(FsContext + 256),
              (PCUNICODE_STRING)(FsContext + 264),
              0LL,
              0,
              0LL,
              0,
              (__int64)v29)
        && (*(_DWORD *)(FsContext + 512) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2,
          0xA90012684BLL,
          v17,
          (_DWORD *)(*(_QWORD *)(FsContext + 184) + 8LL),
          *(_QWORD *)(FsContext + 184),
          0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90012684BLL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x12684Bu);
        }
        NtfsRaiseStatusInternal(
          a1,
          0xC0000102,
          (__int64 *)(*(_QWORD *)(FsContext + 184) + 8LL),
          *(_QWORD *)(FsContext + 184),
          1206347LL);
      }
      v18 = *(_QWORD *)(FsContext + 184);
      if ( v29[6] )
      {
        v19 = *(unsigned int *)(v29[4] + 16);
      }
      else
      {
        v19 = *(unsigned int *)(v18 + 8);
      }
      v20 = v19 << *(_BYTE *)(*(_QWORD *)(v18 + 96) + 492LL);
      NtfsConvertToNonresident(a1, v18, v29[0], 1, 0LL);
      if ( *(_DWORD *)(FsContext + 256) != 128 )
      {
        NtfsPinMappedData(a1, *(_QWORD *)(v8 + 48), (LARGE_INTEGER)v20, *(unsigned int *)(v8 + 360), &Bcb);
        v22 = NtfsWriteLog(
                a1,
                *(_QWORD *)(*(_QWORD *)(a1 + 96) + 48LL),
                Bcb,
                37,
                0LL,
                *(_DWORD *)(v29[1] + 28) - *(_DWORD *)(v29[1] + 24),
                0,
                0LL,
                0,
                v20,
                *(_DWORD *)(v29[1] + 24),
                0,
                *(_DWORD *)(v8 + 360));
        *(LARGE_INTEGER *)(v29[1] + 8) = v22;
        NtfsRestartZeroEndOfFileRecord(
          v29[1],
          *(unsigned int *)(v29[1] + 24),
          *(_DWORD *)(v29[1] + 28) - *(_DWORD *)(v29[1] + 24));
      }
      NtfsCleanupAttributeContext(v21, v29);
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
    }
    *(_DWORD *)(FsContext + 512) |= 0x800000u;
    NtfsExtendedCompleteRequestInternal(a1, a2, 0, a2 != 0LL, 1);
    return 0LL;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v15, 0x126828u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, v15, a2 != 0LL, v15 >= 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v15, 0x126829u);
    }
    return (unsigned int)v15;
  }
}
