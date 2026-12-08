/*
 * XREFs of NtfsExtendDataStream
 * Callers:
 *     NtfsAllocateRecord
 *     NtfsReserveMftRecord
 * Callees:
 *     NtfsAddAllocation
 *     NtfsCheckRecordStackUsage
 *     NtfsNormalizeAndCleanupTransaction
 *     NtfsPreparePinWriteStream
 *     NtfsSetCcFileSizes
 *     NtfsSnapshotScb
 *     NtfsWriteBytes
 *     NtfsWriteFileSizes
 */

__int64 __fastcall NtfsExtendDataStream(_QWORD *a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // r12
  signed __int64 v6; // rbx
  LARGE_INTEGER *v10; // rsi
  signed __int64 v11; // rdx
  LARGE_INTEGER v12; // rcx
  LARGE_INTEGER v13; // r9
  LARGE_INTEGER v14; // r8
  int v15; // edx
  unsigned __int8 v16; // cf
  signed __int64 QuadPart; // rcx
  __int64 result; // rax
  __int64 v19; // rbx
  LARGE_INTEGER v20; // rbx
  ULONG LowPart; // eax
  unsigned int v22; // eax
  signed __int64 v23; // r8
  signed __int64 v24; // r8
  signed __int64 v25; // r9
  unsigned __int64 v26; // rax
  unsigned int v27; // r14d
  PVOID Buffer; // [rsp+20h] [rbp-30h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+40h] [rbp-10h] BYREF
  PVOID Bcb; // [rsp+90h] [rbp+40h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+98h] [rbp+48h] BYREF
  PVOID v32; // [rsp+A0h] [rbp+50h] BYREF

  v4 = a1[12];
  v6 = *(unsigned int *)(a3 + 28) * (unsigned __int64)(unsigned int)(a4 + 1);
  NtfsSnapshotScb(a1, a2);
  v10 = (LARGE_INTEGER *)(a2 + 24);
  v11 = *(_QWORD *)(a2 + 24);
  if ( v6 > v11 )
  {
    v19 = (__int64)(*(unsigned int *)(a3 + 28)
                  * (unsigned __int64)(-*(_DWORD *)(a3 + 32) & (unsigned int)(*(_DWORD *)(a3 + 32) + a4))
                  - v11) >> *(_BYTE *)(v4 + 488);
    NtfsCheckRecordStackUsage((__int64)a1);
    NtfsAddAllocation(
      (__int64)a1,
      *(_FILE_OBJECT **)(a2 + 280),
      a2,
      (v10->QuadPart + *(unsigned int *)(v4 + 480)) >> *(_BYTE *)(v4 + 488),
      v19,
      0,
      0LL);
  }
  v12 = *v10;
  v13 = *(LARGE_INTEGER *)(a2 + 40);
  if ( v10->QuadPart > v13.QuadPart && a2 != *(_QWORD *)(v4 + 48) )
  {
    NtfsWriteBytes((__int64)a1, v4, a2, v13, 0LL, v12.LowPart - v13.LowPart, ((unsigned int)dword_1400999B8 >> 19) & 4);
    v12 = *v10;
  }
  v14 = *(LARGE_INTEGER *)(a2 + 40);
  v15 = *(_DWORD *)(a2 + 200);
  FileOffset = v14;
  if ( (v15 & 0x20000) != 0 && *(_QWORD *)(a2 + 32) < v12.QuadPart )
  {
    if ( v12.QuadPart >= *(_QWORD *)(a2 + 464) )
    {
      v12 = *(LARGE_INTEGER *)(a2 + 464);
    }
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
            {
              *(_QWORD *)(a2 + 464) = v25;
            }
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
  QuadPart = v10->QuadPart;
  *(LARGE_INTEGER *)(a2 + 32) = *v10;
  if ( v16 )
  {
    QuadPart = v10->QuadPart;
  }
  if ( (*(_DWORD *)(a2 + 200) & 0x20000) != 0 )
  {
    v23 = *(_QWORD *)(a2 + 464);
    if ( v23 < QuadPart )
    {
      goto LABEL_37;
    }
    if ( *(_QWORD *)(a2 + 40) <= QuadPart )
    {
      goto LABEL_10;
    }
    if ( !*(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) || QuadPart == 0x7FFFFFFFFFFFFFFFLL )
    {
LABEL_37:
      v26 = v10->QuadPart;
    }
    else
    {
      if ( (__int64)((QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL) >= v23 )
      {
        goto LABEL_10;
      }
      v26 = (v10->QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
    }
    *(_QWORD *)(a2 + 464) = v26;
  }
LABEL_10:
  *(LARGE_INTEGER *)(a2 + 40) = *v10;
  NtfsWriteFileSizes((__int64)a1, a2, 0LL, 1, 1, 1);
  result = NtfsSetCcFileSizes(*(_FILE_OBJECT **)(a2 + 280), a2, (_CC_FILE_SIZES *)(a2 + 24));
  if ( a2 == *(_QWORD *)(v4 + 48) && (int)result >= 0 )
  {
    v20 = FileOffset;
    LowPart = v10->LowPart;
    Bcb = 0LL;
    v32 = 0LL;
    IoStatus = 0LL;
    v22 = LowPart - FileOffset.LowPart;
    if ( v22 )
    {
      do
      {
        if ( v22 > 0x40000 )
        {
          v22 = 0x40000;
        }
        v27 = ((v20.LowPart + v22) & 0xFFFC0000) - v20.LowPart;
        if ( (__int64)(((v20.QuadPart + v22) & 0xFFFFFFFFFFFC0000uLL) - v20.QuadPart) <= 0 )
        {
          v27 = v22;
        }
        NtfsPreparePinWriteStream((__int64)a1, a2, v20, v27, (__int64)Buffer, &Bcb, &v32);
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        v20.QuadPart += v27;
        v22 = v10->LowPart - v20.LowPart;
      }
      while ( v10->LowPart != v20.LowPart );
      v20.LowPart = FileOffset.LowPart;
    }
    CcFlushCache(
      (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a2 + 288) + 16LL),
      &FileOffset,
      *(_DWORD *)(a2 + 40) - v20.LowPart,
      &IoStatus);
    return NtfsNormalizeAndCleanupTransaction((__int64)a1, (NTSTATUS *)&IoStatus.0);
  }
  return result;
}
