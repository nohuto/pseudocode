/*
 * XREFs of NtfsWriteBytes @ 0x1402146E8
 * Callers:
 *     NtfsChangeVolumeSize @ 0x1400D4220 (NtfsChangeVolumeSize.c)
 *     NtfsAllocateClustersPriv @ 0x1401332D0 (NtfsAllocateClustersPriv.c)
 *     NtfsDeallocateClusters @ 0x140136380 (NtfsDeallocateClusters.c)
 *     NtfsCreateNonresidentWithValue @ 0x140142A28 (NtfsCreateNonresidentWithValue.c)
 *     NtfsExtendDataStream @ 0x14020C074 (NtfsExtendDataStream.c)
 *     NtfsSetSparse @ 0x14025BA14 (NtfsSetSparse.c)
 * Callees:
 *     NtfsFreeIoContext @ 0x1400033D0 (NtfsFreeIoContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsInitializeIoContext @ 0x14001D400 (NtfsInitializeIoContext.c)
 *     NtfsBuildZeroMdl @ 0x140034864 (NtfsBuildZeroMdl.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x14004DBCC (NtfsUserDataAccessExceptionFilter.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsNonCachedIo @ 0x140214C90 (NtfsNonCachedIo.c)
 */

void __fastcall NtfsWriteBytes(__int64 a1, __int64 a2, int a3, LARGE_INTEGER a4, char *Buffer, int a6, __int16 a7)
{
  ULONG v9; // r15d
  PMDL v10; // rsi
  char v11; // r12
  char *v12; // r13
  PIRP v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r8
  PIRP v16; // rdi
  unsigned int ByteCount; // r14d
  char *v18; // r13
  struct _MDL *Mdl; // rax
  ULONG v20; // eax
  __int64 v21; // rdx
  int v22; // eax
  signed int v23; // edx
  struct _MDL *v24; // rcx
  char v25; // [rsp+30h] [rbp-E8h]
  char v26; // [rsp+32h] [rbp-E6h]
  int v27; // [rsp+34h] [rbp-E4h]
  int v28; // [rsp+48h] [rbp-D0h]
  int v29; // [rsp+4Ch] [rbp-CCh]
  int v30; // [rsp+50h] [rbp-C8h]
  __int64 v31; // [rsp+70h] [rbp-A8h]
  _OWORD v32[9]; // [rsp+80h] [rbp-98h] BYREF
  LARGE_INTEGER StartingOffset; // [rsp+138h] [rbp+20h] BYREF

  StartingOffset = a4;
  v26 = *(_BYTE *)(a1 + 28);
  v25 = 0;
  v9 = a6;
  v28 = a6;
  v29 = a6;
  v27 = 0;
  v10 = 0LL;
  memset(v32, 0, 0x5CuLL);
  v11 = 0;
  v30 = *(_DWORD *)(a1 + 12) | 1;
  v31 = *(_QWORD *)(a1 + 200);
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_DWORD *)(a1 + 12) = v30 & 0x7FFFFFCF;
  NtfsInitializeIoContext(a1, v32, 0);
  v12 = Buffer;
  v13 = IoBuildAsynchronousFsdRequest(
          4u,
          *(PDEVICE_OBJECT *)(*(_QWORD *)(a2 + 248) + 8LL),
          Buffer,
          v9,
          &StartingOffset,
          0LL);
  v16 = v13;
  if ( !v13 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xC369Eu);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 800414LL);
  }
  --*((_BYTE *)v13 + 67);
  *((_QWORD *)v13 + 23) -= 72LL;
  if ( !v12 )
  {
    v10 = NtfsBuildZeroMdl(v14, v9);
    if ( !v10 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xC36B9u);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 800441LL);
    }
    *((_QWORD *)v16 + 14) = 0LL;
    v11 = 1;
  }
  while ( v9 )
  {
    ByteCount = v9;
    if ( v11 )
    {
      ByteCount = v10->ByteCount;
      if ( v9 < ByteCount )
        ByteCount = v9;
      v20 = v29 - v9;
    }
    else
    {
      v18 = &v12[v28 - v9];
      while ( 1 )
      {
        Mdl = IoAllocateMdl(v18, ByteCount, 0, 0, 0LL);
        v10 = Mdl;
        if ( Mdl )
          break;
        ByteCount = (ByteCount >> 1) & 0x7FFFF000;
        if ( ByteCount <= 0x1000 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xC36D8u);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 800472LL);
        }
      }
      MmProbeAndLockPages(Mdl, *((_BYTE *)v16 + 64), IoReadAccess);
      v25 = 1;
      v20 = v28 - v9;
      v12 = Buffer;
    }
    if ( !v11 )
      *((_QWORD *)v16 + 14) = &v12[v20];
    MmMdlPageContentsState(v10, 1LL, v15);
    *((_QWORD *)v16 + 1) = v10;
    v21 = *((_QWORD *)v16 + 23);
    *(_QWORD *)(v21 + 40) = *(_QWORD *)(*(_QWORD *)(a2 + 248) + 8LL);
    *(_DWORD *)(v21 + 8) = ByteCount;
    *(LARGE_INTEGER *)(v21 + 24) = StartingOffset;
    *(_BYTE *)(v21 + 2) |= a7;
    *(_BYTE *)(a1 + 28) = 4;
    v22 = v27;
    if ( (a7 & 0x100) != 0 )
    {
      v22 = v27 | 4;
      v27 |= 4u;
    }
    NtfsNonCachedIo(a1, (int)v16, a3, ByteCount, v22);
    v23 = *((_DWORD *)v16 + 12);
    if ( v23 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v23 < 0xFFFFFFED
        && v23 != -1073741802
        && v23 != -1073741807
        && (unsigned int)(v23 + 2147483643) > 1
        && v23 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v23, 0xC3729u);
      }
      NtfsRaiseStatusInternal(a1, *((_DWORD *)v16 + 12), 0, 0, 800553LL);
    }
    if ( *((_QWORD *)v16 + 7) != ByteCount )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000E9, 0xC372Du);
      NtfsRaiseStatusInternal(a1, -1073741591, 0, 0, 800557LL);
    }
    if ( !v11 )
    {
      MmUnlockPages(*((PMDL *)v16 + 1));
      v25 = 0;
      IoFreeMdl(*((PMDL *)v16 + 1));
    }
    *((_QWORD *)v16 + 1) = 0LL;
    v9 -= ByteCount;
    a6 = v9;
    StartingOffset.QuadPart += ByteCount;
    v12 = Buffer;
  }
  NtfsFreeIoContext(a1);
  *(_QWORD *)(a1 + 200) = v31;
  *(_DWORD *)(a1 + 12) |= v30 & 0x80000030;
  *(_BYTE *)(a1 + 28) = v26;
  if ( !v11 )
  {
    v24 = (struct _MDL *)*((_QWORD *)v16 + 1);
    if ( v24 )
    {
      if ( v25 )
        MmUnlockPages(v24);
      IoFreeMdl(*((PMDL *)v16 + 1));
    }
  }
  IoFreeIrp(v16);
  if ( v11 )
  {
    if ( (v10->MdlFlags & 5) == 1 )
      MmUnmapLockedPages(v10->MappedSystemVa, v10);
    IoFreeMdl(v10);
  }
}
