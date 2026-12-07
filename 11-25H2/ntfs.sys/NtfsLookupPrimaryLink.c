/*
 * XREFs of NtfsLookupPrimaryLink
 * Callers:
 *     NtfsAcquireParentForSystemFile
 *     NtfsLookupFileNameForUsnRecord
 *     NtfsRenameToPrivateDir
 *     NtfsSetRenameInfo
 * Callees:
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

char __fastcall NtfsLookupPrimaryLink(_LIST_ENTRY *a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  __int64 *v4; // r14
  __int64 v9; // rax
  void *v10; // rcx
  void *v11; // rcx
  void *v12; // rcx
  __int64 v13; // r9
  size_t v15; // [rsp+38h] [rbp-30h]
  size_t v16; // [rsp+38h] [rbp-30h]

  v4 = (__int64 *)(a2 + 8);
  *a4 = 0LL;
  LOBYTE(v9) = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)a3);
  while ( (_BYTE)v9 )
  {
    v9 = *a3 + *(unsigned __int16 *)(*a3 + 20LL);
    *a4 = v9;
    if ( (*(_BYTE *)(v9 + 65) & 1) != 0 )
    {
      break;
    }
    *a4 = 0LL;
    if ( a3[5] )
    {
      LODWORD(v15) = 0;
      LOBYTE(v9) = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, v15, (__int64)a3);
    }
    else
    {
      LOBYTE(v9) = NtfsLookupInFileRecord(a1, a2, 0LL, 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)a3);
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
    {
      CcUnpinData(v12);
    }
    memset(a3, 0, 0x58uLL);
    LOBYTE(v9) = NtfsLookupInFileRecord(a1, a2, v4, 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)a3);
    while ( (_BYTE)v9 )
    {
      v9 = *a3 + *(unsigned __int16 *)(*a3 + 20LL);
      *a4 = v9;
      if ( (*(_BYTE *)(v9 + 65) & 2) == 0 )
      {
        break;
      }
      *a4 = 0LL;
      if ( a3[5] )
      {
        LODWORD(v16) = 0;
        LOBYTE(v9) = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, v16, (__int64)a3);
      }
      else
      {
        LOBYTE(v9) = NtfsLookupInFileRecord(a1, a2, 0LL, 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)a3);
      }
    }
    if ( !*a4 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x610003738ALL, v13, v4, a2, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x610003738ALL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3738Au);
      }
      NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, v4, a2, 226186LL);
    }
  }
  return v9;
}
