/*
 * XREFs of NtfsReadUsnWorker @ 0x14013BE00
 * Callers:
 *     NtfsReadFileUsnData @ 0x14013B850 (NtfsReadFileUsnData.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1401553B0 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtfsReadUsnWorker(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v6; // r15
  unsigned int v7; // r13d
  _QWORD *v8; // r12
  char i; // cl
  __int64 v10; // rdi
  char v11; // al
  unsigned __int16 v12; // dx
  int v13; // ecx
  unsigned int v14; // esi
  __int64 v15; // rax
  int v16; // ecx
  void *v17; // rcx
  char j; // cl
  int v19; // r9d
  char v20; // al
  size_t v22; // [rsp+38h] [rbp-A0h]
  size_t v23; // [rsp+38h] [rbp-A0h]
  _QWORD v24[12]; // [rsp+60h] [rbp-78h] BYREF

  memset(v24, 0, 0x58uLL);
  v6 = *a3;
  v7 = 0;
  v8 = (_QWORD *)(a2 + 8);
  for ( i = NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v24); i; i = v11 )
  {
    v10 = v24[0] + *(unsigned __int16 *)(v24[0] + 20LL);
    if ( (*(_BYTE *)(v10 + 65) & 1) != 0 )
      goto LABEL_7;
    if ( v24[5] )
    {
      LODWORD(v22) = 0;
      v11 = NtfsLookupExternalAttribute(a1, a2, 48, 0LL, 0LL, 0, 0LL, v22, (__int64)v24);
    }
    else
    {
      v11 = NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v24);
    }
  }
  if ( v24[2] )
  {
    CcUnpinData((PVOID)v24[2]);
    v24[2] = 0LL;
  }
  if ( v24[5] )
  {
    CcUnpinData((PVOID)v24[5]);
    v24[5] = 0LL;
  }
  if ( v24[9] )
  {
    CcUnpinData((PVOID)v24[9]);
    v24[9] = 0LL;
  }
  memset(v24, 0, 0x58uLL);
  for ( j = NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v24); ; j = v20 )
  {
    if ( !j )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1190951, v19, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x10C00122C27LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x122C27u);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 1190951LL);
    }
    v10 = v24[0] + *(unsigned __int16 *)(v24[0] + 20LL);
    if ( (*(_BYTE *)(v10 + 65) & 2) == 0 )
      break;
    if ( v24[5] )
    {
      LODWORD(v23) = 0;
      v20 = NtfsLookupExternalAttribute(a1, a2, 48, 0LL, 0LL, 0, 0LL, v23, (__int64)v24);
    }
    else
    {
      v20 = NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v24);
    }
  }
LABEL_7:
  v12 = *((_WORD *)a3 + 21);
  v13 = 83;
  if ( v12 < 3u )
    v13 = 67;
  v14 = (v13 + 2 * *(unsigned __int8 *)(v10 + 64)) & 0xFFFFFFF8;
  if ( v14 > *((_DWORD *)a3 + 2) )
  {
    v7 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x122C3Du);
  }
  else
  {
    v15 = *(_QWORD *)(a2 + 288);
    if ( v15 >= a3[2] && v15 <= a3[3] )
    {
      v16 = *(_DWORD *)(a2 + 176) & 0x5AFFB7;
      if ( (*(_DWORD *)(a2 + 176) & 0x30000000) != 0 )
        v16 = *(_DWORD *)(a2 + 176) & 0x5AFFA7 | 0x10;
      if ( !v16 )
        v16 = 128;
      *(_DWORD *)v6 = v14;
      if ( v12 >= 3u )
      {
        *(_DWORD *)(v6 + 4) = 3;
        *(_QWORD *)(v6 + 16) = 0LL;
        *(_QWORD *)(v6 + 8) = *v8;
        *(_QWORD *)(v6 + 32) = 0LL;
        *(_QWORD *)(v6 + 24) = *(_QWORD *)v10;
        *(_QWORD *)(v6 + 40) = *(_QWORD *)(a2 + 288);
        *(_QWORD *)(v6 + 48) = 0LL;
        *(_QWORD *)(v6 + 56) = 0LL;
        *(_DWORD *)(v6 + 64) = 0;
        *(_DWORD *)(v6 + 68) = v16;
        *(_WORD *)(v6 + 72) = 2 * *(unsigned __int8 *)(v10 + 64);
        *(_WORD *)(v6 + 74) = 76;
        v17 = (void *)(v6 + 76);
      }
      else
      {
        *(_DWORD *)(v6 + 4) = 2;
        *(_QWORD *)(v6 + 8) = *v8;
        *(_QWORD *)(v6 + 16) = *(_QWORD *)v10;
        *(_QWORD *)(v6 + 24) = *(_QWORD *)(a2 + 288);
        *(_QWORD *)(v6 + 32) = 0LL;
        *(_QWORD *)(v6 + 40) = 0LL;
        *(_DWORD *)(v6 + 48) = 0;
        *(_DWORD *)(v6 + 52) = v16;
        *(_WORD *)(v6 + 56) = 2 * *(unsigned __int8 *)(v10 + 64);
        *(_WORD *)(v6 + 58) = 60;
        v17 = (void *)(v6 + 60);
      }
      memmove(v17, (const void *)(v10 + 66), 2LL * *(unsigned __int8 *)(v10 + 64));
      *a3 = v6 + v14;
      *((_DWORD *)a3 + 2) -= v14;
      *((_DWORD *)a3 + 3) += v14;
    }
  }
  if ( v24[2] )
  {
    CcUnpinData((PVOID)v24[2]);
    v24[2] = 0LL;
  }
  if ( v24[5] )
  {
    CcUnpinData((PVOID)v24[5]);
    v24[5] = 0LL;
  }
  if ( v24[9] )
    CcUnpinData((PVOID)v24[9]);
  return v7;
}
