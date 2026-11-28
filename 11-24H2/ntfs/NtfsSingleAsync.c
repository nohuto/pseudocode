/*
 * XREFs of NtfsSingleAsync @ 0x140247E8C
 * Callers:
 *     NtfsZeroEndOfSectorNonCached @ 0x14001AD38 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsWriteBootSector @ 0x1400D245C (NtfsWriteBootSector.c)
 *     NtfsDefragFileInternal @ 0x140240B70 (NtfsDefragFileInternal.c)
 *     NtfsVolumeDasdIo @ 0x14024F3FC (NtfsVolumeDasdIo.c)
 *     NtfsEncryptDecryptOnline @ 0x140290F40 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x14000BFB0 (NtfsCallStorageDriver.c)
 *     NtfsPreProcessIo @ 0x14001FE80 (NtfsPreProcessIo.c)
 *     McTemplateK0ixqzr2_EtwWriteTransfer @ 0x140042370 (McTemplateK0ixqzr2_EtwWriteTransfer.c)
 *     _guard_dispatch_icall @ 0x14005AC60 (_guard_dispatch_icall.c)
 */

__int64 __fastcall NtfsSingleAsync(
        __int64 a1,
        _DEVICE_OBJECT *a2,
        __int64 a3,
        unsigned __int64 a4,
        __int64 a5,
        __int64 a6,
        unsigned int a7,
        _IRP *a8,
        char a9,
        char a10,
        char a11)
{
  unsigned int v11; // r14d
  unsigned int v12; // edi
  _IRP *v13; // r15
  int v18; // edx
  __int64 v19; // rdx
  char v20; // si
  __int64 v21; // rax
  char v22; // cl
  __int64 result; // rax
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // r8
  const EVENT_DESCRIPTOR *v28; // rdx

  v11 = a7;
  v12 = 0;
  v13 = a8;
  if ( a4 )
  {
    if ( (PVOID)a4 != MmBadPointer )
    {
      v18 = *(_DWORD *)(a4 + 200);
      if ( v18 < 0 && *(_DWORD *)(a4 + 256) == 128 )
      {
        v25 = *(_QWORD *)(a4 + 504);
        if ( v25 )
        {
          if ( (a11 & 6) == 0
            && ((v18 & 0x6000000) == 0
             || (a11 & 8) != 0
             || (v18 & 0x2000000) != 0 && *(_QWORD *)(a4 + 632) > a5
             || (v18 & 0x4000000) != 0 && *(_QWORD *)(a4 + 632) <= a5) )
          {
            if ( qword_140099A60 )
            {
              qword_140099A60(&a5, *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a4 + 184) + 96LL) + 364LL), v25, a8);
              if ( *(_BYTE *)(a1 + 28) == 4 )
              {
                if ( (Microsoft_Windows_NtfsEnableBits & 0x2000000) == 0 )
                  goto LABEL_4;
                v28 = (const EVENT_DESCRIPTOR *)&EFS_OFFLOADING_WRITE_FILE;
              }
              else
              {
                if ( (Microsoft_Windows_NtfsEnableBits & 0x2000000) == 0 )
                  goto LABEL_4;
                v28 = (const EVENT_DESCRIPTOR *)&EFS_OFFLOADING_READ_FILE;
              }
              McTemplateK0ixqzr2_EtwWriteTransfer(
                v26,
                v28,
                v27,
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 184) + 96LL) + 440LL),
                *(_QWORD *)(*(_QWORD *)(a4 + 184) + 8LL));
            }
          }
        }
      }
    }
  }
LABEL_4:
  NtfsPreProcessIo(a1, (__int64)v13, 0);
  v19 = *((_QWORD *)v13 + 23);
  v20 = a9;
  v21 = a6;
  v22 = a10;
  *(_BYTE *)(v19 - 72) = a9;
  *(_DWORD *)(v19 - 64) = v11;
  *(_QWORD *)(v19 - 48) = v21;
  *(_BYTE *)(v19 - 70) = v22;
  if ( (*(_DWORD *)(a1 + 12) & 0x1000008) != 0 )
  {
    v22 |= 4u;
    *(_BYTE *)(v19 - 70) = v22;
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x40) != 0 )
  {
    *(_BYTE *)(v19 - 70) = v22 | 1;
    *(_DWORD *)(v19 - 56) = *(unsigned __int8 *)(a1 + 452) | 0x52434E00;
  }
  result = NtfsCallStorageDriver(a1, a2, v13, a3, a4, (PVOID)NtfsReserveStackStorage, 0LL);
  if ( NtfsDiskAccountingEnabled )
  {
    v24 = v11;
    if ( v20 != 4 )
    {
      v24 = 0LL;
      v12 = v11;
    }
    return FsRtlUpdateDiskCounters(v12, v24);
  }
  return result;
}
