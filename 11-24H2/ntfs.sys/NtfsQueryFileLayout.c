/*
 * XREFs of NtfsQueryFileLayout
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     ClearFlagInterlocked
 *     McTemplateU0ppwwd_EtwWriteTransfer
 *     memmove
 *     memset
 *     NtfsAcquireIndexCcb
 *     NtfsAcquireSharedVcb
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsIterateMft
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseIndexCcb
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTelemetryGuard
 *     NtfsTelemetryQueryFileLayout
 *     NtfsUserDataAccessExceptionFilter
 *     NtOfsFreeReadContext
 */

__int64 __fastcall NtfsQueryFileLayout(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r12
  PNAMED_PIPE_CREATE_PARAMETERS Parameters; // rbx
  _QWORD *UserBuffer; // rdi
  unsigned int v7; // r14d
  PFILE_OBJECT FileObject; // rsi
  __int64 FsContext; // rax
  __int64 FsContext2; // rsi
  __int64 v11; // r10
  int v12; // eax
  int v13; // eax
  unsigned int v14; // r8d
  unsigned int *PoolWithTag; // rdi
  unsigned int v17; // eax
  unsigned int v18; // r8d
  __int64 v19; // r14
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  __int64 v23; // r14
  unsigned int i; // ecx
  _QWORD *v25; // rcx
  unsigned int v26; // r14d
  unsigned int j; // edx
  unsigned int v28; // ecx
  unsigned __int64 v29; // r11
  unsigned __int64 v30; // r10
  unsigned int k; // edx
  unsigned __int64 v32; // r9
  unsigned __int64 v33; // r8
  unsigned int v34; // eax
  unsigned int m; // ecx
  __int64 v36; // r8
  __int64 v37; // rdx
  unsigned int v38; // r9d
  __int64 v39; // rdx
  __int64 v40; // r8
  unsigned int n; // r10d
  __int64 v42; // rax
  __int64 v43; // rcx
  __int64 v44; // r9
  PVOID v45; // rax
  __int64 v46; // rax
  _QWORD *v47; // rbx
  int v48; // edx
  __int64 v49; // rax
  unsigned int v50; // ecx
  __int64 v51; // rcx
  __int64 v52; // rax
  unsigned int v53; // ebx
  int v54; // r9d
  __int64 v55; // rax
  unsigned __int16 v56; // cx
  unsigned int v57; // [rsp+50h] [rbp-F8h]
  char v58; // [rsp+54h] [rbp-F4h]
  char v59; // [rsp+55h] [rbp-F3h]
  PVOID P; // [rsp+68h] [rbp-E0h]
  _QWORD v61[10]; // [rsp+70h] [rbp-D8h] BYREF
  __int64 v62; // [rsp+C0h] [rbp-88h]
  _QWORD *v63; // [rsp+C8h] [rbp-80h]
  __int64 v64; // [rsp+D0h] [rbp-78h]
  __int64 v65; // [rsp+D8h] [rbp-70h]
  _OWORD v66[2]; // [rsp+E0h] [rbp-68h] BYREF
  __int64 v67; // [rsp+100h] [rbp-48h]
  __int64 v68; // [rsp+158h] [rbp+10h]
  __int64 v69; // [rsp+160h] [rbp+18h]

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  memset(v61, 0, 0x48uLL);
  Parameters = CurrentStackLocation->Parameters.CreatePipe.Parameters;
  P = 0LL;
  UserBuffer = a2->UserBuffer;
  v63 = UserBuffer;
  v7 = 0;
  v58 = 0;
  v59 = 0;
  *(_DWORD *)(a1 + 12) |= 1u;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = (__int64)FileObject->FsContext;
  v69 = FsContext;
  v64 = FsContext;
  if ( FsContext )
  {
    FsContext2 = (__int64)FileObject->FsContext2;
    v11 = *(_QWORD *)(FsContext + 192);
    v68 = v11;
    v62 = FsContext2;
    v12 = *(_DWORD *)(v11 + 4);
    if ( (v12 & 1) == 0 && (!FsContext2 || *(_BYTE *)(FsContext2 + 88) != 4 || (v12 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 0LL);
    }
    if ( FsContext2 )
    {
      v13 = *(unsigned __int8 *)(FsContext2 + 88);
    }
    else
    {
      v13 = 5;
    }
  }
  else
  {
    v11 = 0LL;
    v68 = 0LL;
    FsContext2 = 0LL;
    v62 = 0LL;
    v13 = 1;
  }
  if ( v13 != 4 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x1254B2u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v14 = 1201331;
LABEL_27:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v14);
    return 3221225485LL;
  }
  if ( !FsContext2 || !_bittest16((const signed __int16 *)(FsContext2 + 104), 9u) )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      if ( FsContext2 )
      {
        v54 = *(unsigned __int16 *)(FsContext2 + 104);
      }
      else
      {
        v54 = 0;
      }
      v55 = *(_QWORD *)(v11 + 248);
      v56 = *(_WORD *)(v55 + 6);
      if ( v56 > 0x40u || (v56 & 1) != 0 )
      {
        v56 = 0;
      }
      v65 = v55 + 32;
      McTemplateU0ppwwd_EtwWriteTransfer(
        v56 >> 1,
        &fsctrl_c21692,
        KeGetCurrentThread(),
        v11,
        *(unsigned __int16 *)(v11 + 7872) >> 1,
        *(_QWORD *)(v11 + 7880),
        v56 >> 1,
        v55 + 32,
        v54);
    }
    v53 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x1254C7u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x1254C8u);
    }
    return v53;
  }
  if ( CurrentStackLocation->Parameters.Create.Options < 0x10 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x1254D4u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v14 = 1201365;
    goto LABEL_27;
  }
  if ( CurrentStackLocation->Parameters.Read.Length < 0x10 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x1254DAu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v14 = 1201371;
    goto LABEL_27;
  }
  if ( a2->RequestorMode )
  {
    BYTE1(v61[4]) = 1;
    ProbeForRead(Parameters, CurrentStackLocation->Parameters.Create.Options, 4u);
    ProbeForWrite(UserBuffer, CurrentStackLocation->Parameters.Read.Length, 4u);
    BYTE1(v61[4]) = 0;
  }
  else if ( Parameters != (PNAMED_PIPE_CREATE_PARAMETERS)(((unsigned __int64)&Parameters->NamedPipeType + 3) & 0xFFFFFFFFFFFFFFFCuLL)
         || UserBuffer != (_QWORD *)(((unsigned __int64)UserBuffer + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 0x1254F7u);
    }
    v57 = -1073741592;
    goto LABEL_41;
  }
  PoolWithTag = (unsigned int *)ExAllocatePoolWithTag(
                                  (POOL_TYPE)(PoolType | 0x10),
                                  CurrentStackLocation->Parameters.Create.Options,
                                  'fFtN');
  P = PoolWithTag;
  BYTE1(v61[4]) = 1;
  memmove(PoolWithTag, Parameters, CurrentStackLocation->Parameters.Create.Options);
  BYTE1(v61[4]) = 0;
  if ( (CurrentStackLocation->FileObject->Flags & 2) == 0 )
  {
    memset(v66, 0, sizeof(v66));
    v67 = 0LL;
    NtfsAcquireIndexCcb(v69, FsContext2, (__int64)v66);
    v59 = 1;
  }
  v17 = PoolWithTag[1];
  if ( (v17 & 1) != 0 )
  {
    if ( (v17 & 0x20) != 0 && ((v17 & 4) == 0 || PoolWithTag[2] == 1) )
    {
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_40;
      }
      v18 = 1201465;
      goto LABEL_39;
    }
    if ( (v17 & 0xC) == 8 )
    {
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_40;
      }
      v18 = 1201477;
      goto LABEL_39;
    }
    v20 = PoolWithTag[2];
    if ( v20 )
    {
      v21 = v20 - 1;
      if ( v21 )
      {
        v22 = v21 - 1;
        if ( v22 )
        {
          if ( v22 == 1 )
          {
            v23 = *PoolWithTag;
            if ( (unsigned int)v23 < 0xFFFFFFFB
              && CurrentStackLocation->Parameters.Create.Options >= (unsigned __int64)(4 * v23 + 16) )
            {
              for ( i = 0; ; ++i )
              {
                if ( i >= (unsigned int)v23 )
                {
                  v7 = 4 * v23;
                  goto LABEL_67;
                }
                if ( PoolWithTag[i + 4] > 0xF )
                {
                  break;
                }
              }
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0xC00004AD, 0x12562Du);
              }
              v57 = -1073740627;
              goto LABEL_41;
            }
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_40;
            }
            v18 = 1201696;
          }
          else
          {
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_40;
            }
            v18 = 1201724;
          }
        }
        else
        {
          v26 = *PoolWithTag;
          if ( *PoolWithTag )
          {
            if ( v26 >= 0xFFFFFFFE
              || CurrentStackLocation->Parameters.Create.Options < 16 * ((unsigned __int64)(v26 - 1) + 2) )
            {
              if ( !NtfsStatusDebugFlags )
              {
                goto LABEL_40;
              }
              v18 = 1201621;
            }
            else
            {
              for ( j = 0; j < v26; ++j )
              {
                if ( *(_QWORD *)&PoolWithTag[4 * j + 4] > *(_QWORD *)&PoolWithTag[4 * j + 6] )
                {
                  if ( !NtfsStatusDebugFlags )
                  {
                    goto LABEL_40;
                  }
                  v18 = 1201634;
                  goto LABEL_39;
                }
              }
              v28 = 0;
LABEL_84:
              if ( v28 >= v26 )
              {
                goto LABEL_125;
              }
              v29 = *(_QWORD *)&PoolWithTag[4 * v28 + 4];
              v30 = *(_QWORD *)&PoolWithTag[4 * v28 + 6];
              for ( k = 0; ; ++k )
              {
                if ( k >= v26 )
                {
                  ++v28;
                  goto LABEL_84;
                }
                if ( k != v28 )
                {
                  v32 = *(_QWORD *)&PoolWithTag[4 * k + 4];
                  v33 = *(_QWORD *)&PoolWithTag[4 * k + 6];
                  if ( v29 >= v32 && v29 <= v33 )
                  {
                    break;
                  }
                  if ( v30 >= v32 && v30 <= v33 )
                  {
                    break;
                  }
                }
              }
              if ( !NtfsStatusDebugFlags )
              {
                goto LABEL_40;
              }
              v18 = 1201668;
            }
          }
          else
          {
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_40;
            }
            v18 = 1201606;
          }
        }
      }
      else
      {
        v34 = *PoolWithTag;
        if ( *PoolWithTag )
        {
          if ( v34 >= 0xFFFFFFFE
            || CurrentStackLocation->Parameters.Create.Options < 16 * ((unsigned __int64)(v34 - 1) + 2) )
          {
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_40;
            }
            v18 = 1201523;
          }
          else
          {
            v19 = v68;
            NtfsAcquireSharedVcb(a1, v68, 1);
            v58 = 1;
            for ( m = 0; m < *PoolWithTag; ++m )
            {
              v36 = *(_QWORD *)&PoolWithTag[4 * m + 4];
              if ( v36 >= 0 )
              {
                v37 = *(_QWORD *)&PoolWithTag[4 * m + 6];
                if ( v37 >= 1 && v36 + v37 <= *(_QWORD *)(v68 + 296) )
                {
                  continue;
                }
              }
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x125585u);
              }
              v57 = -1073741811;
              goto LABEL_156;
            }
            NtfsReleaseVcb(a1, v68);
            v58 = 0;
            v38 = 0;
