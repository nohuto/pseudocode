/*
 * XREFs of NtfsBreakBatchOplock
 * Callers:
 *     NtfsOpenExistingAttr
 *     NtfsOverwriteAttr
 * Callees:
 *     NtfsCreateScb
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsBreakBatchOplock(
        _LIST_ENTRY *Context,
        PIRP Irp,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        const UNICODE_STRING *a6,
        int a7,
        __int16 **a8)
{
  char v8; // al
  bool v13; // r12
  unsigned __int32 v14; // esi
  const UNICODE_STRING *v15; // rbp
  ULONG v16; // ebx
  __int64 v17; // rbx
  __int16 *v18; // rdx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  bool v23; // zf
  int v24; // edx
  unsigned int v25; // r8d
  _QWORD *v26; // rcx
  _QWORD *v27; // r12
  _QWORD *v28; // r12
  __int16 v29; // dx
  _DWORD *v30; // r8
  _LIST_ENTRY *Blink; // rcx
  _LIST_ENTRY *v32; // rcx
  _LIST_ENTRY *v33; // r8
  _LIST_ENTRY *v34; // rcx
  _LIST_ENTRY *v35; // rax
  int v36; // eax
  BOOLEAN v37; // al
  PVOID *Oplock; // [rsp+40h] [rbp-38h]
  char v39; // [rsp+90h] [rbp+18h] BYREF

  v8 = *(_BYTE *)(a3 + 19);
  v39 = 1;
  v13 = (v8 & 0xFA) == 0 && v8 != 1;
  v14 = 0;
  v15 = a6;
  v16 = (*(_DWORD *)(a3 + 16) >> 8) & 1;
  if ( !a6->Length )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL) + 16LL) & 0x2010000) == 0 && !v13 )
    {
      goto LABEL_7;
    }
    v20 = 0LL;
    v21 = a4 + 64;
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          if ( v20 )
          {
            v22 = *(_QWORD *)(v20 + 168);
          }
          else
          {
            v22 = *(_QWORD *)(a4 + 64);
            v21 = a4 + 64;
          }
          if ( v22 != v21 )
          {
            v23 = v22 == 168;
            v20 = v22 - 168;
            a6 = (const UNICODE_STRING *)v20;
            if ( !v23 )
            {
              continue;
            }
          }
          goto LABEL_7;
          if ( *(_DWORD *)(v20 + 256) == 128 )
          {
            if ( *(_WORD *)(v20 + 264) )
            {
              v24 = *(_DWORD *)(v20 + 228);
              if ( v24 )
              {
                if ( v13 || v24 != *(_DWORD *)(v20 + 252) )
                {
                  break;
                }
              }
            }
          }
        }
        Oplock = (PVOID *)(v20 + 88);
        if ( FsRtlCurrentBatchOplock((POPLOCK)(v20 + 88)) )
        {
          Irp->IoStatus.Information = 9LL;
          v14 = FsRtlCheckOplock(Oplock, Irp, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
          if ( v14 == 259 )
          {
            if ( !NtfsStatusDebugFlags )
            {
              return 871LL;
            }
            v25 = 676866;
            goto LABEL_31;
          }
          if ( NtfsStatusDebugFlags
            && v14 != 294
            && v14
            && v14 - 298 > 1
            && v14 < 0xFFFFFFED
            && v14 != -1073741802
            && v14 != -1073741807
            && v14 + 2147483643 > 1
            && v14 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v14, 0xA5405u);
          }
          Irp->IoStatus.Information = 0LL;
        }
        v37 = FsRtlCurrentOplockH((POPLOCK)&a6[5].Buffer);
        v21 = a4 + 64;
        if ( v37 )
        {
          break;
        }
LABEL_108:
        v20 = (__int64)a6;
      }
      v14 = FsRtlOplockBreakH((POPLOCK)&a6[5].Buffer, Irp, v16, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
      if ( v14 == 259 )
      {
        if ( !NtfsStatusDebugFlags )
        {
          return 871LL;
        }
        v25 = 676893;
        goto LABEL_31;
      }
      v21 = a4 + 64;
      v20 = (__int64)a6;
      if ( NtfsStatusDebugFlags )
      {
        v21 = a4 + 64;
        if ( v14 != 294 )
        {
          v21 = a4 + 64;
          if ( v14 )
          {
            v21 = a4 + 64;
            v20 = (__int64)a6;
            if ( v14 - 298 > 1 )
            {
              v21 = a4 + 64;
              if ( v14 < 0xFFFFFFED )
              {
                v21 = a4 + 64;
                if ( v14 != -1073741802 )
                {
                  v21 = a4 + 64;
                  if ( v14 != -1073741807 )
                  {
                    v21 = a4 + 64;
                    v20 = (__int64)a6;
                    if ( v14 + 2147483643 > 1 )
                    {
                      v21 = a4 + 64;
                      if ( v14 != -1073741608 )
                      {
                        NtfsStatusTraceAndDebugInternal(0LL, v14, 0xA5420u);
                        v21 = a4 + 64;
                        goto LABEL_108;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  if ( (*(_BYTE *)(a3 + 26) & 4) == 0 )
  {
    v26 = (_QWORD *)(a4 + 64);
    v27 = 0LL;
    while ( 1 )
    {
      v28 = (_QWORD *)(v27 ? v27[21] : *v26);
      if ( v28 == v26 )
      {
        break;
      }
      v27 = v28 - 21;
      if ( !v27 )
      {
        break;
      }
      v29 = *((_WORD *)v27 + 132);
      if ( v29 || (v30 = v27 + 32, v36 = *((_DWORD *)v27 + 64), v36 != 128) && (v36 || (v27[25] & 0x10) == 0) )
      {
        v30 = v27 + 32;
        if ( *((_DWORD *)v27 + 64) != 160 || (unsigned __int16)(*(_WORD *)v27 - 1795) > 1u )
        {
          continue;
        }
      }
      if ( a5 && !v29 && (*v30 == 128 || !*v30 && (v27[25] & 0x10) != 0) )
      {
        if ( !*(_DWORD *)(a5 + 40) )
        {
          break;
        }
      }
      else if ( !*((_DWORD *)v27 + 60) )
      {
        break;
      }
      if ( *((_DWORD *)v27 + 64) == 128 && FsRtlCurrentBatchOplock((POPLOCK)v27 + 11) )
      {
        Irp->IoStatus.Information = 9LL;
        v14 = FsRtlCheckOplock((POPLOCK)v27 + 11, Irp, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
        if ( v14 == 259 )
        {
          if ( !NtfsStatusDebugFlags )
          {
            return 871LL;
          }
          v25 = 676789;
          goto LABEL_31;
        }
        if ( NtfsStatusDebugFlags
          && v14 != 294
          && v14
          && v14 - 298 > 1
          && v14 < 0xFFFFFFED
          && v14 != -1073741802
          && v14 != -1073741807
          && v14 + 2147483643 > 1
          && v14 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v14, 0xA53B8u);
        }
      }
      if ( !FsRtlCurrentOplockH((POPLOCK)v27 + 11) )
      {
        break;
      }
      v14 = FsRtlOplockBreakH((POPLOCK)v27 + 11, Irp, v16, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
      if ( v14 != 259 )
      {
        if ( NtfsStatusDebugFlags
          && v14
          && v14 != 294
          && v14 - 298 > 1
          && v14 < 0xFFFFFFED
          && v14 != -1073741802
          && v14 != -1073741807
          && v14 + 2147483643 > 1
          && v14 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v14, 0xA53D1u);
        }
        break;
      }
      if ( !NtfsStatusDebugFlags )
      {
        return 871LL;
      }
      v25 = 676814;
      goto LABEL_31;
    }
  }
LABEL_7:
  v17 = (__int64)a8;
  v18 = *a8;
  if ( !*a8 )
  {
    v18 = NtfsCreateScb((__int64)Context, a4, a7, v15, 0, 0LL, &v39);
    *(_QWORD *)v17 = v18;
  }
  if ( !v39 || *v18 != 1797 )
  {
    return v14;
  }
  if ( (HIDWORD(Context->Blink) & 0x40) == 0
    && (*(_DWORD *)(*(_QWORD *)(a3 + 48) + 80LL) & 8) != 0
    && *((_DWORD *)v18 + 52) == *((_DWORD *)v18 + 51)
    && *(_QWORD *)(*((_QWORD *)v18 + 36) + 16LL) )
  {
    HIDWORD(Context->Flink) |= 0x800u;
    Blink = Context[12].Blink[3].Blink;
    if ( Blink )
    {
      Blink->Flink = Context;
      v32 = Context[6].Blink[11].Blink;
      *(_LIST_ENTRY *)((char *)v32 - 72) = *v32;
      *(_LIST_ENTRY *)((char *)v32 - 56) = v32[1];
      *(_LIST_ENTRY *)((char *)v32 - 40) = v32[2];
      v32[-2].Blink = v32[3].Flink;
      BYTE3(v32[-5].Blink) = 0;
      v33 = Context[12].Blink[3].Blink;
      v34 = Context[6].Blink[11].Blink;
      v34[-1].Flink = (_LIST_ENTRY *)NtfsCreateCompletionRoutine;
      v34[-1].Blink = v33;
      BYTE3(v34[-5].Blink) = -32;
      v35 = Context[6].Blink;
      --BYTE3(v35[4].Flink);
      v35[11].Blink = (_LIST_ENTRY *)((char *)v35[11].Blink - 72);
    }
    NtfsRaiseStatusInternal((__int64)Context, 0xC00000D8, 0LL, 0LL, 676937LL);
  }
  if ( !FsRtlCurrentBatchOplock((POPLOCK)v18 + 11) )
  {
    return v14;
  }
  if ( (*(_DWORD *)(a3 + 16) & 0x100000) != 0 && *(_DWORD *)(*(_QWORD *)v17 + 208LL) > 1u )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(Context, 0xC00000E2, 0xA5456u);
    }
    NtfsRaiseStatusInternal((__int64)Context, 0xC00000E2, 0LL, 0LL, 676950LL);
  }
  Irp->IoStatus.Information = 9LL;
  v14 = FsRtlCheckOplock((POPLOCK)(*(_QWORD *)v17 + 88LL), Irp, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
  if ( v14 != 259 )
  {
    if ( NtfsStatusDebugFlags
      && v14
      && v14 != 294
      && v14 - 298 > 1
      && v14 < 0xFFFFFFED
      && v14 != -1073741802
      && v14 != -1073741807
      && v14 + 2147483643 > 1
      && v14 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v14, 0xA546Bu);
    }
    Irp->IoStatus.Information = 0LL;
    return v14;
  }
  if ( NtfsStatusDebugFlags )
  {
    v25 = 676968;
LABEL_31:
    NtfsStatusTraceAndDebugInternal(0LL, 0x367u, v25);
  }
  return 871LL;
}
