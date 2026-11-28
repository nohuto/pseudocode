/*
 * XREFs of LfsOpenLogFile @ 0x140289644
 * Callers:
 *     NtfsStartLogFile @ 0x1400E346C (NtfsStartLogFile.c)
 * Callees:
 *     LfsReleaseLfcb @ 0x14002A190 (LfsReleaseLfcb.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     LfsAddClientToList @ 0x140126348 (LfsAddClientToList.c)
 *     LfsRemoveClientFromList @ 0x140128268 (LfsRemoveClientFromList.c)
 *     LfsInitializeReservedBuffers @ 0x1401289AC (LfsInitializeReservedBuffers.c)
 *     LfsDeallocateLfcb @ 0x140277324 (LfsDeallocateLfcb.c)
 *     LfsRestartLogFile @ 0x140289974 (LfsRestartLogFile.c)
 */

__int64 __fastcall LfsOpenLogFile(
        _FILE_OBJECT *a1,
        const void **a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        char a10,
        __int64 a11,
        __int64 a12,
        _QWORD *a13,
        __int64 a14,
        __int64 a15)
{
  int v16; // edi
  __int64 v17; // rbx
  __int64 restarted; // rsi
  __int64 v19; // rdi
  _DWORD *PoolWithTag; // r14
  _QWORD *v21; // rax
  _QWORD *v22; // rdx
  __int64 v23; // rcx
  _WORD *v24; // r8
  __int64 v25; // rcx
  size_t v26; // r8
  _QWORD *v27; // rax
  NTSTATUS v28; // eax
  unsigned int v29; // edi
  int v30; // ebx
  __int64 result; // rax

  v16 = (int)a1;
  v17 = 0LL;
  if ( *(_WORD *)a2 > 0x40u )
    ExRaiseStatus(-1073741811);
  CcSetAdditionalCacheAttributes(a1, 1u, 1u);
  restarted = LfsRestartLogFile(v16, 1, 0, a5, a6, a11, (__int64)NtfsSendLogEvent, a7, a14, a15);
  if ( (*(_DWORD *)(restarted + 428) & 0x40) != 0 )
    ExRaiseStatus(-1073741774);
  for ( LOWORD(v19) = *(_WORD *)(*(_QWORD *)(restarted + 200) + 12LL);
        (_WORD)v19 != 0xFFFF;
        LOWORD(v19) = *(_WORD *)(v17 + 18) )
  {
    v17 = *(_QWORD *)(restarted + 208) + 160LL * (unsigned __int16)v19;
    if ( *(_DWORD *)(v17 + 28) == *(unsigned __int16 *)a2
      && RtlCompareMemory((const void *)(v17 + 32), a2[1], *(unsigned __int16 *)a2) == *(unsigned __int16 *)a2 )
    {
      break;
    }
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x40uLL, 0x2073664Cu);
  memset(PoolWithTag, 0, 0x40uLL);
  *PoolWithTag = 4196353;
  v21 = PoolWithTag + 2;
  v22 = *(_QWORD **)(restarted + 16);
  if ( *v22 != restarted + 8 )
    __fastfail(3u);
  *v21 = restarted + 8;
  *((_QWORD *)PoolWithTag + 2) = v22;
  *v22 = v21;
  *(_QWORD *)(restarted + 16) = v21;
  *((_QWORD *)PoolWithTag + 3) = restarted;
  v23 = *(_QWORD *)(restarted + 456);
  *((_QWORD *)PoolWithTag + 7) = v23;
  ++*(_DWORD *)(v23 + 112);
  if ( (_WORD)v19 == 0xFFFF )
  {
    v24 = (_WORD *)(*(_QWORD *)(restarted + 200) + 10LL);
    v19 = (unsigned __int16)*v24;
    if ( (_WORD)v19 == 0xFFFF )
      ExRaiseStatus(-1073741670);
    v25 = *(_QWORD *)(restarted + 208);
    v17 = v25 + 160 * v19;
    LfsRemoveClientFromList(v25, v17, v24);
    *(_QWORD *)(v17 + 8) = LfsZeroLsn;
    *(_QWORD *)v17 = *(_QWORD *)(restarted + 264);
    v26 = *(unsigned __int16 *)a2;
    *(_DWORD *)(v17 + 28) = v26;
    memmove((void *)(v17 + 32), a2[1], v26);
    LfsAddClientToList(*(_QWORD *)(restarted + 208), v19, (unsigned __int16 *)(*(_QWORD *)(restarted + 200) + 12LL));
  }
  *((_WORD *)PoolWithTag + 16) = *(_WORD *)(v17 + 20);
  *((_WORD *)PoolWithTag + 17) = v19;
  PoolWithTag[12] = v17 - *(_DWORD *)(restarted + 208);
  if ( a10 )
  {
    v27 = ExAllocatePoolWithTag((POOL_TYPE)528, 0x70uLL, 0x7273664Cu);
    *(_QWORD *)(restarted + 552) = v27;
    v28 = LfsInitializeReservedBuffers(v27);
    if ( v28 < 0 )
      ExRaiseStatus(v28);
  }
  else
  {
    *(_QWORD *)(restarted + 552) = &unk_140098D48;
  }
  *(_QWORD *)(restarted + 568) = a8;
  *(_QWORD *)(restarted + 576) = TxfFlushTxfLsnForNtfsLsn;
  *a13 = PoolWithTag;
  v29 = *(unsigned __int16 *)(restarted + 96);
  v30 = *(_DWORD *)(restarted + 428);
  LfsReleaseLfcb(restarted);
  result = 2 * v29;
  if ( (v30 & 8) == 0 )
    return v29;
  return result;
}
