/*
 * XREFs of NtfsBreakBatchOplock @ 0x140181AF0
 * Callers:
 *     NtfsOpenExistingAttr @ 0x1401816B0 (NtfsOpenExistingAttr.c)
 *     NtfsOverwriteAttr @ 0x1402AA028 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsCreateScb @ 0x1401820E0 (NtfsCreateScb.c)
 */

__int64 __fastcall NtfsBreakBatchOplock(
        PVOID Context,
        _IRP *Irp,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        __int64 *a8)
{
  char v8; // al
  bool v13; // r12
  unsigned __int32 v14; // esi
  int v15; // ebp
  ULONG v16; // ebx
  __int64 v17; // rbx
  __int64 Scb; // rdx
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
  _QWORD *v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // rcx
  __int64 v35; // rax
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
  if ( !*(_WORD *)a6 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL) + 16LL) & 0x2010000) == 0 && !v13 )
      goto LABEL_7;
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
            a6 = v20;
            if ( !v23 )
              continue;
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
                  break;
              }
            }
          }
        }
        Oplock = (PVOID *)(v20 + 88);
        if ( FsRtlCurrentBatchOplock((POPLOCK)(v20 + 88)) )
        {
          *((_QWORD *)Irp + 7) = 9LL;
          v14 = FsRtlCheckOplock(Oplock, Irp, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
          if ( v14 == 259 )
          {
            if ( !NtfsStatusDebugFlags )
              return 871LL;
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
          *((_QWORD *)Irp + 7) = 0LL;
        }
        v37 = FsRtlCurrentOplockH((POPLOCK)(a6 + 88));
        v21 = a4 + 64;
        if ( v37 )
          break;
LABEL_108:
        v20 = a6;
      }
      v14 = FsRtlOplockBreakH((POPLOCK)(a6 + 88), Irp, v16, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
      if ( v14 == 259 )
      {
        if ( !NtfsStatusDebugFlags )
          return 871LL;
        v25 = 676893;
        goto LABEL_31;
      }
      v21 = a4 + 64;
      v20 = a6;
      if ( NtfsStatusDebugFlags )
      {
        v21 = a4 + 64;
        if ( v14 != 294 )
        {
          v21 = a4 + 64;
          if ( v14 )
          {
            v21 = a4 + 64;
            v20 = a6;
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
                    v20 = a6;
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
        break;
      v27 = v28 - 21;
      if ( !v27 )
        break;
      v29 = *((_WORD *)v27 + 132);
      if ( v29 || (v30 = v27 + 32, v36 = *((_DWORD *)v27 + 64), v36 != 128) && (v36 || (v27[25] & 0x10) == 0) )
      {
        v30 = v27 + 32;
        if ( *((_DWORD *)v27 + 64) != 160 || (unsigned __int16)(*(_WORD *)v27 - 1795) > 1u )
          continue;
      }
      if ( a5 && !v29 && (*v30 == 128 || !*v30 && (v27[25] & 0x10) != 0) )
      {
        if ( !*(_DWORD *)(a5 + 40) )
          break;
      }
      else if ( !*((_DWORD *)v27 + 60) )
      {
        break;
      }
      if ( *((_DWORD *)v27 + 64) == 128 && FsRtlCurrentBatchOplock((POPLOCK)v27 + 11) )
      {
        *((_QWORD *)Irp + 7) = 9LL;
        v14 = FsRtlCheckOplock((POPLOCK)v27 + 11, Irp, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
        if ( v14 == 259 )
        {
          if ( !NtfsStatusDebugFlags )
            return 871LL;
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
        break;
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
        return 871LL;
      v25 = 676814;
      goto LABEL_31;
    }
  }
LABEL_7:
  v17 = (__int64)a8;
  Scb = *a8;
  if ( !*a8 )
  {
    Scb = NtfsCreateScb((_DWORD)Context, a4, a7, v15, 0, 0LL, (__int64)&v39);
    *(_QWORD *)v17 = Scb;
  }
  if ( !v39 || *(_WORD *)Scb != 1797 )
    return v14;
  if ( (*((_DWORD *)Context + 3) & 0x40) == 0
    && (*(_DWORD *)(*(_QWORD *)(a3 + 48) + 80LL) & 8) != 0
    && *(_DWORD *)(Scb + 208) == *(_DWORD *)(Scb + 204)
    && *(_QWORD *)(*(_QWORD *)(Scb + 288) + 16LL) )
  {
    *((_DWORD *)Context + 1) |= 0x800u;
    v31 = *(_QWORD **)(*((_QWORD *)Context + 25) + 56LL);
    if ( v31 )
    {
      *v31 = Context;
      v32 = *(_QWORD *)(*((_QWORD *)Context + 13) + 184LL);
      *(_OWORD *)(v32 - 72) = *(_OWORD *)v32;
      *(_OWORD *)(v32 - 56) = *(_OWORD *)(v32 + 16);
      *(_OWORD *)(v32 - 40) = *(_OWORD *)(v32 + 32);
      *(_QWORD *)(v32 - 24) = *(_QWORD *)(v32 + 48);
      *(_BYTE *)(v32 - 69) = 0;
      v33 = *(_QWORD *)(*((_QWORD *)Context + 25) + 56LL);
      v34 = *(_QWORD *)(*((_QWORD *)Context + 13) + 184LL);
      *(_QWORD *)(v34 - 16) = NtfsCreateCompletionRoutine;
      *(_QWORD *)(v34 - 8) = v33;
      *(_BYTE *)(v34 - 69) = -32;
      v35 = *((_QWORD *)Context + 13);
      --*(_BYTE *)(v35 + 67);
      *(_QWORD *)(v35 + 184) -= 72LL;
    }
    NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 676937LL);
  }
  if ( !FsRtlCurrentBatchOplock((POPLOCK)(Scb + 88)) )
    return v14;
  if ( (*(_DWORD *)(a3 + 16) & 0x100000) != 0 && *(_DWORD *)(*(_QWORD *)v17 + 208LL) > 1u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000E2, 0xA5456u);
    NtfsRaiseStatusInternal((__int64)Context, -1073741598, 0, 0, 676950LL);
  }
  *((_QWORD *)Irp + 7) = 9LL;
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
    *((_QWORD *)Irp + 7) = 0LL;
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
