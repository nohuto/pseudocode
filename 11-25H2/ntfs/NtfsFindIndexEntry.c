/*
 * XREFs of NtfsFindIndexEntry @ 0x140144EB0
 * Callers:
 *     TxfFlushAndInvalidateExistingStructures @ 0x140103EF8 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsGenerateDosName @ 0x1401435B0 (NtfsGenerateDosName.c)
 *     NtfsLookupEntry @ 0x140144D60 (NtfsLookupEntry.c)
 *     NtfsSetShortNameInfo @ 0x140162698 (NtfsSetShortNameInfo.c)
 *     NtfsSetLinkInfo @ 0x1401CFCA0 (NtfsSetLinkInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1401D2248 (NtfsRenameToPrivateDir.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1402161F0 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsSetRenameInfo @ 0x140219330 (NtfsSetRenameInfo.c)
 *     NtfsInitializeFileInDirectory @ 0x140225DD0 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeExtendDirectory @ 0x1402789B8 (NtfsInitializeExtendDirectory.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x14027D160 (NtfsAddTunneledNtfsOnlyName.c)
 * Callees:
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     FindNextIndexEntry2 @ 0x140146050 (FindNextIndexEntry2.c)
 *     FindFirstIndexEntry @ 0x140146850 (FindFirstIndexEntry.c)
 *     NtfsCleanupIndexContext @ 0x1401600A0 (NtfsCleanupIndexContext.c)
 */

__int64 __fastcall NtfsFindIndexEntry(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        __int64 a5,
        _QWORD *a6,
        _QWORD *a7,
        _BYTE *a8)
{
  _BYTE *v11; // rsi
  int v12; // eax
  unsigned __int8 v13; // r14
  __int64 v14; // rdx
  unsigned int i; // edi
  unsigned __int64 v16; // rbx
  void *v17; // rcx
  _BYTE *v18; // rcx
  void *v19; // rcx
  void *v20; // rcx
  void *v21; // rcx
  void *v23; // rsp
  __int64 v24; // rcx
  struct _ERESOURCE *v25; // rcx
  _BYTE v26[88]; // [rsp+0h] [rbp-170h] BYREF
  __int64 v27; // [rsp+58h] [rbp-118h]
  _DWORD *v28; // [rsp+60h] [rbp-110h]
  _DWORD v29[56]; // [rsp+68h] [rbp-108h] BYREF
  __int16 v30; // [rsp+148h] [rbp-28h]
  __int128 v31; // [rsp+14Ah] [rbp-26h]
  __int128 v32; // [rsp+15Ah] [rbp-16h]
  int v33; // [rsp+16Ah] [rbp-6h]
  __int16 v34; // [rsp+16Eh] [rbp-2h]
  unsigned __int8 v35; // [rsp+170h] [rbp+0h]
  int v36; // [rsp+174h] [rbp+4h]
  _BYTE *v37; // [rsp+178h] [rbp+8h]

  if ( a8 )
  {
    v11 = a8;
    v37 = a8;
  }
  else
  {
    v23 = alloca(368LL);
    v11 = v26;
    v37 = v26;
    v27 = 0LL;
    memset(v29, 0, sizeof(v29));
    v31 = 0LL;
    v32 = 0LL;
    v33 = 0;
    v34 = 0;
    memset(v26, 0, sizeof(v26));
    v28 = &v29[2];
    v30 = 3;
  }
  FindFirstIndexEntry(a1, a2);
  v36 = 0;
  v12 = 0;
  if ( a4 )
    v12 = 2;
  v36 = v12;
  if ( (int)FindNextIndexEntry2(a1, a2, v12, 0LL) < 0 )
  {
    v13 = 0;
    goto LABEL_13;
  }
  *a7 = *(_QWORD *)(*((_QWORD *)v11 + 38) + 24LL);
  v14 = *((_QWORD *)v11 + 38);
  if ( v14 != *((_QWORD *)v11 + 12) )
  {
    *a6 = *(_QWORD *)v14;
    *(_QWORD *)v14 = 0LL;
    if ( a5 )
    {
      *(_DWORD *)a5 = *(_DWORD *)(a2 + 676);
      *(_DWORD *)(a5 + 4) = *(_DWORD *)(v14 + 24) - *(_DWORD *)(v14 + 8);
      *(_QWORD *)(a5 + 8) = *(_QWORD *)(*(_QWORD *)(v14 + 8) + 8LL);
      *(_QWORD *)(a5 + 16) = *(_QWORD *)(*(_QWORD *)(v14 + 8) + 16LL);
    }
    goto LABEL_10;
  }
  *a6 = *((_QWORD *)v11 + 2);
  *((_QWORD *)v11 + 2) = 0LL;
  if ( !a5 )
  {
LABEL_10:
    v13 = 1;
    goto LABEL_13;
  }
  *(_DWORD *)(a5 + 4) = 0;
  v13 = 1;
LABEL_13:
  v35 = v13;
  if ( !a8 )
  {
    if ( (v11[330] & 1) != 0 )
    {
      ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
      *((_WORD *)v11 + 165) &= ~1u;
    }
    if ( *((_QWORD *)v11 + 44) )
    {
      ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)v11 + 44) + 28LL));
      ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
      v24 = *((_QWORD *)v11 + 44);
      if ( *(_WORD *)v24 == 1794 )
        v25 = (struct _ERESOURCE *)(*(_QWORD *)(v24 + 104) + 64LL);
      else
        v25 = *(struct _ERESOURCE **)(v24 + 8);
      ExReleaseResourceLite(v25);
      *((_QWORD *)v11 + 44) = 0LL;
      v13 = v35;
    }
    for ( i = 0; i < *((unsigned __int16 *)v11 + 164); ++i )
    {
      v16 = (unsigned __int64)i << 6;
      v17 = *(void **)(v16 + *((_QWORD *)v11 + 12));
      if ( v17 )
      {
        CcUnpinData(v17);
        *(_QWORD *)(v16 + *((_QWORD *)v11 + 12)) = 0LL;
      }
    }
    v18 = (_BYTE *)*((_QWORD *)v11 + 12);
    if ( v18 != v11 + 112 )
      ExFreePoolWithTag(v18, 0);
    v19 = (void *)*((_QWORD *)v11 + 2);
    if ( v19 )
    {
      CcUnpinData(v19);
      *((_QWORD *)v11 + 2) = 0LL;
    }
    v20 = (void *)*((_QWORD *)v11 + 5);
    if ( v20 )
    {
      CcUnpinData(v20);
      *((_QWORD *)v11 + 5) = 0LL;
    }
    v21 = (void *)*((_QWORD *)v11 + 9);
    if ( v21 )
    {
      CcUnpinData(v21);
      *((_QWORD *)v11 + 9) = 0LL;
    }
  }
  return v13;
}
