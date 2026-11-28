/*
 * XREFs of PartitionIoctlManageBypassIo @ 0x14001FDCC
 * Callers:
 *     ?PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400040D0 (-PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x140004EEC (PmGetDriveLayoutEx.c)
 *     __security_check_cookie @ 0x1400126B0 (__security_check_cookie.c)
 *     memset @ 0x140012BC0 (memset.c)
 *     PartitionForwardIrpSynchronously @ 0x1400288E8 (PartitionForwardIrpSynchronously.c)
 */

__int64 __fastcall PartitionIoctlManageBypassIo(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  __int64 v5; // rbp
  char v6; // r15
  int DriveLayout; // ebx
  __int64 v8; // rdi
  __int64 v9; // rax
  int v10; // ebx
  wchar_t *v11; // rdi
  __int64 v12; // rax
  __int64 v13; // rcx
  wchar_t Src[16]; // [rsp+30h] [rbp-B8h] BYREF
  wchar_t v16[40]; // [rsp+50h] [rbp-98h] BYREF

  v2 = *(_QWORD *)(a2 + 184);
  v5 = *(_QWORD *)(a1 + 64);
  v6 = 0;
  wcscpy(Src, L"partmgr.sys");
  wcscpy(v16, L"Stitched partition not supported");
  if ( *(_DWORD *)(v2 + 16) >= 0x18u )
  {
    v8 = *(_QWORD *)(a2 + 24);
    if ( ((*(_DWORD *)(v8 + 8) - 1) & 0xFFFFFFFD) == 0 )
    {
      if ( *(_DWORD *)(v2 + 8) < 0x160u )
      {
        DriveLayout = -1073741789;
        goto LABEL_18;
      }
      KeWaitForSingleObject((PVOID)(*(_QWORD *)(v5 + 24) + 56LL), Executive, 0, 0, 0LL);
      v6 = 1;
      DriveLayout = PmGetDriveLayoutEx(*(struct _DEVICE_EXTENSION **)(v5 + 24), 0LL);
      if ( DriveLayout < 0 )
      {
LABEL_17:
        KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v5 + 24) + 56LL), 0);
        goto LABEL_18;
      }
      if ( *(_DWORD *)(v5 + 168) == 1 )
      {
        v9 = *(_QWORD *)(v5 + 200) - *(_QWORD *)&PARTITION_PATCH_GUID.Data1;
        if ( !v9 )
          v9 = *(_QWORD *)(v5 + 208) - *(_QWORD *)PARTITION_PATCH_GUID.Data4;
        if ( !v9 )
        {
          v10 = *(_DWORD *)(v8 + 8);
          v11 = *(wchar_t **)(a2 + 24);
          memset(v11, 0, *(unsigned int *)(v2 + 8));
          *((_DWORD *)v11 + 2) = v10;
          v12 = -1LL;
          *(_DWORD *)v11 = 352;
          v13 = -1LL;
          *((_DWORD *)v11 + 1) = 352;
          *((_DWORD *)v11 + 6) = -1073740602;
          do
            ++v13;
          while ( Src[v13] );
          v11[14] = v13;
          do
            ++v12;
          while ( v16[v12] );
          v11[47] = v12;
          wcscpy_s(v11 + 15, 0x40uLL, Src);
          wcscpy_s(v11 + 48, 0x100uLL, v16);
          DriveLayout = 0;
          *(_QWORD *)(a2 + 56) = 352LL;
          goto LABEL_17;
        }
      }
    }
    DriveLayout = PartitionForwardIrpSynchronously(a1, a2);
    if ( !v6 )
      goto LABEL_18;
    goto LABEL_17;
  }
  DriveLayout = -1073741820;
LABEL_18:
  *(_DWORD *)(a2 + 48) = DriveLayout;
  IofCompleteRequest((PIRP)a2, 0);
  return (unsigned int)DriveLayout;
}