LABEL_113:
            v26 = *PoolWithTag;
            if ( v38 >= *PoolWithTag )
            {
LABEL_125:
              v7 = 16 * v26;
              goto LABEL_67;
            }
            v39 = *(_QWORD *)&PoolWithTag[4 * v38 + 4];
            v40 = *(_QWORD *)&PoolWithTag[4 * v38 + 6] + v39 - 1;
            for ( n = 0; ; ++n )
            {
              if ( n >= v26 )
              {
                ++v38;
                goto LABEL_113;
              }
              if ( n != v38 )
              {
                v42 = *(_QWORD *)&PoolWithTag[4 * n + 4];
                v43 = v42 + *(_QWORD *)&PoolWithTag[4 * n + 6] - 1LL;
                if ( v39 >= v42 && v39 <= v43 )
                {
                  break;
                }
                if ( v40 >= v42 && v40 <= v43 )
                {
                  break;
                }
              }
            }
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_40;
            }
            v18 = 1201585;
          }
        }
        else
        {
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_40;
          }
          v18 = 1201506;
        }
      }
      goto LABEL_39;
    }
    if ( *PoolWithTag )
    {
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_40;
      }
      v18 = 1201491;
      goto LABEL_39;
    }
LABEL_67:
    v25 = *(_QWORD **)(FsContext2 + 152);
    if ( v25 )
    {
      if ( (*(_DWORD *)(FsContext2 + 4) & 0x1000000) != 0 )
      {
        NtOfsFreeReadContext(v25);
      }
      else
      {
        ExFreePoolWithTag(v25, 0);
      }
      *(_QWORD *)(FsContext2 + 152) = 0LL;
      ClearFlagInterlocked((unsigned int *)(FsContext2 + 4), 0x1000000);
      *(_QWORD *)(FsContext2 + 152) = v44;
    }
    v45 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v7 + 16, 'fFtN');
    *(_QWORD *)(FsContext2 + 152) = v45;
    memset(v45, 0, v7 + 16);
    **(_DWORD **)(FsContext2 + 152) = PoolWithTag[1] & 0xFFFFFFFE;
    *(_DWORD *)(*(_QWORD *)(FsContext2 + 152) + 4LL) = *PoolWithTag;
    *(_DWORD *)(*(_QWORD *)(FsContext2 + 152) + 8LL) = PoolWithTag[2];
    if ( *PoolWithTag )
    {
      BYTE1(v61[4]) = 1;
      memmove((void *)(*(_QWORD *)(FsContext2 + 152) + 16LL), PoolWithTag + 4, v7);
      BYTE1(v61[4]) = 0;
    }
    if ( PoolWithTag[2] == 2 )
    {
      v46 = *(_QWORD *)(FsContext2 + 152);
      LOWORD(v61[7]) = 0;
      HIDWORD(v61[6]) = *(_DWORD *)(v46 + 16);
    }
    else
    {
      LOWORD(v61[7]) = 0;
      HIDWORD(v61[6]) = 0;
    }
