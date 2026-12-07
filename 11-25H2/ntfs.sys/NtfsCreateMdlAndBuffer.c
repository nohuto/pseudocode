/*
 * XREFs of NtfsCreateMdlAndBuffer
 * Callers:
 *     NtfsAllocateCompressionBuffer
 *     NtfsDefragFileInternal
 *     NtfsEncryptDecryptOnline
 *     NtfsPlanComplexIoRuns
 *     NtfsPrepareComplexBuffers
 *     NtfsPrepareCompressedWriteBuffer
 *     NtfsPrepareSimpleBuffers
 *     NtfsZeroEndOfSectorNonCached
 * Callees:
 *     NtfsBlockOnReservedBuffer
 *     NtfsDeleteMdlAndBuffer
 *     NtfsGetReservedBuffer
 */

_QWORD *__fastcall NtfsCreateMdlAndBuffer(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        POOL_TYPE a4,
        ULONG *a5,
        _MDL **a6,
        _QWORD *a7)
{
  __int64 *ReservedBuffer; // rbx
  PVOID PoolWithTag; // rsi
  struct _KTHREAD **v11; // rdi
  unsigned int v12; // r8d
  _MDL *Mdl; // rax
  _MDL *v14; // rdi
  _QWORD *result; // rax
  POOL_TYPE v16; // r10d

  ReservedBuffer = 0LL;
  PoolWithTag = 0LL;
  if ( a3 == 1 )
  {
    v11 = *(struct _KTHREAD ***)(*(_QWORD *)(a1 + 96) + 5512LL);
  }
  else
  {
    v11 = (struct _KTHREAD **)&unk_140099B78;
  }
  if ( v11[1] != KeGetCurrentThread()
    && (*((_BYTE *)v11 + 120)
     || (v12 = *a5, *a5 < 0x8000)
     || v12 > *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 5512LL) + 144LL) && (a3 == 1 || v12 > dword_140099C48)) )
  {
    PoolWithTag = ExAllocatePoolWithTag(a4, *a5, '9ftN');
    if ( !PoolWithTag && !*((_BYTE *)v11 + 120) )
    {
      ReservedBuffer = NtfsGetReservedBuffer(a1, a3);
    }
  }
  else
  {
    ReservedBuffer = NtfsGetReservedBuffer(a1, a3);
    if ( !ReservedBuffer )
    {
      PoolWithTag = ExAllocatePoolWithTag(v16, *a5, '9ftN');
    }
  }
  if ( !PoolWithTag )
  {
    goto LABEL_15;
  }
LABEL_8:
  if ( ReservedBuffer )
  {
    goto LABEL_16;
  }
  while ( a6 )
  {
    if ( ReservedBuffer )
    {
      v14 = (_MDL *)ReservedBuffer[1];
      goto LABEL_13;
    }
    Mdl = IoAllocateMdl(PoolWithTag, *a5, 0, 0, 0LL);
    v14 = Mdl;
    if ( Mdl )
    {
      MmBuildMdlForNonPagedPool(Mdl);
      MmMdlPageContentsState(v14, MmMdlPageContentsInvariant);
LABEL_13:
      *a6 = v14;
      break;
    }
    NtfsDeleteMdlAndBuffer(*(_QWORD *)(a1 + 96), 0LL, PoolWithTag);
    PoolWithTag = 0LL;
LABEL_15:
    if ( !ReservedBuffer )
    {
      ReservedBuffer = NtfsBlockOnReservedBuffer(a1, a3);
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
