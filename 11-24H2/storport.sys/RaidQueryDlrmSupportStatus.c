/*
 * XREFs of RaidQueryDlrmSupportStatus
 * Callers:
 *     StorAdapterInitializeDlrmIfSupported
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     RaidAllocatePool
 *     RaidSyncAcpiEvalMethod
 */

__int64 __fastcall RaidQueryDlrmSupportStatus(PDEVICE_OBJECT DeviceObject, _BYTE *a2)
{
  char *Pool; // rax
  char *v6; // rbx
  int v7; // esi
  __int64 v8; // [rsp+30h] [rbp-48h] BYREF
  LARGE_INTEGER Timeout[2]; // [rsp+38h] [rbp-40h] BYREF
  __int64 v10; // [rsp+48h] [rbp-30h]

  v10 = 0LL;
  *(_OWORD *)&Timeout[0].LowPart = 0LL;
  if ( !a2 )
  {
    return 3221225485LL;
  }
  *a2 = 0;
  Pool = (char *)RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x40uLL, 0x43416152u, DeviceObject);
  v6 = Pool;
  if ( !Pool )
  {
    return 3221225626LL;
  }
  memset_0(Pool, 0, 0x40uLL);
  *(_DWORD *)v6 = 1130980673;
  *((_DWORD *)v6 + 1) = 1297302623;
  *((_DWORD *)v6 + 2) = 64;
  *((_DWORD *)v6 + 3) = 4;
  *((_DWORD *)v6 + 4) = 1048578;
  *(GUID *)(v6 + 20) = GUID_ACPI_DSM_DLRM_SUPPORT_STATUS;
  *((_DWORD *)v6 + 9) = 0x40000;
  *((_DWORD *)v6 + 10) = 1;
  *((_DWORD *)v6 + 11) = 0x40000;
  *((_DWORD *)v6 + 12) = 1;
  *((_DWORD *)v6 + 13) = 4;
  v7 = RaidSyncAcpiEvalMethod(DeviceObject, v6, 0x40u, Timeout, 0x18u, &v8);
  if ( v7 >= 0 )
  {
    if ( Timeout[0].LowPart == 1114596673 && Timeout[1].LowPart && !WORD2(Timeout[1].QuadPart) )
    {
      *a2 = v10 & 1;
    }
    else
    {
      v7 = -1072431089;
    }
  }
  ExFreePoolWithTag(v6, 'CAaR');
  return (unsigned int)v7;
}