LABEL_138:
    ExFreePoolWithTag(PoolWithTag, 0);
    P = 0LL;
    v47 = v63;
    v61[0] = v63 + 2;
    HIDWORD(v61[5]) = CurrentStackLocation->Parameters.Read.Length - 16;
    LODWORD(v61[6]) = 16;
    v61[8] = *(_QWORD *)(FsContext2 + 152);
    *v63 = 0LL;
    v47[1] = 0LL;
    BYTE1(v61[4]) = 0;
    v19 = v68;
    do
    {
      v48 = NtfsIterateMft(a1, v68, (_LIST_ENTRY *)((char *)&v61[6] + 4), 1, NtfsQueryFileLayoutWorker, (__int64)v61);
      v57 = v48;
      if ( v48 == -1073741267 )
      {
        v49 = *(_QWORD *)(FsContext2 + 152);
        v50 = *(_DWORD *)(v49 + 12) + 1;
        if ( v50 >= *(_DWORD *)(v49 + 4) )
        {
          ++*(_QWORD *)((char *)&v61[6] + 4);
          v48 = -1073741807;
          v57 = -1073741807;
        }
        else
        {
          *(_DWORD *)(v49 + 12) = v50;
          v51 = *(_QWORD *)(FsContext2 + 152);
          v52 = *(unsigned int *)(v51 + 12) + 1LL;
          LOWORD(v61[7]) = 0;
          HIDWORD(v61[6]) = *(_DWORD *)(v51 + 16 * v52);
        }
      }
    }
    while ( v48 == -1073741267 );
    if ( HIDWORD(v61[4]) )
    {
      if ( v48 == -1073741789 )
      {
        LODWORD(v61[6]) = LODWORD(v61[0]) - (_DWORD)v47;
        v57 = 0;
        goto LABEL_151;
      }
      if ( v48 == -1073741807 )
      {
        v48 = 0;
      }
      v57 = v48;
    }
    if ( v48 < 0 )
    {
      goto LABEL_156;
    }
