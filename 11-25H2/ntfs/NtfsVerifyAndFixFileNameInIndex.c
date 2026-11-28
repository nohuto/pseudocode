/*
 * XREFs of NtfsVerifyAndFixFileNameInIndex @ 0x140293898
 * Callers:
 *     NtfsProcessRepairVerbConnect @ 0x1400F1800 (NtfsProcessRepairVerbConnect.c)
 * Callees:
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsAddIndexEntry @ 0x1401409E0 (NtfsAddIndexEntry.c)
 *     FindNextIndexEntry2 @ 0x140146050 (FindNextIndexEntry2.c)
 *     FindFirstIndexEntry @ 0x140146850 (FindFirstIndexEntry.c)
 *     DeleteFromIndex @ 0x14015E1A0 (DeleteFromIndex.c)
 *     NtfsCleanupIndexContext @ 0x1401600A0 (NtfsCleanupIndexContext.c)
 *     NtfsUpdateFileNameInParent @ 0x1401A5B30 (NtfsUpdateFileNameInParent.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401AC0B0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsRepairLogAddMsg @ 0x140293D0C (NtfsRepairLogAddMsg.c)
 */

char __fastcall NtfsVerifyAndFixFileNameInIndex(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, _BYTE *a6)
{
  char v9; // r13
  unsigned __int8 *v10; // r15
  size_t v11; // rbx
  wchar_t *PoolWithTag; // rax
  wchar_t *v13; // rdi
  size_t v14; // rbx
  int NextIndexEntry2; // eax
  int v16; // r9d
  _QWORD *v17; // r12
  __int64 v18; // rbx
  __int64 v19; // rdx
  char v20; // al
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 *v24; // rax
  __int64 v25; // r13
  char v27; // [rsp+40h] [rbp-208h]
  char v28; // [rsp+41h] [rbp-207h]
  __int64 v32[46]; // [rsp+80h] [rbp-1C8h] BYREF
  __int128 v33; // [rsp+1F0h] [rbp-58h] BYREF
  __int64 v34; // [rsp+200h] [rbp-48h]

  v28 = 0;
  v9 = 0;
  v33 = 0LL;
  v34 = 0LL;
  memset(v32, 0, sizeof(v32));
  *a6 = 0;
  v10 = (unsigned __int8 *)(a3 + *(unsigned __int16 *)(a3 + 20));
  v11 = v10[64];
  PoolWithTag = (wchar_t *)ExAllocatePoolWithTag((POOL_TYPE)512, 2LL * (unsigned int)(v11 + 1), 0x4846744Eu);
  v13 = PoolWithTag;
  if ( PoolWithTag )
  {
    v14 = v11;
    memmove(PoolWithTag, v10 + 66, v14 * 2);
    v13[v14] = 0;
  }
  else
  {
    v13 = L"?";
  }
  v32[12] = (__int64)&v32[14];
  LOWORD(v32[41]) = 3;
  v27 = 1;
  FindFirstIndexEntry(a1, a4, (__int64)v10, (__int64)v32);
  NextIndexEntry2 = FindNextIndexEntry2(a1, a4, (__int64)v10, (__int64)v32, 0, 0LL);
  v17 = (_QWORD *)(a2 + 8);
  v18 = a4 + 184;
  if ( NextIndexEntry2 < 0 )
  {
    *(_QWORD *)(a5 + 88) |= 0x1000000uLL;
    v19 = 27294LL;
LABEL_6:
    NtfsRepairLogAddMsg(a5, v19, L"%I64x%I64x%ls", *v17, *(_QWORD *)(*(_QWORD *)v18 + 8LL), v13);
    v20 = 1;
    v28 = 1;
    goto LABEL_21;
  }
  v21 = v32[38];
  v22 = *(_QWORD *)(v32[38] + 24);
  if ( *v17 == *(_QWORD *)v22 )
  {
    if ( *(_QWORD *)(*(_QWORD *)v18 + 8LL) != *(_QWORD *)(v22 + 16) )
    {
      *(_QWORD *)(a5 + 88) |= 0x2000000uLL;
      NtfsRepairLogAddMsg(
        a5,
        27260LL,
        L"%I64x%I64x%ls%I64x",
        *(_QWORD *)(*(_QWORD *)v18 + 8LL),
        *(_QWORD *)(*(_QWORD *)(v21 + 24) + 16LL),
        v13,
        *v17);
      goto LABEL_10;
    }
    if ( *(_BYTE *)(v22 + 81) != v10[65] )
    {
      *(_QWORD *)(a5 + 88) |= 0x20000000uLL;
      NtfsRepairLogAddMsg(
        a5,
        27296LL,
        L"%x%ls%I64x%I64x",
        *(unsigned __int8 *)(*(_QWORD *)(v21 + 24) + 81LL),
        v13,
        *(_QWORD *)(*(_QWORD *)v18 + 8LL),
        *v17);
      v9 = 1;
    }
  }
  else
  {
    if ( *(_DWORD *)v17 == (unsigned int)*(_QWORD *)v22 )
    {
      *(_QWORD *)(a5 + 88) |= 0x4000000uLL;
      NtfsRepairLogAddMsg(
        a5,
        27261LL,
        L"%I64x%ls%I64x%I64x",
        *(_QWORD *)(*(_QWORD *)v18 + 8LL),
        v13,
        **(_QWORD **)(v21 + 24),
        *v17);
LABEL_10:
      v9 = 1;
LABEL_17:
      v23 = *(_QWORD *)(a4 + 528);
      if ( v23 )
        ++*(_DWORD *)(v23 + 224);
      DeleteFromIndex((__int64)a1, a4, (__int64)v32, v16);
      NtfsCleanupIndexContext((__int64)a1, (__int64)v32);
      v27 = 0;
      *(_DWORD *)(a5 + 12) |= 1u;
      *(_QWORD *)(a5 + 96) |= 0x100uLL;
      v19 = 26065LL;
      goto LABEL_6;
    }
    *a6 = 1;
  }
  if ( v9 )
    goto LABEL_17;
  v20 = 0;
LABEL_21:
  if ( v20 )
  {
    if ( (*(_DWORD *)(a2 + 4) & 8) == 0 )
      NtfsUpdateFcbInfoFromDisk((__int64)a1, 0, 0, a2, 0LL, 0LL);
    v24 = v32;
    if ( v9 )
      v24 = 0LL;
    v25 = (__int64)a1;
    NtfsAddIndexEntry((__int64)a1, a4, (__int64)v10, *(unsigned int *)(a3 + 16), (__int64)v17, v24, (__int64)&v33);
    NtfsUpdateFileNameInParent((__int64)a1, a2, &v33, a4, (__int64)v10, 1, 1);
    *(_DWORD *)(a5 + 12) |= 1u;
    *(_QWORD *)(a5 + 96) |= 0x1000000uLL;
    NtfsRepairLogAddMsg(a5, 26101LL, L"%I64x%I64x%ls", *v17, *(_QWORD *)(*(_QWORD *)v18 + 8LL), v13);
  }
  else
  {
    v25 = (__int64)a1;
  }
  if ( v27 )
    NtfsCleanupIndexContext(v25, (__int64)v32);
  if ( v13 && v13 != L"?" )
    ExFreePoolWithTag(v13, 0);
  return v28;
}
