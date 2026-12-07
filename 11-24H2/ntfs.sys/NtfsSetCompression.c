/*
 * XREFs of NtfsSetCompression
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     ClearFlagInterlocked
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAllocateDiskFullContext
 *     NtfsChangeAttributeCompression
 *     NtfsCreateInternalAttributeStream
 *     NtfsDeleteAllocation
 *     NtfsDeletePreciseReservation
 *     NtfsDeleteReservedBitmap
 *     NtfsEnforceReservation
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFlushStreamThroughCache
 *     NtfsReleaseAllResources
 *     NtfsReleaseFcbEx
 *     NtfsReleasePagingResourcePriv
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTelemetryCompression
 *     NtfsTelemetryGuard
 *     NtfsUpdateIndexScbFromAttribute
 *     NtfsUpdateScbFromAttribute
 *     SetFlagInterlocked
 */

__int64 __fastcall NtfsSetCompression(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  PFILE_OBJECT FileObject; // rbx
  _IRP *MasterIrp; // rcx
  __int64 FsContext; // rdi
  __int64 FsContext2; // r15
  __int64 v9; // rdx
  __int64 v10; // r12
  int v11; // eax
  CSHORT Type; // cx
  __int64 v13; // rbx
  BOOLEAN v14; // r15
  unsigned int i; // eax
  __int64 v16; // rcx
  __int64 v17; // rax
  char v18; // al
  __int64 v19; // rcx
  int v20; // ecx
  _DWORD *v21; // rdx
  int v22; // eax
  _IO_STACK_LOCATION *v23; // rdx
  ULONG Length; // ecx
  __int16 v25; // bx
  int v26; // ebx
  __int64 v27; // rbx
  unsigned int v28; // r8d
  unsigned int v29; // r8d
  unsigned int j; // eax
  __int64 v31; // rcx
  int v32; // eax
  __int64 v33; // r9
  __int64 v34; // r9
  __int64 v35; // r9
  __int64 v36; // r8
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rbx
  signed int v41; // ebx
  unsigned int v42; // ebx
  unsigned int v44; // r8d
  unsigned int v45; // r8d
  unsigned int k; // eax
  _QWORD *v47; // rax
  __int64 v48; // rdx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-B8h]
  __int64 v50; // [rsp+28h] [rbp-B0h]
  __int64 v51; // [rsp+48h] [rbp-90h]
  __int64 v52; // [rsp+50h] [rbp-88h]
  LARGE_INTEGER v53; // [rsp+58h] [rbp-80h] BYREF
  unsigned int v54; // [rsp+60h] [rbp-78h]
  unsigned int v55; // [rsp+64h] [rbp-74h]
  _IO_STACK_LOCATION *v56; // [rsp+68h] [rbp-70h]
  __int64 v57; // [rsp+70h] [rbp-68h]
  __int64 v58; // [rsp+78h] [rbp-60h]
  __int64 v59; // [rsp+80h] [rbp-58h]
  __int64 v60; // [rsp+88h] [rbp-50h]
  _FILE_OBJECT *v61; // [rsp+90h] [rbp-48h]
  char v62; // [rsp+E8h] [rbp+10h] BYREF
  _FILE_OBJECT *v63; // [rsp+F0h] [rbp+18h]
  unsigned int v64; // [rsp+F8h] [rbp+20h]

  v53.QuadPart = 0LL;
  LOWORD(v64) = 0;
  v62 = 0;
  v59 = 0LL;
  v58 = 0LL;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v56 = CurrentStackLocation - 1;
  FileObject = CurrentStackLocation->FileObject;
  v63 = FileObject;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  if ( CurrentStackLocation->Parameters.Create.Options < 2 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x121984u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v45 = 1186181;
    goto LABEL_198;
  }
  FsContext = (__int64)FileObject->FsContext;
  v60 = FsContext;
  if ( FsContext )
  {
    FsContext2 = (__int64)FileObject->FsContext2;
    v51 = FsContext2;
    v9 = *(_QWORD *)(FsContext + 192);
    v52 = v9;
    v10 = *(_QWORD *)(FsContext + 184);
    v57 = v10;
    if ( FsContext2 )
    {
      v11 = *(unsigned __int8 *)(FsContext2 + 88);
    }
    else
    {
      v11 = 5;
    }
  }
  else
  {
    v9 = 0LL;
    v52 = 0LL;
    FsContext2 = 0LL;
    v51 = 0LL;
    v10 = 0LL;
    v57 = 0LL;
    v11 = 1;
  }
  if ( (unsigned int)(v11 - 2) > 1 || (*(_DWORD *)(v10 + 4) & 4) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x121993u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v45 = 1186196;
    goto LABEL_198;
  }
  if ( (*(_DWORD *)(v9 + 24) & 0x40000) != 0 )
  {
    v42 = -1073740646;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000049A, 0x12199Du);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740646, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v42;
    }
    v44 = 1186206;
