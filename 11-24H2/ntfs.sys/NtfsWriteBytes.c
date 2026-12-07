/*
 * XREFs of NtfsWriteBytes
 * Callers:
 *     NtfsAllocateClustersPriv
 *     NtfsChangeVolumeSize
 *     NtfsCreateNonresidentWithValue
 *     NtfsDeallocateClusters
 *     NtfsExtendDataStream
 *     NtfsSetSparse
 * Callees:
 *     memset
 *     NtfsBuildZeroMdl
 *     NtfsFreeIoContext
 *     NtfsInitializeIoContext
 *     NtfsNonCachedIo
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUserDataAccessExceptionFilter
 */

void __fastcall NtfsWriteBytes(__int64 a1, __int64 a2, __int64 a3, LARGE_INTEGER a4, char *Buffer, int a6, __int16 a7)
{
  ULONG v9; // r15d
  _MDL *v10; // rsi
  char v11; // r12
  unsigned int ByteCount; // r14d
  char *v13; // r13
  PIRP v14; // rax
  __int64 v15; // rcx
  _IRP *v16; // rdi
  _MDL *Mdl; // rax
  ULONG v18; // eax
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  int v20; // eax
  signed int Status; // edx
  _MDL *MdlAddress; // rcx
  char v23; // [rsp+30h] [rbp-E8h]
  char v24; // [rsp+32h] [rbp-E6h]
  int v25; // [rsp+34h] [rbp-E4h]
  int v26; // [rsp+48h] [rbp-D0h]
  int v27; // [rsp+4Ch] [rbp-CCh]
  int v28; // [rsp+50h] [rbp-C8h]
  __int64 v29; // [rsp+68h] [rbp-B0h]
  __int64 v30; // [rsp+70h] [rbp-A8h]
  _OWORD v31[9]; // [rsp+80h] [rbp-98h] BYREF
  LARGE_INTEGER StartingOffset; // [rsp+138h] [rbp+20h] BYREF

  StartingOffset = a4;
  v24 = *(_BYTE *)(a1 + 28);
  v23 = 0;
  v9 = a6;
  v26 = a6;
  v27 = a6;
  v25 = 0;
  v10 = 0LL;
  memset(v31, 0, 0x5CuLL);
  v11 = 0;
  v28 = *(_DWORD *)(a1 + 12) | 1;
  ByteCount = v28;
  v30 = *(_QWORD *)(a1 + 200);
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_DWORD *)(a1 + 12) = v28 & 0x7FFFFFCF;
  NtfsInitializeIoContext(a1, v31, 0);
  v13 = Buffer;
  v14 = IoBuildAsynchronousFsdRequest(
          4u,
          *(PDEVICE_OBJECT *)(*(_QWORD *)(a2 + 248) + 8LL),
          Buffer,
          v9,
          &StartingOffset,
          0LL);
  v16 = v14;
  if ( !v14 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000009A, 0xC369Eu);
    }
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 800414LL);
    goto LABEL_37;
  }
  --v14->CurrentLocation;
  --v14->Tail.Overlay.CurrentStackLocation;
  if ( !v13 )
  {
    goto LABEL_26;
  }
  while ( 1 )
  {
    while ( 1 )
    {
      if ( !v9 )
      {
        goto LABEL_44;
      }
      ByteCount = v9;
      if ( !v11 )
      {
        v29 = v26 - v9;
        v13 += v29;
        goto LABEL_6;
      }
      ByteCount = v10->ByteCount;
      if ( v9 < ByteCount )
      {
        ByteCount = v9;
      }
      v18 = v27 - v9;
LABEL_8:
      if ( !v11 )
      {
        v16->UserBuffer = &v13[v18];
      }
      MmMdlPageContentsState(v10, MmMdlPageContentsInvariant);
      v16->MdlAddress = v10;
      CurrentStackLocation = v16->Tail.Overlay.CurrentStackLocation;
      CurrentStackLocation->DeviceObject = *(PDEVICE_OBJECT *)(*(_QWORD *)(a2 + 248) + 8LL);
      CurrentStackLocation->Parameters.Read.Length = ByteCount;
      CurrentStackLocation->Parameters.Read.ByteOffset = StartingOffset;
      CurrentStackLocation->Flags |= a7;
      *(_BYTE *)(a1 + 28) = 4;
      v20 = v25;
      if ( (a7 & 0x100) != 0 )
      {
LABEL_40:
        v20 |= 4u;
        v25 = v20;
      }
      NtfsNonCachedIo(a1, (__int64)v16, a3, StartingOffset, ByteCount, v20);
      Status = v16->IoStatus.Status;
      if ( Status >= 0 )
      {
        break;
      }
      if ( NtfsStatusDebugFlags
        && (unsigned int)Status < 0xFFFFFFED
        && Status != -1073741802
        && Status != -1073741807
        && (unsigned int)(Status + 2147483643) > 1
        && Status != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, Status, 0xC3729u);
      }
      Mdl = (_MDL *)NtfsRaiseStatusInternal(a1, v16->IoStatus.Status, 0, 0, 800553LL);
      while ( 1 )
      {
        ByteCount = (ByteCount >> 1) & 0x7FFFF000;
        if ( Mdl )
        {
LABEL_7:
          MmProbeAndLockPages(Mdl, v16->RequestorMode, IoReadAccess);
          v23 = 1;
          v18 = v29;
          v13 = Buffer;
          goto LABEL_8;
        }
        if ( ByteCount <= 0x1000 )
        {
          break;
        }
LABEL_6:
        Mdl = IoAllocateMdl(v13, ByteCount, 0, 0, 0LL);
        v10 = Mdl;
        if ( Mdl )
        {
          goto LABEL_7;
        }
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000009A, 0xC36D8u);
      }
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 800472LL);
LABEL_26:
      v10 = NtfsBuildZeroMdl(v15, v9);
      if ( !v10 )
      {
LABEL_37:
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000009A, 0xC36B9u);
        }
        v20 = NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 800441LL);
        goto LABEL_40;
      }
      v16->UserBuffer = 0LL;
      v11 = 1;
    }
    if ( v16->IoStatus.Information != ByteCount )
    {
      break;
    }
    if ( !v11 )
    {
      MmUnlockPages(v16->MdlAddress);
      v23 = 0;
      IoFreeMdl(v16->MdlAddress);
    }
    v16->MdlAddress = 0LL;
    v9 -= ByteCount;
    a6 = v9;
    StartingOffset.QuadPart += ByteCount;
    v13 = Buffer;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000E9, 0xC372Du);
  }
  NtfsRaiseStatusInternal(a1, -1073741591, 0, 0, 800557LL);
LABEL_44:
  NtfsFreeIoContext(a1);
  *(_QWORD *)(a1 + 200) = v30;
  *(_DWORD *)(a1 + 12) |= v28 & 0x80000030;
  *(_BYTE *)(a1 + 28) = v24;
  if ( !v11 )
  {
    MdlAddress = v16->MdlAddress;
    if ( MdlAddress )
    {
      if ( v23 )
      {
        MmUnlockPages(MdlAddress);
      }
      IoFreeMdl(v16->MdlAddress);
    }
  }
  IoFreeIrp(v16);
  if ( v11 )
  {
    if ( (v10->MdlFlags & 5) == 1 )
    {
      MmUnmapLockedPages(v10->MappedSystemVa, v10);
    }
    IoFreeMdl(v10);
  }
}