LABEL_151:
    *(_DWORD *)v47 = HIDWORD(v61[4]);
    *((_DWORD *)v47 + 1) = 16;
    *((_DWORD *)v47 + 2) = 1;
    BYTE1(v61[4]) = 0;
    a2->IoStatus.Information = LODWORD(v61[6]);
    *(_QWORD *)(FsContext2 + 184) = *(_QWORD *)((char *)&v61[6] + 4);
    if ( NtfsTelemetryGuard(0x200u) )
    {
      NtfsTelemetryQueryFileLayout(v68);
    }
    goto LABEL_156;
  }
  if ( *(_QWORD *)(FsContext2 + 152) )
  {
    *(_QWORD *)((char *)&v61[6] + 4) = *(_QWORD *)(FsContext2 + 184);
    goto LABEL_138;
  }
  if ( NtfsStatusDebugFlags )
  {
    v18 = 1201441;
LABEL_39:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v18);
  }
LABEL_40:
  v57 = -1073741811;
LABEL_41:
  v19 = v68;
LABEL_156:
  if ( v58 )
  {
    NtfsReleaseVcb(a1, v19);
  }
  if ( v59 )
  {
    NtfsReleaseIndexCcb(v69, FsContext2);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  v53 = v57;
  if ( NtfsStatusDebugFlags
    && v57
    && v57 != 294
    && v57 - 298 > 1
    && v57 < 0xFFFFFFED
    && v57 != -1073741802
    && v57 + 2147483643 > 1
    && v57 != -1073741807
    && v57 != 259
    && v57 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v57, 0x12574Cu);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, v57, a2 != 0LL, (v57 & 0x80000000) == 0);
  return v53;
}
