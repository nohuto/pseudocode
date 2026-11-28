/*
 * XREFs of NtfsCreateMdlAndBuffer @ 0x1402462D4
 * Callers:
 *     NtfsPrepareSimpleBuffers @ 0x140015A50 (NtfsPrepareSimpleBuffers.c)
 *     NtfsPlanComplexIoRuns @ 0x140016490 (NtfsPlanComplexIoRuns.c)
 *     NtfsPrepareComplexBuffers @ 0x140017DB0 (NtfsPrepareComplexBuffers.c)
 *     NtfsPrepareCompressedWriteBuffer @ 0x1400190B0 (NtfsPrepareCompressedWriteBuffer.c)
 *     NtfsAllocateCompressionBuffer @ 0x14001A290 (NtfsAllocateCompressionBuffer.c)
 *     NtfsZeroEndOfSectorNonCached @ 0x14001AD38 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsDefragFileInternal @ 0x140240A90 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x140290E60 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     NtfsDeleteMdlAndBuffer @ 0x14001B500 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsGetReservedBuffer @ 0x14003432C (NtfsGetReservedBuffer.c)
 *     NtfsBlockOnReservedBuffer @ 0x1402A8D24 (NtfsBlockOnReservedBuffer.c)
 */

_QWORD *__fastcall NtfsCreateMdlAndBuffer(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        POOL_TYPE a4,
        ULONG *a5,
        struct _MDL **a6,
        _QWORD *a7)
{
  __int64 *ReservedBuffer; // rbx
  PVOID PoolWithTag; // rsi
  struct _KTHREAD **v11; // rdi
  unsigned int v12; // r8d
  struct _MDL *Mdl; // rax
  struct _MDL *v14; // rdi
  __int64 v15; // r8
  _QWORD *result; // rax
  POOL_TYPE v17; // r10d

  ReservedBuffer = 0LL;
  PoolWithTag = 0LL;
  if ( a3 == 1 )
    v11 = *(struct _KTHREAD ***)(*(_QWORD *)(a1 + 96) + 5512LL);
  else
    v11 = (struct _KTHREAD **)&unk_140099B78;
  if ( v11[1] != KeGetCurrentThread()
    && (*((_BYTE *)v11 + 120)
     || (v12 = *a5, *a5 < 0x8000)
     || v12 > *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 5512LL) + 144LL) && (a3 == 1 || v12 > dword_140099C48)) )
  {
    PoolWithTag = ExAllocatePoolWithTag(a4, *a5, 0x3966744Eu);
    if ( !PoolWithTag && !*((_BYTE *)v11 + 120) )
      ReservedBuffer = NtfsGetReservedBuffer(a1, a3);
  }
  else
  {
    ReservedBuffer = NtfsGetReservedBuffer(a1, a3);
    if ( !ReservedBuffer )
      PoolWithTag = ExAllocatePoolWithTag(v17, *a5, 0x3966744Eu);
  }
  if ( !PoolWithTag )
    goto LABEL_15;
LABEL_8:
  if ( ReservedBuffer )
    goto LABEL_16;
  while ( a6 )
  {
    if ( ReservedBuffer )
    {
      v14 = (struct _MDL *)ReservedBuffer[1];
      goto LABEL_13;
    }
    Mdl = IoAllocateMdl(PoolWithTag, *a5, 0, 0, 0LL);
    v14 = Mdl;
    if ( Mdl )
    {
      MmBuildMdlForNonPagedPool(Mdl);
      MmMdlPageContentsState(v14, 1LL, v15);
LABEL_13:
      *a6 = v14;
      break;
    }
    NtfsDeleteMdlAndBuffer(*(_QWORD *)(a1 + 96), 0LL, PoolWithTag);
    PoolWithTag = 0LL;
LABEL_15:
    if ( !ReservedBuffer )
    {
      ReservedBuffer = (__int64 *)NtfsBlockOnReservedBuffer(a1, a3);
      goto LABEL_8;
    }
LABEL_16:
    PoolWithTag = (PVOID)*ReservedBuffer;
    *a5 = *((_DWORD *)ReservedBuffer + 4);
  }
  result = a7;
  *a7 = PoolWithTag;
  return result;
}