LABEL_187:
    NtfsStatusTraceAndDebugInternal(0LL, v42, v44);
    return v42;
  }
  if ( FsContext2 && (*(_DWORD *)(FsContext2 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x1219A9u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v45 = 1186218;
    goto LABEL_198;
  }
  Type = MasterIrp->Type;
  if ( !Type )
  {
    goto LABEL_11;
  }
  if ( (dword_1400999B8 & 0x400) != 0 )
  {
    v42 = -1073740762;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000426, 0x1219B6u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740762, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v42;
    }
    v44 = 1186231;
    goto LABEL_187;
  }
  if ( (unsigned __int16)(Type - 1) > 1u )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x1219CBu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v45 = 1186252;
LABEL_198:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v45);
    return 3221225485LL;
  }
  v64 = 1;
  if ( !*(_BYTE *)(v9 + 776) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000010, 0x1219C5u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741808, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x1219C6u);
    }
    return 3221225488LL;
  }
LABEL_11:
  if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
  {
    v42 = -1073741662;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000A2, 0x1219D6u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v42;
    }
    v44 = 1186263;
    goto LABEL_187;
  }
  if ( !*(_QWORD *)(FsContext + 16) )
  {
    goto LABEL_24;
  }
  v13 = 0LL;
  v14 = 0;
  if ( *(_WORD *)v10 == 1794 )
  {
    v13 = v10;
  }
  else if ( *(_QWORD *)(v10 + 16) )
  {
    v13 = *(_QWORD *)(v10 + 184);
  }
  while ( 1 )
  {
    if ( (*(_DWORD *)(v13 + 16) & 0x200) != 0
      && (!a1
       || (*(_DWORD *)(a1 + 16) & 0x40000000) == 0 && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0)
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v13 + 96) + 2160LL)) )
    {
      if ( v14 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v13 + 112));
      }
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v13 + 96) + 1432LL), Executive, 0, 0, 0LL);
      goto LABEL_17;
    }
    if ( v14 )
    {
      break;
    }
LABEL_17:
    v14 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v13 + 112), 1u);
    if ( !v14 )
    {
      goto LABEL_23;
    }
  }
  v54 = 0;
  for ( i = 0; ; ++i )
  {
    v54 = i;
    if ( i >= 2 )
    {
      break;
    }
    v16 = *(_QWORD *)(a1 + 8LL * i + 40);
    if ( !v16 || v16 == v10 )
    {
      *(_QWORD *)(a1 + 8LL * i + 40) = v10;
      break;
    }
  }
LABEL_23:
  v62 = 1;
  FileObject = v63;
  FsContext2 = v51;
