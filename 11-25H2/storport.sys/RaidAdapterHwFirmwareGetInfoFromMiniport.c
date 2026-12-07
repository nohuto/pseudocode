/*
 * XREFs of RaidAdapterHwFirmwareGetInfoFromMiniport
 * Callers:
 *     RaidAdapterHwFirmwareDownloadIoctl
 *     RaidAdapterHwFirmwareGetInfoIoctl
 * Callees:
 *     RaidAdapterSendSrbIoControlSynchronously
 */

__int64 __fastcall RaidAdapterHwFirmwareGetInfoFromMiniport(__int64 a1, _IRP *a2, unsigned int *a3, ULONG a4)
{
  int v6; // edx
  __int64 v7; // rcx
  char v8; // al

  v6 = RaidAdapterSendSrbIoControlSynchronously(
         a1,
         a2,
         a3,
         a4,
         (__int64 (__fastcall *)(_QWORD))PortSrbTranslateFirmwareIoctlStatusToNtStatus,
         0,
         64,
         *(_DWORD *)(a1 + 4124));
  if ( v6 >= 0 )
  {
    v7 = a3[11];
    if ( *(unsigned int *)((char *)a3 + v7) == 2 && *(unsigned int *)((char *)a3 + v7 + 4) == 24 )
    {
      v8 = *(_BYTE *)(a1 + 110);
      *(_DWORD *)(a1 + 5364) = 2;
      *(_BYTE *)(a1 + 110) = v8 ^ (v8 ^ (2 * *((_BYTE *)a3 + v7 + 12))) & 2;
    }
    else
    {
      *(_DWORD *)(a1 + 5364) = 1;
    }
  }
  return (unsigned int)v6;
}
