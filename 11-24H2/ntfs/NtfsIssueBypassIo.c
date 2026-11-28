/*
 * XREFs of NtfsIssueBypassIo @ 0x140213FB0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x140003260 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContextInternal @ 0x140004320 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x140004CF0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFillIrpBuffer @ 0x1400147AC (NtfsFillIrpBuffer.c)
 *     NtfsInitializeIoContext @ 0x14001D400 (NtfsInitializeIoContext.c)
 *     NtfsReleasePagingResourcePriv @ 0x14001DDF0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsSetIoContextAsync @ 0x140025730 (NtfsSetIoContextAsync.c)
 *     NtfsAcquirePagingShared @ 0x14016E5D0 (NtfsAcquirePagingShared.c)
 *     NtfsGetScbFileSizes @ 0x140214540 (NtfsGetScbFileSizes.c)
 *     NtfsNonCachedIo @ 0x140214D70 (NtfsNonCachedIo.c)
 */

char __fastcall NtfsIssueBypassIo(__int64 a1, unsigned __int64 a2, char a3, __int64 a4, int *a5)
{
  unsigned __int64 v5; // r14
  int v6; // edi
  char v7; // r15
  __int64 v8; // rax
  __int64 v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // r13
  __int64 v12; // r9
  __int64 v13; // r12
  __int16 v14; // ax
  ULONG_PTR v15; // rax
  __int64 v16; // rdi
  LARGE_INTEGER PerformanceCounter; // rax
  __int64 v18; // r13
  unsigned int v19; // r12d
  char v21; // [rsp+30h] [rbp-C8h]
  char v22; // [rsp+31h] [rbp-C7h]
  char v23; // [rsp+32h] [rbp-C6h]
  unsigned int v24; // [rsp+34h] [rbp-C4h]
  int v25[2]; // [rsp+38h] [rbp-C0h] BYREF
  int v26; // [rsp+40h] [rbp-B8h]
  unsigned int v27; // [rsp+44h] [rbp-B4h]
  __int64 v28; // [rsp+48h] [rbp-B0h]
  __int64 v29; // [rsp+50h] [rbp-A8h]
  __int64 v30; // [rsp+58h] [rbp-A0h]
  __int64 v31; // [rsp+60h] [rbp-98h]
  __int64 v32; // [rsp+68h] [rbp-90h]
  __int64 v33; // [rsp+70h] [rbp-88h]
  __int128 v34; // [rsp+78h] [rbp-80h] BYREF
  signed __int64 v35; // [rsp+88h] [rbp-70h]
  _BYTE v36[32]; // [rsp+90h] [rbp-68h] BYREF
  __int64 v37; // [rsp+B0h] [rbp-48h]
  int v38; // [rsp+100h] [rbp+8h]
  unsigned __int64 v39; // [rsp+108h] [rbp+10h]

  v39 = a2;
  v5 = a2;
  memset(v36, 0, sizeof(v36));
  v37 = 0LL;
  *(_QWORD *)v25 = 0LL;
  v6 = -1073741823;
  v24 = -1073741823;
  v32 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v22 = 0;
  v23 = 0;
  v7 = 0;
  v21 = 0;
  --*(_BYTE *)(a2 + 67);
  *(_QWORD *)(a2 + 184) -= 72LL;
  v8 = *(_QWORD *)(a2 + 184);
  *(_QWORD *)(v8 + 40) = a1;
  v9 = *(_QWORD *)(a4 + 24);
  v31 = v9;
  v32 = v9;
  if ( v9 )
  {
    v10 = *(_QWORD *)(a4 + 32);
    v11 = *(_QWORD *)(v9 + 192);
    v29 = v11;
    v28 = v10;
  }
  else
  {
    v11 = 0LL;
    v29 = 0LL;
    v10 = 0LL;
    v28 = 0LL;
  }
  v12 = *(_QWORD *)(v8 + 24);
  v30 = v12;
  v13 = *(unsigned int *)(v8 + 8);
  v27 = v13;
  v26 = v13;
  if ( *(_BYTE *)v8 != 3
    || (*(_DWORD *)(v9 + 512) & 0x1000000) != 0
    || (*(_DWORD *)(v9 + 200) & 8) != 0
    || (*(_DWORD *)(v11 + 4) & 1) == 0
    || v10 && (*(_DWORD *)(v10 + 8) & 0x80u) != 0
    || 0x7FFFFFFFFFFFFFFFLL - v12 < v13
    || *(_QWORD *)(v9 + 528) )
  {
    goto LABEL_40;
  }
  KeEnterCriticalRegion();
  v23 = 1;
  v22 = NtfsAcquirePagingShared(0LL, v9, 1u, 0LL);
  v14 = *(_WORD *)(v9 + 460);
  if ( v14 < 0 )
  {
    ExAcquirePushLockExclusiveEx(*(_QWORD *)(v11 + 11784) + 24LL, 0LL);
    *(_BYTE *)(v9 + 6) |= 0x20u;
    ExReleasePushLockEx(*(_QWORD *)(v11 + 11784) + 24LL, 0LL);
    v6 = -1073740604;
LABEL_41:
    v24 = v6;
    goto LABEL_42;
  }
  if ( *(_DWORD *)(v9 + 448) || (v10 = 33023LL, (v14 & 0x80FF) != 0) || *(_QWORD *)(*(_QWORD *)(v9 + 288) + 16LL) )
  {
    v6 = -1073741245;
    goto LABEL_41;
  }
  NtfsGetScbFileSizes(v9, &v34, 0LL);
  v10 = *((_QWORD *)&v34 + 1);
  if ( v30 >= *((__int64 *)&v34 + 1) )
  {
    v6 = -1073741807;
    v24 = -1073741807;
LABEL_19:
    v7 = 1;
    v21 = 1;
    goto LABEL_42;
  }
  if ( v30 + v13 > *((__int64 *)&v34 + 1) )
  {
    LODWORD(v13) = DWORD2(v34) - v30;
    v27 = DWORD2(v34) - v30;
  }
  if ( !(_DWORD)v13 )
  {
    v6 = 0;
    v24 = 0;
    goto LABEL_19;
  }
  v33 = (unsigned int)v13;
  if ( v30 + (unsigned int)v13 <= v35 )
  {
    if ( v26 != (_DWORD)v13 )
      v26 = -*(_DWORD *)(v11 + 364) & (v13 + *(_DWORD *)(v11 + 364) - 1);
    v6 = NtfsInitializeIrpContextInternal((_IRP *)v5, a3, 0, (__int64 *)v25);
    v24 = v6;
    if ( v6 >= 0 )
    {
      v15 = NtfsInitializeTopLevelIrp((__int64)v36, 0, v11);
      v16 = *(_QWORD *)v25;
      NtfsUpdateIrpContextWithTopLevel(*(__int64 *)v25, v15);
      if ( v16 == *(_QWORD *)(v16 + 136) )
      {
        NtfsInitializeIoContext(v16, 0LL, 0);
        if ( *(_BYTE *)(v11 + 10496) )
        {
          PerformanceCounter = KeQueryPerformanceCounter(0LL);
          v18 = *(_QWORD *)v25;
          *(LARGE_INTEGER *)(*(_QWORD *)(*(_QWORD *)v25 + 200LL) + 80LL) = PerformanceCounter;
          v38 = 0;
          HIBYTE(v38) = a3 & 1 | 0x10;
          **(_DWORD **)(v18 + 200) |= v38;
        }
        else
        {
          v18 = *(_QWORD *)v25;
        }
        NtfsSetIoContextAsync(v18, v9, v27, v28, *(struct _KTHREAD **)(v9 + 16), 0);
        if ( (*(_DWORD *)(v29 + 1356) & 1) != 0
          && ExAcquireRundownProtection((PEX_RUNDOWN_REF)(*(_QWORD *)(v29 + 11784) + 32LL)) )
        {
          **(_DWORD **)(v18 + 200) |= 0x1000u;
        }
        v19 = v26;
        v5 = v39;
        v6 = NtfsNonCachedIo(v18, v39, v9, v26, 0);
        v24 = v6;
        v7 = 1;
        v21 = 1;
        if ( a3 )
        {
          *(_QWORD *)(v39 + 56) = v33;
          if ( v19 > v27 )
            NtfsFillIrpBuffer(v18, v39, v19 - v27, v27, 0);
        }
        else
        {
          v22 = 0;
          *(_QWORD *)(v18 + 200) = 0LL;
          *(_DWORD *)(v18 + 12) &= 0x7FFFFFEFu;
          v5 = 0LL;
          v39 = 0LL;
        }
        goto LABEL_42;
      }
LABEL_40:
      v6 = -1073741637;
      goto LABEL_41;
    }
  }
LABEL_42:
  if ( v22 )
    NtfsReleasePagingResourcePriv(v10, v9);
  if ( v7 )
  {
    *a5 = v6;
  }
  else
  {
    ++*(_BYTE *)(v5 + 67);
    *(_QWORD *)(v5 + 184) += 72LL;
    v39 = 0LL;
    v24 = 0;
  }
  if ( NtfsStatusDebugFlags
    && v24
    && v24 != 294
    && v24 - 298 > 1
    && v24 < 0xFFFFFFED
    && v24 != -1073741608
    && v24 != -1073741802
    && v24 != -1073741807
    && v24 + 2147483643 > 1
    && v24 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(*(__int64 *)v25, v24, 0x480CECu);
  }
  NtfsExtendedCompleteRequestInternal(*(__int64 *)v25, v39, v24, v39 != 0, (v24 & 0x80000000) == 0);
  if ( v23 )
    KeLeaveCriticalRegion();
  return v21;
}