LABEL_24:
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, FsContext, 0);
  v17 = *(_QWORD *)(*(_QWORD *)(FsContext + 184) + 328LL);
  if ( v17 && (*(_DWORD *)(v17 + 4) & 1) != 0 )
  {
    goto LABEL_51;
  }
  v18 = 0;
  if ( *(_QWORD *)(a1 + 392)
    || FsContext2 && (v19 = *(_QWORD *)(FsContext2 + 80)) != 0 && *(_QWORD *)(v19 + 8) && *(_QWORD *)(v19 + 56) )
  {
    v18 = 1;
  }
  if ( v18 )
  {
LABEL_51:
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190056, 0x1219F1u);
    }
    LODWORD(v63) = -1072103338;
    goto LABEL_47;
  }
  v20 = *(_DWORD *)(FsContext + 512);
  if ( (v20 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0x1219F6u);
    }
    LODWORD(v63) = -1073741431;
    goto LABEL_47;
  }
  if ( (v20 & 0x10000) != 0 )
  {
    v64 = -1073741202;
  }
  else
  {
    if ( (v20 & 0x1000000) == 0 )
    {
      if ( _bittest16((const signed __int16 *)(FsContext + 460), 0xEu) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v29 = 1186311;
          goto LABEL_111;
        }
      }
      else
      {
        v21 = FileObject->FsContext;
        if ( v21 && (*((_BYTE *)v21 + 7) & 0xF0u) >= 0x40 )
        {
          v22 = v21[26];
        }
        else
        {
          v22 = 0;
        }
        if ( v22 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC00004C7, 0x121A14u);
          }
          LODWORD(v63) = -1073740601;
          goto LABEL_47;
        }
        if ( (v20 & 0x400000) == 0 )
        {
          if ( *(_DWORD *)(FsContext + 256) == 160 && !*(_DWORD *)(FsContext + 736) )
          {
            NtfsUpdateIndexScbFromAttribute((_LIST_ENTRY *)a1, FsContext, 0LL, 0);
          }
          if ( (unsigned __int16)(*(_WORD *)FsContext - 1795) <= 1u )
          {
            NtfsChangeAttributeCompression(
              a1,
              FsContext,
              (unsigned int *)v52,
              v51,
              v64 | *(_WORD *)(FsContext + 460) & 0xFF00);
            goto LABEL_46;
          }
          if ( (*(_DWORD *)(FsContext + 200) & 0x20) == 0 )
          {
            NtfsUpdateScbFromAttribute(a1, FsContext, 0LL);
          }
          LODWORD(v63) = NtfsEnforceReservation((_LIST_ENTRY *)a1, FsContext);
          if ( (int)v63 < 0 )
          {
            if ( NtfsStatusDebugFlags
              && (unsigned int)v63 < 0xFFFFFFED
              && (_DWORD)v63 != -1073741802
              && (_DWORD)v63 != -1073741807
              && (unsigned int)((_DWORD)v63 + 2147483643) > 1
              && (_DWORD)v63 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v63, 0x121A4Cu);
            }
          }
          else
          {
            v23 = v56;
            Length = v56->Parameters.Read.Length;
            if ( Length != -1 )
            {
              if ( (_WORD)v64 )
              {
                goto LABEL_69;
              }
              if ( (*(_DWORD *)(FsContext + 200) & 0x80000) != 0 )
              {
                ClearFlagInterlocked((unsigned int *)(FsContext + 200), 0x80000);
                v23 = v56;
                v56->Parameters.Read.Length = 0;
                v23->Parameters.Create.Options = 0;
                Length = 0;
              }
              if ( *(_BYTE *)(FsContext + 460) )
              {
                goto LABEL_69;
              }
              goto LABEL_46;
            }
            if ( (*(_DWORD *)(FsContext + 512) & 0x40000) != 0 )
            {
              goto LABEL_46;
            }
            v25 = v64;
            if ( (unsigned __int8)*(_WORD *)(FsContext + 460) == (_WORD)v64 )
            {
              goto LABEL_46;
            }
            if ( (_WORD)v64 )
            {
              if ( !*(_QWORD *)(FsContext + 280) )
              {
                NtfsCreateInternalAttributeStream(a1, FsContext, 0, 0, 0LL, 0LL);
              }
              NtfsChangeAttributeCompression(
                a1,
                FsContext,
                (unsigned int *)v52,
                v51,
                v25 | *(_WORD *)(FsContext + 460) & 0xFF00);
              *(_QWORD *)(FsContext + 464) = *(_QWORD *)(FsContext + 40);
              SetFlagInterlocked((unsigned int *)(FsContext + 200), 0x80000u);
            }
            else
            {
              ClearFlagInterlocked((unsigned int *)(FsContext + 200), 0x80000);
            }
            *(_DWORD *)(FsContext + 512) |= 0x40000u;
            v23 = v56;
            v56->Parameters.Read.Length = 0;
            v23->Parameters.Create.Options = 0;
            Length = 0;
LABEL_69:
            v53.LowPart = Length;
            v53.HighPart = v23->Parameters.Create.Options;
            if ( v23->Parameters.Read.ByteOffset.LowPart > 5 )
            {
              NtfsAllocateDiskFullContext(a1, *(_QWORD *)(FsContext + 32), 0x27600121AD5LL);
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0xC000007F, 0x121AD6u);
              }
              LODWORD(v63) = -1073741697;
            }
            else
            {
              if ( (*(_DWORD *)(FsContext + 200) & 8) != 0 )
              {
                goto LABEL_73;
              }
              v59 = *(_QWORD *)(FsContext + 472);
              NtfsReleaseAllResources(a1);
              v62 = 0;
              LOBYTE(v50) = 1;
              LOBYTE(Timeout) = 1;
              v26 = NtfsFlushStreamThroughCache(a1, (__int64)a2, FsContext, &v53, (__int64)Timeout, v50, &v62);
              LODWORD(v63) = v26;
              NtfsAcquireExclusiveScbEx((_QWORD *)a1, FsContext, 0);
              if ( v26 >= 0 )
              {
                v58 = *(_QWORD *)(FsContext + 472);
LABEL_73:
                if ( (_WORD)v64 )
                {
                  v27 = v51;
                  if ( NtfsTelemetryGuard(0x200u) )
                  {
                    NtfsTelemetryCompression(v52, (unsigned __int16 *)(v51 + 16), v59, v58);
                  }
                }
                else
                {
                  v27 = v51;
                }
                if ( (_WORD)v64 )
                {
LABEL_46:
                  LODWORD(v63) = 0;
                  goto LABEL_47;
                }
                if ( !v62 && *(_QWORD *)(FsContext + 16) )
                {
                  if ( NtfsAcquirePagingResourceExclusive(a1, v10, 1u) )
                  {
                    v55 = 0;
                    for ( j = 0; ; ++j )
                    {
                      v55 = j;
                      if ( j >= 2 )
                      {
                        break;
                      }
                      v31 = *(_QWORD *)(a1 + 8LL * j + 40);
                      if ( !v31 || v31 == v10 )
                      {
                        *(_QWORD *)(a1 + 8LL * j + 40) = v10;
                        break;
                      }
                    }
                  }
                  v62 = 1;
                }
                NtfsAcquireExclusiveScbEx((_QWORD *)a1, FsContext, 0);
                v32 = *(_DWORD *)(FsContext + 512);
                if ( (v32 & 0x10000) != 0 )
                {
                  v64 = -1073741202;
                }
                else
                {
                  if ( (v32 & 0x1000000) == 0 )
                  {
                    if ( (*(_DWORD *)(FsContext + 200) & 8) == 0 )
                    {
                      v33 = -*(_DWORD *)(FsContext + 452) & (*(_QWORD *)(FsContext + 32)
                                                           + *(_DWORD *)(FsContext + 452)
                                                           - 1);
                      if ( v33 < *(_QWORD *)(FsContext + 24) )
                      {
                        NtfsDeleteAllocation(
                          a1,
                          *(_FILE_OBJECT **)(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 184LL) + 48LL),
                          (_CC_FILE_SIZES *)FsContext,
                          v33 >> *(_BYTE *)(v52 + 488),
                          0x7FFFFFFFFFFFFFFFLL,
                          1,
                          1);
                      }
                      if ( *(__int16 *)(FsContext + 460) < 0 )
                      {
                        v34 = *(_QWORD *)(FsContext + 464);
                        if ( v34 <= *(_QWORD *)(FsContext + 40) )
                        {
                          v34 = *(_QWORD *)(FsContext + 40);
                        }
                        v35 = -*(_DWORD *)(FsContext + 452) & (unsigned __int64)(*(_DWORD *)(FsContext + 452) - 1 + v34);
                        v36 = *(_QWORD *)(FsContext + 24);
                        if ( v35 < v36 )
                        {
                          v61 = *(_FILE_OBJECT **)(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 184LL) + 48LL);
                          NtfsDeleteAllocation(
                            a1,
                            v61,
                            (_CC_FILE_SIZES *)FsContext,
                            v35 >> *(_BYTE *)(v52 + 488),
                            (v36 >> *(_BYTE *)(v52 + 488)) - 1,
                            1,
                            1);
                        }
                      }
                      if ( (*(_DWORD *)(FsContext + 200) & 0x10) != 0 )
                      {
                        v37 = *(_QWORD *)(FsContext + 184);
                        v38 = *(_QWORD *)(FsContext + 472);
                        if ( *(_QWORD *)(v37 + 160) != v38 )
                        {
                          *(_QWORD *)(v37 + 160) = v38;
                          *(_DWORD *)(*(_QWORD *)(FsContext + 184) + 184LL) |= 0x40000000u;
                        }
                      }
                      SetFlagInterlocked((unsigned int *)(FsContext + 200), 1u);
                    }
                    NtfsChangeAttributeCompression(
                      a1,
                      FsContext,
                      (unsigned int *)v52,
                      v27,
                      *(_WORD *)(FsContext + 460) & 0xFF00);
                    *(_QWORD *)(FsContext + 464) = 0LL;
                    if ( *(_QWORD *)(FsContext + 616) )
                    {
                      if ( *(__int16 *)(FsContext + 460) < 0 )
                      {
                        NtfsDeletePreciseReservation(FsContext);
                      }
                      else
                      {
                        NtfsDeleteReservedBitmap(FsContext);
                      }
                    }
                    *(_DWORD *)(FsContext + 512) &= ~0x40000u;
                    goto LABEL_46;
                  }
                  v64 = -1073741816;
                }
                if ( NtfsStatusDebugFlags )
                {
                  v28 = 1186594;
LABEL_107:
                  NtfsStatusTraceAndDebugInternal(0LL, v64, v28);
                }
                goto LABEL_108;
              }
            }
          }
          goto LABEL_47;
        }
        if ( NtfsStatusDebugFlags )
        {
          v29 = 1186333;
LABEL_111:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, v29);
        }
      }
      LODWORD(v63) = -1073741808;
      goto LABEL_47;
    }
    v64 = -1073741816;
  }
  if ( NtfsStatusDebugFlags )
  {
    v28 = 1186299;
    goto LABEL_107;
  }
