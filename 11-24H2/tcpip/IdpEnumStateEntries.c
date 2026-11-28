/*
 * XREFs of IdpEnumStateEntries @ 0x140190120
 * Callers:
 *     IdpProcessEnumStateIoctl @ 0x140282350 (IdpProcessEnumStateIoctl.c)
 * Callees:
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpReleaseFastWriteLock @ 0x14005C5C0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x14005C630 (WfpAcquireFastWriteLock.c)
 *     WfpHashtableIteratorGetNext @ 0x1400EFEF0 (WfpHashtableIteratorGetNext.c)
 *     IdpDoesAddrMatchV6Subnet @ 0x14018FF6C (IdpDoesAddrMatchV6Subnet.c)
 *     IdpEnumResultsPushState @ 0x14018FFFC (IdpEnumResultsPushState.c)
 */

__int64 __fastcall IdpEnumStateEntries(__int64 a1, __int64 a2, int a3, _DWORD *a4)
{
  __int64 v7; // rbx
  int v8; // r14d
  unsigned int v9; // edi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v10; // rsi
  int v12; // [rsp+20h] [rbp-40h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v13; // [rsp+28h] [rbp-38h] BYREF
  PRTL_DYNAMIC_HASH_TABLE Enumerator[6]; // [rsp+30h] [rbp-30h] BYREF
  struct _LOCK_STATE_EX v16; // [rsp+B0h] [rbp+50h] BYREF

  v13 = 0LL;
  v12 = 0;
  *(_WORD *)&v16.OldIrql = 0;
  v16.Flags = 0;
  memset(Enumerator, 0, sizeof(Enumerator));
  v7 = 0LL;
  v8 = 0;
  v9 = 0;
  WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock, &v16);
  RtlInitEnumerationHashTable(&gIdpStateTable, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[1]);
  Enumerator[0] = &gIdpStateTable;
  while ( WfpHashtableIteratorGetNext((__int64)Enumerator, &v13) )
  {
    v10 = v13;
    if ( !a1
      || (unsigned int)IdpDoesAddrMatchV6Subnet((__int64)&v13[1], a1)
      && (unsigned int)IdpDoesAddrMatchV6Subnet((__int64)&v10[1].Signature, a1 + 17) )
    {
      if ( a3 )
      {
        v7 = IdpEnumResultsPushState((__int64)v10, a2, a3, &v12);
        if ( v7 )
          goto LABEL_13;
      }
      ++v8;
    }
    if ( v9 < 0x64 )
    {
      ++v9;
    }
    else
    {
      WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock, &v16);
      WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock, &v16);
      v9 = 0;
    }
  }
  *a4 = v8;
LABEL_13:
  RtlEndEnumerationHashTable(Enumerator[0], (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[1]);
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock, &v16);
  if ( v7 )
    WfpReportError(v7, (int)"IdpEnumStateEntries");
  return v7;
}
