/*
 * XREFs of FsRtlNotifyFilterReportChange
 * Callers:
 *     FsRtlNotifyFullReportChange
 *     FsRtlNotifyReportChange
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireFastMutexUnsafe
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseFastMutexUnsafe
 *     FsRtlIsNtstatusExpected
 *     FsRtlNotifyCompleteIrpList
 *     FsRtlNotifyUpdateBuffer
 *     memcmp
 *     memset_0
 *     MmMapLockedPagesSpecifyCache
 *     PsChargePoolQuota
 *     PsReturnProcessPagedPoolQuota
 *     RtlMultiByteToUnicodeSize
 */

void __stdcall FsRtlNotifyFilterReportChange(
        PNOTIFY_SYNC NotifySync,
        PLIST_ENTRY NotifyList,
        PSTRING FullTargetName,
        USHORT TargetNameOffset,
        PSTRING StreamName,
        PSTRING NormalizedParentName,
        ULONG FilterMatch,
        ULONG Action,
        PVOID TargetContext,
        PVOID FilterContext)
{
  USHORT v10; // r14
  PSTRING v11; // r15
  PLIST_ENTRY v12; // r8
  USHORT v14; // dx
  struct _KTHREAD *CurrentThread; // rbx
  _QWORD *p_Flink; // r12
  __int64 v17; // rsi
  _QWORD *v18; // rcx
  char v19; // r11
  char v20; // bl
  __int16 v21; // dx
  unsigned int v22; // r12d
  __int64 v23; // r13
  unsigned __int16 v24; // ax
  int v25; // r14d
  unsigned int v26; // r14d
  unsigned int v27; // r15d
  unsigned int v28; // eax
  WCHAR *Pool2; // rbx
  __int64 v30; // rax
  __int16 v31; // ax
  ULONG v32; // r14d
  CHAR *v33; // rdx
  unsigned __int16 v34; // cx
  PSTRING v35; // r10
  const void **v36; // r9
  size_t v37; // rdx
  __int16 v38; // ax
  char *v39; // rcx
  bool v40; // zf
  USHORT v41; // cx
  __int16 v42; // ax
  __int64 v43; // rcx
  __int16 v44; // dx
  char **p_Buffer; // rax
  char *Buffer; // r9
  int v47; // r8d
  int v48; // edx
  __int16 v49; // ax
  char v50; // r10
  int v51; // r8d
  int v52; // r9d
  unsigned int v53; // edx
  unsigned __int16 *v54; // r11
  unsigned __int16 *v55; // r11
  ULONG Length; // eax
  unsigned int v57; // ebx
  ULONG v58; // r14d
  __int64 v59; // rax
  __int64 v60; // rcx
  __int64 v61; // rcx
  char v62; // [rsp+40h] [rbp-118h]
  USHORT v63; // [rsp+44h] [rbp-114h]
  unsigned __int16 v64; // [rsp+4Ch] [rbp-10Ch]
  unsigned __int16 v66; // [rsp+50h] [rbp-108h]
  int v67; // [rsp+54h] [rbp-104h]
  _QWORD *v68; // [rsp+70h] [rbp-E8h]
  CHAR *v69[2]; // [rsp+78h] [rbp-E0h] BYREF
  ULONG v70; // [rsp+88h] [rbp-D0h] BYREF
  ULONG BytesInUnicodeString; // [rsp+8Ch] [rbp-CCh] BYREF
  ULONG v72[2]; // [rsp+90h] [rbp-C8h] BYREF
  __int64 v73; // [rsp+98h] [rbp-C0h]
  char *v74; // [rsp+A0h] [rbp-B8h]
  const void *v75; // [rsp+A8h] [rbp-B0h] BYREF
  CHAR *v76; // [rsp+B0h] [rbp-A8h]
  CHAR *MultiByteString; // [rsp+B8h] [rbp-A0h]
  unsigned int v78; // [rsp+C0h] [rbp-98h]
  PSTRING v79; // [rsp+C8h] [rbp-90h]
  _QWORD *v80; // [rsp+D0h] [rbp-88h]
  _QWORD *v81; // [rsp+D8h] [rbp-80h]
  _QWORD *v82; // [rsp+E0h] [rbp-78h]
  __int128 v83; // [rsp+E8h] [rbp-70h] BYREF
  __int64 v84; // [rsp+F8h] [rbp-60h]
  PSTRING v85; // [rsp+100h] [rbp-58h]
  PSTRING v86; // [rsp+108h] [rbp-50h]
  unsigned int v87; // [rsp+114h] [rbp-44h]

  v10 = TargetNameOffset;
  v11 = FullTargetName;
  v12 = NotifyList;
  v85 = v11;
  v14 = TargetNameOffset;
  v79 = StreamName;
  v86 = StreamName;
  v83 = 0LL;
  v73 = 0LL;
  v75 = 0LL;
  *(_OWORD *)v69 = 0LL;
  v62 = 0;
  v72[1] = 0;
  if ( !TargetNameOffset && v11 )
  {
    return;
  }
  v74 = 0LL;
  v76 = 0LL;
  CurrentThread = KeGetCurrentThread();
  if ( CurrentThread != *((struct _KTHREAD **)NotifySync + 7) )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)NotifySync);
    *((_QWORD *)NotifySync + 7) = CurrentThread;
    v14 = v10;
    v12 = NotifyList;
  }
  ++*((_DWORD *)NotifySync + 16);
  p_Flink = &v12->Flink->Flink;
  v63 = v73;
  MultiByteString = v76;
  v64 = (unsigned __int16)v75;
  v66 = (unsigned __int16)v69[0];
  while ( 1 )
  {
    v81 = p_Flink;
    v68 = p_Flink;
    if ( p_Flink == (_QWORD *)v12 )
    {
      break;
    }
    v17 = (__int64)(p_Flink - 4);
    v82 = p_Flink - 4;
    v18 = p_Flink - 4;
    v80 = p_Flink - 4;
    if ( !v11 )
    {
      if ( TargetContext != *(PVOID *)(v17 + 24) )
      {
        goto LABEL_9;
      }
      v69[1] = 0LL;
      v66 = 0;
      LOWORD(v69[0]) = 0;
      v19 = 1;
      v62 = 1;
      v20 = 0;
LABEL_12:
      v21 = *(_WORD *)(v17 + 72);
      if ( (v21 & 2) != 0 )
      {
        goto LABEL_35;
      }
      v22 = *(_DWORD *)(v17 + 96);
      if ( !v22 )
      {
        goto LABEL_34;
      }
      v23 = 0LL;
      v84 = 0LL;
      if ( *(_DWORD *)(v17 + 100) )
      {
        v22 = *(_DWORD *)(v17 + 100);
      }
      else
      {
        v43 = *(_QWORD *)(v17 + 48);
        if ( v43 != v17 + 48 )
        {
          v23 = v43 - 168;
          v84 = v43 - 168;
          v22 = *(_DWORD *)(*(_QWORD *)(v43 - 168 + 184) + 8LL);
        }
      }
      if ( v20 )
      {
        v24 = 0;
        v66 = 0;
        LOWORD(v69[0]) = 0;
        goto LABEL_18;
      }
      if ( v19 )
      {
        v24 = v66;
      }
      else
      {
        v44 = v21 & 0x10;
        if ( v44 )
        {
          p_Buffer = &v85->Buffer;
        }
        else
        {
          p_Buffer = &v11->Buffer;
          Buffer = NormalizedParentName->Buffer;
          if ( Buffer == v11->Buffer )
          {
            v47 = **(unsigned __int16 **)(v17 + 136);
            v48 = *(unsigned __int8 *)(v17 + 144);
            v69[1] = &Buffer[v48 + v47];
            v24 = NormalizedParentName->Length - v48 - v47;
            goto LABEL_103;
          }
        }
        if ( v74 )
        {
          v10 = v63;
        }
        else
        {
          v74 = *p_Buffer;
          v63 = v10;
          LOWORD(v73) = v10;
          v49 = *(unsigned __int8 *)(v17 + 144);
          if ( TargetNameOffset != v49 )
          {
            v10 = TargetNameOffset - v49;
            v63 = TargetNameOffset - v49;
            LOWORD(v73) = TargetNameOffset - v49;
          }
          WORD1(v73) = v10;
        }
        v50 = 0;
        v51 = 0;
        if ( !v44 )
        {
          v52 = 1;
          v53 = 0;
          if ( *(_BYTE *)(v17 + 144) == 1 )
          {
            while ( 1 )
            {
              v54 = *(unsigned __int16 **)(v17 + 136);
              if ( v53 >= *v54 )
              {
                break;
              }
              if ( *(_BYTE *)(v53 + *((_QWORD *)v54 + 1)) == 92 )
              {
                ++v52;
              }
              ++v53;
            }
            while ( v74[v51] != 92 || (unsigned __int8)++v50 != v52 )
            {
              ++v51;
            }
          }
          else
          {
            while ( 1 )
            {
              v55 = *(unsigned __int16 **)(v17 + 136);
              if ( v53 >= *v55 >> 1 )
              {
                break;
              }
              if ( *(_WORD *)(*((_QWORD *)v55 + 1) + 2LL * v53) == 92 )
              {
                ++v52;
              }
              ++v53;
            }
            while ( *(_WORD *)&v74[2 * v51] != 92 || (unsigned __int8)++v50 != v52 )
            {
              ++v51;
            }
            v51 *= *(unsigned __int8 *)(v17 + 144);
          }
          v19 = v62;
        }
        v67 = v51 + *(unsigned __int8 *)(v17 + 144);
        v69[1] = &v74[v67];
        v24 = v10 - v67;
LABEL_103:
        v66 = v24;
        LOWORD(v69[0]) = v24;
        WORD1(v69[0]) = v24;
      }
LABEL_18:
      v25 = 12;
      if ( v19 )
      {
        v26 = StreamName->Length + 12;
      }
      else
      {
        if ( !v20 )
        {
          if ( *(_BYTE *)(v17 + 144) == 1 )
          {
            v70 = 0;
            RtlMultiByteToUnicodeSize(&v70, v69[1], v24);
            v32 = v70;
          }
          else
          {
            v32 = v24;
          }
          v25 = v32 + 14;
        }
        v33 = MultiByteString;
        if ( MultiByteString )
        {
          v34 = v64;
        }
        else
        {
          v33 = &v11->Buffer[TargetNameOffset];
          MultiByteString = v33;
          v76 = v33;
          v34 = v11->Length - TargetNameOffset;
          v64 = v34;
          LOWORD(v75) = v34;
          WORD1(v75) = v34;
        }
        if ( *(_BYTE *)(v17 + 144) == 1 )
        {
          BytesInUnicodeString = 0;
          RtlMultiByteToUnicodeSize(&BytesInUnicodeString, v33, v34);
          v26 = BytesInUnicodeString + v25;
        }
        else
        {
          v26 = v34 + v25;
        }
        if ( StreamName )
        {
          Length = v79->Length;
          v57 = v26;
          if ( *(_BYTE *)(v17 + 144) == 2 )
          {
            v58 = Length + 2;
          }
          else
          {
            v72[0] = 0;
            RtlMultiByteToUnicodeSize(v72, StreamName->Buffer, Length);
            v58 = v72[0] + 2;
          }
          v26 = v57 + v58;
        }
      }
      v27 = (*(_DWORD *)(v17 + 104) + 3) & 0xFFFFFFFC;
      v78 = v27;
      v28 = -1;
      if ( v27 + v26 >= v27 )
      {
        v28 = v27 + v26;
      }
      v87 = v28;
      if ( v26 <= v22 && v27 + v26 >= v27 && v28 <= v22 )
      {
        Pool2 = 0LL;
        v30 = *(_QWORD *)(v17 + 88);
        if ( v30 )
        {
          *(_DWORD *)(v30 + *(unsigned int *)(v17 + 108)) = v27 - *(_DWORD *)(v17 + 108);
          *(_DWORD *)(v17 + 108) = v27;
          Pool2 = (WCHAR *)(*(_QWORD *)(v17 + 88) + v27);
        }
        else
        {
          if ( !v23 )
          {
            goto LABEL_29;
          }
          v59 = *(_QWORD *)(v23 + 24);
          if ( v59 )
          {
            Pool2 = *(WCHAR **)(v23 + 24);
            *(_QWORD *)(v17 + 88) = v59;
            goto LABEL_120;
          }
          v60 = *(_QWORD *)(v23 + 8);
          if ( v60 )
          {
            if ( (*(_BYTE *)(v60 + 10) & 5) != 0 )
            {
              Pool2 = *(WCHAR **)(v60 + 24);
            }
            else
            {
              Pool2 = (WCHAR *)MmMapLockedPagesSpecifyCache((PMDL)v60, 0, MmCached, 0LL, 0, 0x40000010u);
            }
            *(_QWORD *)(v17 + 88) = Pool2;
LABEL_120:
            *(_DWORD *)(v17 + 100) = v22;
          }
        }
LABEL_29:
        if ( !*(_QWORD *)(v17 + 88) )
        {
          PsChargePoolQuota(*(PEPROCESS *)(v17 + 120), PagedPool, v22);
          Pool2 = (WCHAR *)ExAllocatePool2(
                             POOL_FLAG_UNINITIALIZED|POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED,
                             v22,
                             'NrSF');
          *(_QWORD *)(v17 + 88) = Pool2;
          *(_QWORD *)(v17 + 80) = Pool2;
          *(_DWORD *)(v17 + 100) = v22;
        }
        if ( !Pool2 )
        {
LABEL_32:
          if ( (*(_BYTE *)(v17 + 72) & 2) != 0 && *(_QWORD *)(v17 + 88) )
          {
            if ( *(_QWORD *)(v17 + 80) )
            {
              PsReturnProcessPagedPoolQuota(*(_QWORD *)(v17 + 120), *(unsigned int *)(v17 + 100));
              ExFreePoolWithTag(*(PVOID *)(v17 + 80), 0);
            }
            *(_QWORD *)(v17 + 88) = 0LL;
            *(_QWORD *)(v17 + 80) = 0LL;
            *(_QWORD *)(v17 + 104) = 0LL;
            *(_DWORD *)(v17 + 100) = 0;
          }
          v10 = TargetNameOffset;
          v11 = FullTargetName;
LABEL_34:
          p_Flink = v68;
LABEL_35:
          v31 = *((_WORD *)v80 + 36);
          if ( Action == 4 )
          {
            *((_WORD *)v80 + 36) = v31 | 8;
          }
          else
          {
            *((_WORD *)v80 + 36) = v31 & 0xFFF7;
            if ( *(_QWORD *)(v17 + 48) != v17 + 48 )
            {
              FsRtlNotifyCompleteIrpList(v17, 0);
            }
          }
          goto LABEL_38;
        }
        v61 = *(unsigned int *)(v17 + 104);
        if ( v27 > (unsigned int)v61 )
        {
          memset_0((void *)(*(_QWORD *)(v17 + 88) + v61), 0, v27 - (unsigned int)v61);
        }
        if ( FsRtlNotifyUpdateBuffer(
               Pool2,
               Action,
               (const void **)v69,
               &v75,
               (PCCH *)StreamName,
               *(_BYTE *)(v17 + 144) == 2,
               v26) )
        {
          *(_DWORD *)(v17 + 104) = v27 + v26;
          goto LABEL_32;
        }
      }
      *(_WORD *)(v17 + 72) |= 2u;
      goto LABEL_32;
    }
    if ( **(_WORD **)(v17 + 136) && (*(_DWORD *)(v17 + 76) & FilterMatch) != 0 )
    {
      v35 = NormalizedParentName;
      if ( !NormalizedParentName )
      {
        *((_QWORD *)&v83 + 1) = v11->Buffer;
        v41 = v10;
        LOWORD(v83) = v10;
        v42 = *(unsigned __int8 *)(v17 + 144);
        if ( v14 != v42 )
        {
          v41 = v14 - v42;
          LOWORD(v83) = v14 - v42;
        }
        WORD1(v83) = v41;
        v35 = (PSTRING)&v83;
        NormalizedParentName = (PSTRING)&v83;
        v18 = p_Flink - 4;
      }
      v36 = *(const void ***)(v17 + 136);
      v37 = *(unsigned __int16 *)v36;
      if ( (unsigned __int16)v37 <= v35->Length )
      {
        if ( (_WORD)v37 == v35->Length )
        {
          v20 = 1;
LABEL_57:
          if ( !memcmp(v36[1], v35->Buffer, v37)
            && (v20
             || !*(_QWORD *)(v17 + 16)
             || (unsigned __int8)guard_dispatch_icall_no_overrides(
                                   *(_QWORD *)(v17 + 8),
                                   TargetContext,
                                   *(_QWORD *)(v17 + 24)))
            && (!*(_QWORD *)(v17 + 64)
             || !FilterContext
             || (unsigned __int8)guard_dispatch_icall_no_overrides(*(_QWORD *)(v17 + 8), FilterContext)) )
          {
            v19 = v62;
            goto LABEL_12;
          }
LABEL_38:
          v12 = NotifyList;
          goto LABEL_9;
        }
        v38 = *(_WORD *)(v17 + 72);
        if ( (v38 & 1) != 0 )
        {
          if ( (v38 & 0x10) != 0
            || ((v39 = &v35->Buffer[*(unsigned __int16 *)v18[17]], *(_BYTE *)(v17 + 144) != 1)
              ? (v40 = *(_WORD *)v39 == 92)
              : (v40 = *v39 == 92),
                v40) )
          {
            v20 = 0;
            goto LABEL_57;
          }
        }
      }
    }
LABEL_9:
    p_Flink = (_QWORD *)*p_Flink;
    v14 = TargetNameOffset;
  }
  v40 = (*((_DWORD *)NotifySync + 16))-- == 1;
  if ( v40 )
  {
    *((_QWORD *)NotifySync + 7) = 0LL;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)NotifySync);
  }
}