LABEL_108:
  LODWORD(v63) = v64;
LABEL_47:
  if ( v56->Parameters.Read.Length != -1 )
  {
    if ( *(_BYTE *)(FsContext + 460) )
    {
      SetFlagInterlocked((unsigned int *)(FsContext + 200), 0x80000u);
    }
    *(_DWORD *)(FsContext + 512) &= ~0x40000u;
  }
  if ( v62 )
  {
    v39 = 0LL;
    v40 = 2LL;
    while ( (unsigned int)v39 < 2 )
    {
      if ( *(_QWORD *)(a1 + 8LL * (unsigned int)v39 + 40) == v10 )
      {
        goto LABEL_164;
      }
      v39 = (unsigned int)(v39 + 1);
    }
    if ( a1 && *(_DWORD *)(a1 + 24) )
    {
      for ( k = 0; k < 2; ++k )
      {
        v48 = *(_QWORD *)(a1 + 8LL * k + 40);
        if ( !v48 || v48 == v10 )
        {
          *(_QWORD *)(a1 + 8LL * k + 40) = v10;
          break;
        }
      }
    }
    else
    {
      NtfsReleasePagingResourcePriv(v39, v10);
      if ( a1 )
      {
        v47 = (_QWORD *)(a1 + 40);
        do
        {
          if ( *v47 == v10 )
          {
            *v47 = 0LL;
          }
          ++v47;
          --v40;
        }
        while ( v40 );
      }
    }
  }
