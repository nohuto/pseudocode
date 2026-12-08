/*
 * XREFs of NtfsOpenExistingAttr
 * Callers:
 *     NtfsOpenAttributeInExistingFile
 * Callees:
 *     memcmp
 *     NtfsBreakBatchOplock
 *     NtfsCheckExistingFile
 *     NtfsOpenAttribute
 *     NtfsOpenAttributeCheck
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsOpenExistingAttr(
        _LIST_ENTRY *Context,
        PIRP Irp,
        __int64 a3,
        __int16 a4,
        const UNICODE_STRING *a5,
        int a6,
        int a7,
        char a8,
        __int64 a9)
{
  __int64 v9; // rsi
  __int64 v13; // r13
  int v14; // eax
  unsigned int v15; // ebx
  unsigned __int32 v16; // ebp
  unsigned __int32 v17; // edi
  int v18; // eax
  int v19; // eax
  int v20; // r10d
  __int64 v22; // rdi
  int v23; // eax
  __int64 v24; // rcx
  __int64 v25; // [rsp+80h] [rbp-38h]

  v9 = a9;
  LODWORD(a9) = 0;
  v25 = *(_QWORD *)(v9 + 96);
  if ( *(_QWORD *)(v9 + 136) && !*(_QWORD *)(v9 + 184) )
  {
    v15 = NtfsCheckExistingFile((__int64)Context, v9, a3, a6 == 160, a7, 0);
    v17 = v15;
LABEL_16:
    if ( (v15 & 0x80000000) != 0 )
    {
      return v15;
    }
    goto LABEL_17;
  }
  v13 = v9 + 104;
  v14 = NtfsBreakBatchOplock(
          Context,
          Irp,
          *(_QWORD *)(v9 + 176),
          *(_QWORD *)(v9 + 96),
          a3,
          a5,
          a6,
          (__int16 **)(v9 + 104));
  v15 = v14;
  if ( v14 < 0 )
  {
    return v15;
  }
  if ( !v14 || (v16 = 0, v14 == 264) )
  {
    v16 = v14;
  }
  v17 = v16;
  if ( v14 == 259 )
  {
    goto LABEL_17;
  }
  if ( v14 == 871 )
  {
LABEL_18:
    if ( v15 != 871 && v15 != 260 )
    {
      v20 = a7 | 8;
      if ( (*(_BYTE *)(v9 + 156) & 0x40) == 0 )
      {
        v20 = a7;
      }
      v15 = NtfsOpenAttribute(
              (__int64)Context,
              *(_QWORD *)(v9 + 176),
              *(_QWORD *)(v25 + 96),
              a3,
              v25,
              a4,
              a5,
              a6,
              a9,
              (unsigned int)(a8 != 0) + 2,
              0,
              v20,
              *(_QWORD *)(v9 + 136),
              (__int64 *)(v9 + 104),
              v9,
              (__int64 *)(v9 + 112));
      if ( (v15 & 0x80000000) == 0 )
      {
        Irp->IoStatus.Information = 1LL;
        return v17;
      }
    }
    return v15;
  }
  v18 = NtfsCheckExistingFile((__int64)Context, v9, a3, a6 == 160, a7, 0);
  v15 = v18;
  if ( v18 < 0 )
  {
    return v15;
  }
  if ( v18 == 871 )
  {
LABEL_17:
    if ( v15 == 259 )
    {
      return v15;
    }
    goto LABEL_18;
  }
  v19 = NtfsOpenAttributeCheck(Context, Irp, v9, a3, a8, (int *)&a9);
  v15 = v19;
  if ( v19 != -1073741757 )
  {
    if ( v19 >= 0 )
    {
      if ( !v16 )
      {
        if ( !v19 || v19 == 264 )
        {
          v17 = v19;
        }
        else
        {
          v17 = 0;
        }
      }
      goto LABEL_17;
    }
LABEL_15:
    v17 = v15;
    goto LABEL_16;
  }
  v22 = *(_QWORD *)v13;
  v23 = *(_DWORD *)(*(_QWORD *)v13 + 256LL);
  if ( v23 == 128 )
  {
    if ( *(_WORD *)v22 != 1797 )
    {
      goto LABEL_15;
    }
  }
  else if ( v23 != 160
         || *(_WORD *)(v22 + 264) != 8
         || memcmp(*(const void **)(v22 + 272), L"$I30", 8uLL)
         || (unsigned __int16)(*(_WORD *)v22 - 1795) > 1u )
  {
    goto LABEL_15;
  }
  v24 = *(_QWORD *)(v9 + 176);
  if ( (*(_DWORD *)(v24 + 16) & 0x100) != 0 )
  {
    goto LABEL_15;
  }
  v17 = FsRtlOplockBreakH2(
          (POPLOCK)(v22 + 88),
          Irp,
          0x80u,
          Context,
          (POPLOCK_WAIT_COMPLETE_ROUTINE)NtfsOplockComplete,
          (POPLOCK_FS_PREPOST_IRP)NtfsOplockPrePostIrp,
          (PACCESS_MASK)(*(_QWORD *)(*(_QWORD *)(v24 + 8) + 8LL) + 20LL),
          (PUSHORT)(v24 + 26));
  if ( v17 != 259 )
  {
    if ( (v17 & 0x80000000) == 0 )
    {
      return v15;
    }
    if ( NtfsStatusDebugFlags
      && v17 < 0xFFFFFFED
      && v17 != -1073741802
      && v17 != -1073741807
      && v17 + 2147483643 > 1
      && v17 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v17, 0xA367Cu);
    }
    return v17;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0x367u, 0xA3678u);
  }
  return 871;
}
