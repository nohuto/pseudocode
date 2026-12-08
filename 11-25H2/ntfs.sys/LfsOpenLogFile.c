/*
 * XREFs of LfsOpenLogFile
 * Callers:
 *     NtfsStartLogFile
 * Callees:
 *     LfsAddClientToList
 *     LfsDeallocateLfcb
 *     LfsInitializeReservedBuffers
 *     LfsReleaseLfcb
 *     LfsRemoveClientFromList
 *     LfsRestartLogFile
 *     memmove
 *     memset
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
        int a9,
        char a10,
        __int64 a11,
        int a12,
        char **a13,
        __int64 a14,
        __int64 a15)
{
  __int64 v17; // rbx
  char *restarted; // rsi
  __int64 v19; // rdi
  char *PoolWithTag; // r14
  char *v21; // rax
  char **v22; // rdx
  __int64 v23; // rcx
  _WORD *v24; // r8
  __int64 v25; // rcx
  size_t v26; // r8
  _QWORD *v27; // rax
  NTSTATUS v28; // eax
  unsigned int v29; // edi
  int v30; // ebx
  __int64 result; // rax

  v17 = 0LL;
  if ( *(_WORD *)a2 > 0x40u )
  {
    ExRaiseStatus(STATUS_INVALID_PARAMETER);
  }
  CcSetAdditionalCacheAttributes(a1, 1u, 1u);
  restarted = LfsRestartLogFile((__int64)a1, 1LL, 0, a5, a6, a11, NtfsSendLogEvent, a7, a14, a15, 0, 0LL, 0LL, 0LL);
  if ( (*((_DWORD *)restarted + 107) & 0x40) != 0 )
  {
    ExRaiseStatus(STATUS_DISK_CORRUPT_ERROR);
  }
  for ( LOWORD(v19) = *(_WORD *)(*((_QWORD *)restarted + 25) + 12LL);
        (_WORD)v19 != 0xFFFF;
        LOWORD(v19) = *(_WORD *)(v17 + 18) )
  {
    v17 = *((_QWORD *)restarted + 26) + 160LL * (unsigned __int16)v19;
    if ( *(_DWORD *)(v17 + 28) == *(unsigned __int16 *)a2
      && RtlCompareMemory((const void *)(v17 + 32), a2[1], *(unsigned __int16 *)a2) == *(unsigned __int16 *)a2 )
    {
      break;
    }
  }
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x40uLL, ' sfL');
  memset(PoolWithTag, 0, 0x40uLL);
  *(_DWORD *)PoolWithTag = 4196353;
  v21 = PoolWithTag + 8;
  v22 = (char **)*((_QWORD *)restarted + 2);
  if ( *v22 != restarted + 8 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v21 = restarted + 8;
  *((_QWORD *)PoolWithTag + 2) = v22;
  *v22 = v21;
  *((_QWORD *)restarted + 2) = v21;
  *((_QWORD *)PoolWithTag + 3) = restarted;
  v23 = *((_QWORD *)restarted + 57);
  *((_QWORD *)PoolWithTag + 7) = v23;
  ++*(_DWORD *)(v23 + 112);
  if ( (_WORD)v19 == 0xFFFF )
  {
    v24 = (_WORD *)(*((_QWORD *)restarted + 25) + 10LL);
    v19 = (unsigned __int16)*v24;
    if ( (_WORD)v19 == 0xFFFF )
    {
      ExRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
    }
    v25 = *((_QWORD *)restarted + 26);
    v17 = v25 + 160 * v19;
    LfsRemoveClientFromList(v25, v17, v24);
    *(_QWORD *)(v17 + 8) = LfsZeroLsn;
    *(_QWORD *)v17 = *((_QWORD *)restarted + 33);
    v26 = *(unsigned __int16 *)a2;
    *(_DWORD *)(v17 + 28) = v26;
    memmove((void *)(v17 + 32), a2[1], v26);
    LfsAddClientToList(*((_QWORD *)restarted + 26), v19, (unsigned __int16 *)(*((_QWORD *)restarted + 25) + 12LL));
  }
  *((_WORD *)PoolWithTag + 16) = *(_WORD *)(v17 + 20);
  *((_WORD *)PoolWithTag + 17) = v19;
  *((_DWORD *)PoolWithTag + 12) = v17 - *((_DWORD *)restarted + 52);
  if ( a10 )
  {
    v27 = ExAllocatePoolWithTag((POOL_TYPE)528, 0x70uLL, 'rsfL');
    *((_QWORD *)restarted + 69) = v27;
    v28 = LfsInitializeReservedBuffers(v27);
    if ( v28 < 0 )
    {
      ExRaiseStatus(v28);
    }
  }
  else
  {
    *((_QWORD *)restarted + 69) = qword_140098D08;
  }
  *((_QWORD *)restarted + 71) = a8;
  *((_QWORD *)restarted + 72) = TxfFlushTxfLsnForNtfsLsn;
  *a13 = PoolWithTag;
  v29 = *((unsigned __int16 *)restarted + 48);
  v30 = *((_DWORD *)restarted + 107);
  LfsReleaseLfcb((__int64)restarted);
  result = 2 * v29;
  if ( (v30 & 8) == 0 )
  {
    return v29;
  }
  return result;
}