LABEL_164:
  v41 = (int)v63;
  if ( NtfsStatusDebugFlags
    && (_DWORD)v63
    && (_DWORD)v63 != 294
    && (unsigned int)((_DWORD)v63 - 298) > 1
    && (unsigned int)v63 < 0xFFFFFFED
    && (_DWORD)v63 != -1073741608
    && (_DWORD)v63 != -1073741802
    && (_DWORD)v63 != -1073741807
    && (unsigned int)((_DWORD)v63 + 2147483643) > 1
    && (_DWORD)v63 != 259 )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, (unsigned int)v63, 0x121C3Fu);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, v41, a2 != 0LL, v41 >= 0);
  v42 = (unsigned int)v63;
  if ( NtfsStatusDebugFlags
    && (_DWORD)v63
    && (_DWORD)v63 != 294
    && (unsigned int)((_DWORD)v63 - 298) > 1
    && (unsigned int)v63 < 0xFFFFFFED
    && (_DWORD)v63 != -1073741608
    && (_DWORD)v63 != -1073741802
    && (_DWORD)v63 != -1073741807
    && (unsigned int)((_DWORD)v63 + 2147483643) > 1
    && (_DWORD)v63 != 259 )
  {
    v44 = 1186880;
    goto LABEL_187;
  }
  return v42;
}
