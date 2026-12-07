/*
 * XREFs of NtfsFindNameViaFlags
 * Callers:
 *     NtfsSetShortNameInfo
 * Callees:
 *     memmove
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsFindNameViaFlags(
        _LIST_ENTRY *a1,
        __int64 a2,
        __int64 a3,
        char a4,
        _QWORD *a5,
        unsigned __int16 *a6)
{
  __int64 v9; // r9
  unsigned __int8 *v10; // rsi
  __int64 v11; // rax
  PVOID PoolWithTag; // rax
  size_t v13; // r8
  unsigned __int8 *v14; // rdx
  unsigned __int16 v15; // ax
  char v16; // al
  __int64 v17; // r9
  __int64 v18; // rcx
  size_t v19; // [rsp+38h] [rbp-90h]
  _QWORD v20[12]; // [rsp+50h] [rbp-78h] BYREF

  memset(v20, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v20) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x430003349CLL, v9, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x430003349CLL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3349Cu);
    }
    NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, (__int64 *)(a2 + 8), a2, 210076LL);
  }
  while ( 1 )
  {
    v10 = (unsigned __int8 *)(v20[0] + *(unsigned __int16 *)(v20[0] + 20LL));
    if ( v10[65] == a4 )
    {
      break;
    }
    if ( v20[5] )
    {
      LODWORD(v19) = 0;
      v16 = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, v19, (__int64)v20);
    }
    else
    {
      v16 = NtfsLookupInFileRecord(a1, a2, 0LL, 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v20);
    }
    if ( !v16 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x44000334D9LL, v17, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x44000334D9LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x334D9u);
      }
      NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, (__int64 *)(a2 + 8), a2, 210137LL);
    }
  }
  v11 = v10[64];
  if ( a5 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2 * v11 + 66, 'AFtN');
    *a5 = PoolWithTag;
    v13 = 2LL * v10[64] + 66;
    v14 = v10;
  }
  else
  {
    v15 = 2 * v11;
    *a6 = v15;
    a6[1] = v15;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v15, 'AFtN');
    *((_QWORD *)a6 + 1) = PoolWithTag;
    v13 = *a6;
    v14 = v10 + 66;
  }
  memmove(PoolWithTag, v14, v13);
  NtfsCleanupAttributeContext(v18, v20);
}
