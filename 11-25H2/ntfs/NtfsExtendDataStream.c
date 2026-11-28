/*
 * XREFs of NtfsExtendDataStream @ 0x14020C074
 * Callers:
 *     NtfsAllocateRecord @ 0x14020CA30 (NtfsAllocateRecord.c)
 *     NtfsReserveMftRecord @ 0x14020E164 (NtfsReserveMftRecord.c)
 * Callees:
 *     NtfsSnapshotScb @ 0x140017880 (NtfsSnapshotScb.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x14002A660 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsWriteFileSizes @ 0x14015C560 (NtfsWriteFileSizes.c)
 *     NtfsAddAllocation @ 0x1401965F0 (NtfsAddAllocation.c)
 *     NtfsWriteBytes @ 0x1402146E8 (NtfsWriteBytes.c)
 *     NtfsSetCcFileSizes @ 0x140224690 (NtfsSetCcFileSizes.c)
 *     NtfsPreparePinWriteStream @ 0x140260864 (NtfsPreparePinWriteStream.c)
 *     NtfsCheckRecordStackUsage @ 0x14026CB6C (NtfsCheckRecordStackUsage.c)
 */

__int64 __fastcall NtfsExtendDataStream(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // r12
  signed __int64 v6; // rbx
  unsigned __int64 *v10; // rsi
  signed __int64 v11; // rdx
  LARGE_INTEGER v12; // rcx
  signed __int64 v13; // r9
  LARGE_INTEGER v14; // r8
  int v15; // edx
  unsigned __int8 v16; // cf
  signed __int64 v17; // rcx
  __int64 result; // rax
  __int64 v19; // rbx
  LARGE_INTEGER v20; // rbx
  int v21; // eax
  unsigned int v22; // eax
  signed __int64 v23; // r8
  signed __int64 v24; // r8
  signed __int64 v25; // r9
  unsigned __int64 v26; // rax
  unsigned int v27; // r14d
  _IO_STATUS_BLOCK IoStatus; // [rsp+40h] [rbp-10h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+98h] [rbp+48h] BYREF
  __int64 v30; // [rsp+A0h] [rbp+50h]

  v4 = *(_QWORD *)(a1 + 96);
  v6 = *(unsigned int *)(a3 + 28) * (unsigned __int64)(unsigned int)(a4 + 1);
  NtfsSnapshotScb(a1, a2);
  v10 = (unsigned __int64 *)(a2 + 24);
  v11 = *(_QWORD *)(a2 + 24);
  if ( v6 > v11 )
  {
    v19 = (__int64)(*(unsigned int *)(a3 + 28)
                  * (unsigned __int64)(-*(_DWORD *)(a3 + 32) & (unsigned int)(*(_DWORD *)(a3 + 32) + a4))
                  - v11) >> *(_BYTE *)(v4 + 488);
    NtfsCheckRecordStackUsage(a1);
    NtfsAddAllocation(
      a1,
      *(_QWORD *)(a2 + 280),
      a2,
      (__int64)(*v10 + *(unsigned int *)(v4 + 480)) >> *(_BYTE *)(v4 + 488),
      v19,
      0,
      0LL);
  }
  v12.QuadPart = *v10;
  v13 = *(_QWORD *)(a2 + 40);
  if ( (__int64)*v10 > v13 && a2 != *(_QWORD *)(v4 + 48) )
  {
    NtfsWriteBytes(a1, v4, a2, v13, 0LL, v12.LowPart - v13, ((unsigned int)dword_140099978 >> 19) & 4);
    v12.QuadPart = *v10;
  }
  v14 = *(LARGE_INTEGER *)(a2 + 40);
  v15 = *(_DWORD *)(a2 + 200);
  FileOffset = v14;
  if ( (v15 & 0x20000) != 0 && *(_QWORD *)(a2 + 32) < v12.QuadPart )
  {
    if ( v12.QuadPart >= *(_QWORD *)(a2 + 464) )
      v12 = *(LARGE_INTEGER *)(a2 + 464);
    if ( v12.QuadPart > v14.QuadPart )
    {
      if ( (*(_DWORD *)(a2 + 200) & 0x20000) != 0 )
      {
        v24 = *(_QWORD *)(a2 + 464);
        if ( v24 < v12.QuadPart )
        {
LABEL_30:
          *(LARGE_INTEGER *)(a2 + 464) = v12;
          goto LABEL_31;
        }
        if ( *(_QWORD *)(a2 + 40) > v12.QuadPart )
        {
          if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) && v12.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
          {
            v25 = (v12.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v25 < v24 )
              *(_QWORD *)(a2 + 464) = v25;
            goto LABEL_31;
          }
          goto LABEL_30;
        }
      }
LABEL_31:
      *(LARGE_INTEGER *)(a2 + 40) = v12;
    }
  }
  v16 = _bittest((const signed __int32 *)(a2 + 200), 9u);
  v17 = *v10;
  *(_QWORD *)(a2 + 32) = *v10;
  if ( v16 )
    v17 = *v10;
  if ( (*(_DWORD *)(a2 + 200) & 0x20000) != 0 )
  {
    v23 = *(_QWORD *)(a2 + 464);
    if ( v23 < v17 )
      goto LABEL_37;
    if ( *(_QWORD *)(a2 + 40) <= v17 )
      goto LABEL_10;
    if ( !*(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) || v17 == 0x7FFFFFFFFFFFFFFFLL )
    {
LABEL_37:
      v26 = *v10;
    }
    else
    {
      if ( (__int64)((v17 + 4095) & 0xFFFFFFFFFFFFF000uLL) >= v23 )
        goto LABEL_10;
      v26 = (*v10 + 4095) & 0xFFFFFFFFFFFFF000uLL;
    }
    *(_QWORD *)(a2 + 464) = v26;
  }
LABEL_10:
  *(_QWORD *)(a2 + 40) = *v10;
  NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 1);
  result = NtfsSetCcFileSizes(*(_QWORD *)(a2 + 280), a2, a2 + 24);
  if ( a2 == *(_QWORD *)(v4 + 48) && (int)result >= 0 )
  {
    v20 = FileOffset;
    v21 = *(_DWORD *)v10;
    v30 = 0LL;
    IoStatus = 0LL;
    v22 = v21 - FileOffset.LowPart;
    if ( v22 )
    {
      do
      {
        if ( v22 > 0x40000 )
          v22 = 0x40000;
        v27 = ((v20.LowPart + v22) & 0xFFFC0000) - v20.LowPart;
        if ( (__int64)(((v20.QuadPart + v22) & 0xFFFFFFFFFFFC0000uLL) - v20.QuadPart) <= 0 )
          v27 = v22;
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))NtfsPreparePinWriteStream)(
          a1,
          a2,
          (LARGE_INTEGER)v20.QuadPart,
          v27);
        v20.QuadPart += v27;
        v22 = *(_DWORD *)v10 - v20.LowPart;
      }
      while ( *(_DWORD *)v10 != v20.LowPart );
      v20.LowPart = FileOffset.LowPart;
    }
    CcFlushCache(
      (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a2 + 288) + 16LL),
      &FileOffset,
      *(_DWORD *)(a2 + 40) - v20.LowPart,
      &IoStatus);
    return NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&IoStatus.0);
  }
  return result;
}
