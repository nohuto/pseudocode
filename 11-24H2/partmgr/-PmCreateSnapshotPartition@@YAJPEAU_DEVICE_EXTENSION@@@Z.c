/*
 * XREFs of ?PmCreateSnapshotPartition@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x140024380
 * Callers:
 *     PmSetSnapshotInfo @ 0x140024ADC (PmSetSnapshotInfo.c)
 * Callees:
 *     RtlStringCbCopyW @ 0x1400048F4 (RtlStringCbCopyW.c)
 *     PmGetDriveLayoutEx @ 0x140004EEC (PmGetDriveLayoutEx.c)
 *     PmInvalidatePartitionTableCache @ 0x140006070 (PmInvalidatePartitionTableCache.c)
 *     __security_check_cookie @ 0x1400126B0 (__security_check_cookie.c)
 *     memmove @ 0x1400128C0 (memmove.c)
 *     PmWritePartitionTable @ 0x14001FAA4 (PmWritePartitionTable.c)
 *     PmGetDriveGeometry @ 0x14002A294 (PmGetDriveGeometry.c)
 */

__int64 __fastcall PmCreateSnapshotPartition(struct _DEVICE_EXTENSION *a1)
{
  int DriveLayout; // eax
  unsigned int *v3; // rsi
  signed int DriveGeometry; // ebx
  __int64 i; // rcx
  __int64 v6; // rax
  __int64 v7; // rdx
  unsigned __int64 v8; // rcx
  unsigned int v9; // r14d
  unsigned int v10; // eax
  struct SC_DISK_LAYOUT *Pool2; // rax
  struct SC_DISK_LAYOUT *v12; // rdi
  __int64 j; // rdx
  _DWORD *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rax
  __int64 v19; // r14
  __int64 v20; // rcx
  void *Src; // [rsp+20h] [rbp-48h] BYREF
  int v23; // [rsp+28h] [rbp-40h] BYREF
  __int128 v24; // [rsp+2Ch] [rbp-3Ch]
  int v25; // [rsp+3Ch] [rbp-2Ch]

  v23 = 0;
  Src = 0LL;
  v24 = 0LL;
  v25 = 0;
  DriveLayout = PmGetDriveLayoutEx(a1, &Src);
  v3 = (unsigned int *)Src;
  DriveGeometry = DriveLayout;
  if ( DriveLayout >= 0 && *(_DWORD *)Src == 1 )
  {
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)Src + 1); i = (unsigned int)(i + 1) )
    {
      v6 = *((_QWORD *)Src + 18 * i + 10) - *(_QWORD *)&PARTITION_MSFT_SNAPSHOT_GUID.Data1;
      if ( !v6 )
        v6 = *((_QWORD *)Src + 18 * i + 11) - *(_QWORD *)PARTITION_MSFT_SNAPSHOT_GUID.Data4;
      if ( !v6 )
        goto LABEL_31;
    }
    DriveGeometry = PmGetDriveGeometry(*((_QWORD *)a1 + 1), &v23);
    if ( DriveGeometry >= 0 )
    {
      v7 = 0xFFFFFFFFLL;
      v8 = 144LL * v3[1];
      if ( v8 > 0xFFFFFFFF || (v9 = v8 + 48, (unsigned int)v8 >= 0xFFFFFFD0) )
      {
        DriveGeometry = -1073741675;
      }
      else
      {
        v10 = v8 + 192;
        if ( v9 < 0xFFFFFF70 )
          v7 = v10;
        DriveGeometry = v9 >= 0xFFFFFF70 ? 0xC0000095 : 0;
        if ( v10 >= 0x90 )
        {
          Pool2 = (struct SC_DISK_LAYOUT *)ExAllocatePool2(64LL, v7, 1414557008LL);
          v12 = Pool2;
          if ( Pool2 )
          {
            memmove(Pool2, v3, v9);
            for ( j = 0LL; ; j = (unsigned int)(j + 1) )
            {
              if ( (unsigned int)j >= *((_DWORD *)v12 + 1) )
              {
                DriveGeometry = -1073741275;
                goto LABEL_29;
              }
              v14 = (_DWORD *)((char *)v12 + 144 * j);
              v15 = *((_QWORD *)v14 + 10) - *(_QWORD *)&PARTITION_MSFT_RESERVED_GUID.Data1;
              if ( !v15 )
                v15 = *((_QWORD *)v14 + 11) - *(_QWORD *)PARTITION_MSFT_RESERVED_GUID.Data4;
              if ( !v15 )
                break;
            }
            v16 = *((_QWORD *)v14 + 8);
            v17 = *((_QWORD *)v14 + 7);
            v18 = (unsigned int)(v25 << 9);
            if ( v16 >= v18 )
            {
              *((_BYTE *)v14 + 76) = 1;
              *((_QWORD *)v14 + 7) = v17 + v18;
              *((_QWORD *)v14 + 8) = v16 - v18;
              v19 = 144LL * *((unsigned int *)v12 + 1);
              *(_DWORD *)((char *)v12 + v19 + 48) = 1;
              *(_QWORD *)((char *)v12 + v19 + 56) = v17;
              *(_QWORD *)((char *)v12 + v19 + 64) = v18;
              *((_BYTE *)v12 + v19 + 76) = 1;
              *(GUID *)((char *)v12 + v19 + 80) = PARTITION_MSFT_SNAPSHOT_GUID;
              DriveGeometry = ExUuidCreate((UUID *)((char *)v12 + v19 + 96));
              if ( DriveGeometry >= 0 )
              {
                RtlStringCbCopyW(
                  (NTSTRSAFE_PWSTR)((char *)v12 + v19 + 120),
                  0x48uLL,
                  L"Microsoft shadow copy partition");
                v20 = *((_QWORD *)a1 + 1);
                ++*((_DWORD *)v12 + 1);
                DriveGeometry = PmWritePartitionTable(v20, v12);
                if ( DriveGeometry >= 0 )
                {
                  PmInvalidatePartitionTableCache((__int64)a1);
                  DriveGeometry = PmGetDriveLayoutEx(a1, 0LL);
                }
              }
            }
            else
            {
              DriveGeometry = -1073741670;
            }
LABEL_29:
            ExFreePoolWithTag(v12, 0);
          }
          else
          {
            DriveGeometry = -1073741670;
          }
        }
      }
    }
  }
LABEL_31:
  if ( v3 )
    ExFreePoolWithTag(v3, 0);
  return (unsigned int)DriveGeometry;
}
