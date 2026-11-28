/*
 * XREFs of TxfAllocateAndStoreNameForTxfLogging @ 0x1401DC114
 * Callers:
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x14019B9FC (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfPrepareFileForTxfLogging @ 0x1401AAF68 (TxfPrepareFileForTxfLogging.c)
 *     TxfAddLinkForRename @ 0x1401DAC90 (TxfAddLinkForRename.c)
 *     TxfNewFileCreate @ 0x1401DB9AC (TxfNewFileCreate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     TxfMakeRmRelativeNormalizedName @ 0x140037CD0 (TxfMakeRmRelativeNormalizedName.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1401DC3A4 (TxfSearchAddTxfFcbCleanupList.c)
 */

void __fastcall TxfAllocateAndStoreNameForTxfLogging(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 *a4, char a5)
{
  __int64 v8; // rsi
  __int16 v9; // r13
  __int64 v10; // rax
  unsigned __int16 *v11; // rdi
  int v12; // ecx
  unsigned int v13; // r14d
  unsigned __int16 *PoolWithTag; // rbx
  void *v15; // rcx
  unsigned __int16 v16; // ax
  void **v17; // r14
  __int128 v18; // [rsp+40h] [rbp-28h] BYREF

  v8 = *(_QWORD *)(a3 + 328);
  v18 = 0LL;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v8 + 136), 1u);
  TxfMakeRmRelativeNormalizedName(*(_QWORD *)(a3 + 320), (unsigned __int16 *)(a2 + 656), (__int64)&v18);
  v9 = v18;
  if ( !a5 )
  {
    v10 = TxfSearchAddTxfFcbCleanupList(a1, v8, 1, 0, 0);
    *(_DWORD *)(v10 + 16) |= 0x8000u;
  }
  v11 = 0LL;
  if ( *(_QWORD *)(a2 + 184) != a3 )
    v11 = a4;
  if ( v11 )
    v12 = *v11 + (v9 != 0 ? 2 : 0);
  else
    v12 = 0;
  v13 = v12 + (unsigned __int16)v18;
  if ( v13 > 0xFFFE )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000106, 0x2811A1u);
    NtfsRaiseStatusInternal(a1, -1073741562, 0, 0, 2625953LL);
  }
  if ( !a5 || (PoolWithTag = *(unsigned __int16 **)(v8 + 152)) == 0LL || (unsigned __int16)v13 > PoolWithTag[1] )
  {
    PoolWithTag = (unsigned __int16 *)ExAllocatePoolWithTag(
                                        (POOL_TYPE)(PoolType | 0x10),
                                        (unsigned __int16)v13 + 16LL,
                                        0x61667854u);
    PoolWithTag[1] = v13;
    *((_QWORD *)PoolWithTag + 1) = PoolWithTag + 8;
    v15 = *(void **)(v8 + 152);
    if ( v15 )
    {
      ExFreePoolWithTag(v15, 0);
      *(_QWORD *)(v8 + 152) = 0LL;
    }
  }
  v16 = v18;
  *PoolWithTag = v18;
  v17 = (void **)(PoolWithTag + 4);
  if ( (_WORD)v18 )
  {
    memmove(*v17, *((const void **)&v18 + 1), (unsigned __int16)v18);
    v16 = *PoolWithTag;
  }
  if ( v11 && *v11 )
  {
    if ( v9 )
    {
      *((_WORD *)*v17 + ((unsigned __int64)*PoolWithTag >> 1)) = 92;
      *PoolWithTag += 2;
    }
    memmove((char *)*v17 + *PoolWithTag, *((const void **)v11 + 1), *v11);
    *PoolWithTag += *v11;
    v16 = *PoolWithTag;
  }
  if ( v16 < PoolWithTag[1] )
    memset((void *)(*((_QWORD *)PoolWithTag + 1) + v16), 0, PoolWithTag[1] - (unsigned __int64)v16);
  *(_QWORD *)(v8 + 152) = PoolWithTag;
  ExReleaseResourceLite(*(PERESOURCE *)(v8 + 136));
}
