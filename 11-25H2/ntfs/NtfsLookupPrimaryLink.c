/*
 * XREFs of NtfsLookupPrimaryLink @ 0x14023ED00
 * Callers:
 *     NtfsLookupFileNameForUsnRecord @ 0x140031DE4 (NtfsLookupFileNameForUsnRecord.c)
 *     NtfsRenameToPrivateDir @ 0x1401D2248 (NtfsRenameToPrivateDir.c)
 *     NtfsSetRenameInfo @ 0x140219330 (NtfsSetRenameInfo.c)
 *     NtfsAcquireParentForSystemFile @ 0x14026B910 (NtfsAcquireParentForSystemFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1401552D0 (NtfsLookupExternalAttribute.c)
 */

char __fastcall NtfsLookupPrimaryLink(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  _DWORD *v4; // r14
  __int64 v9; // rax
  void *v10; // rcx
  void *v11; // rcx
  void *v12; // rcx
  int v13; // r9d
  size_t v15; // [rsp+38h] [rbp-30h]
  size_t v16; // [rsp+38h] [rbp-30h]

  v4 = (_DWORD *)(a2 + 8);
  *a4 = 0LL;
  LOBYTE(v9) = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)a3);
  while ( (_BYTE)v9 )
  {
    v9 = *a3 + *(unsigned __int16 *)(*a3 + 20LL);
    *a4 = v9;
    if ( (*(_BYTE *)(v9 + 65) & 1) != 0 )
      break;
    *a4 = 0LL;
    if ( a3[5] )
    {
      LODWORD(v15) = 0;
      LOBYTE(v9) = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, v15, (__int64)a3);
    }
    else
    {
      LOBYTE(v9) = NtfsLookupInFileRecord(a1, a2, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)a3);
    }
  }
  if ( !*a4 )
  {
    v10 = (void *)a3[2];
    if ( v10 )
    {
      CcUnpinData(v10);
      a3[2] = 0LL;
    }
    v11 = (void *)a3[5];
    if ( v11 )
    {
      CcUnpinData(v11);
      a3[5] = 0LL;
    }
    v12 = (void *)a3[9];
    if ( v12 )
      CcUnpinData(v12);
    memset(a3, 0, 0x58uLL);
    LOBYTE(v9) = NtfsLookupInFileRecord(a1, a2, v4, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)a3);
    while ( (_BYTE)v9 )
    {
      v9 = *a3 + *(unsigned __int16 *)(*a3 + 20LL);
      *a4 = v9;
      if ( (*(_BYTE *)(v9 + 65) & 2) == 0 )
        break;
      *a4 = 0LL;
      if ( a3[5] )
      {
        LODWORD(v16) = 0;
        LOBYTE(v9) = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, v16, (__int64)a3);
      }
      else
      {
        LOBYTE(v9) = NtfsLookupInFileRecord(a1, a2, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)a3);
      }
    }
    if ( !*a4 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 226186, v13, v4, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x610003738ALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3738Au);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v4, a2, 226186LL);
    }
  }
  return v9;
}
