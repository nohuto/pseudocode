/*
 * XREFs of SiValidateSystemPartition @ 0x18034C9D4
 * Callers:
 *     SiGetBootDeviceName @ 0x18034BCA4 (SiGetBootDeviceName.c)
 * Callees:
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     memset_0 @ 0x18019B37C (memset_0.c)
 *     SiGetDiskPartitionInformation @ 0x18034BFF0 (SiGetDiskPartitionInformation.c)
 *     SiIssueSynchronousIoctl @ 0x18034C5C0 (SiIssueSynchronousIoctl.c)
 */

__int64 __fastcall SiValidateSystemPartition(const WCHAR *a1, _DWORD *a2, __int64 a3, __int64 a4, char a5)
{
  unsigned int DiskPartitionInformation; // edx
  __int64 v8; // rax
  _DWORD v10[8]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v11; // [rsp+60h] [rbp-A0h]
  __int64 v12; // [rsp+68h] [rbp-98h]
  _DWORD v13[2]; // [rsp+D0h] [rbp-30h] BYREF
  int v14; // [rsp+D8h] [rbp-28h]
  _OWORD v15[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v16; // [rsp+100h] [rbp+0h]

  v10[1] = 0;
  memset_0(v10, 0, 0x8CuLL);
  v14 = 0;
  DiskPartitionInformation = SiGetDiskPartitionInformation(a1, v10);
  if ( (DiskPartitionInformation & 0x80000000) != 0 )
    return DiskPartitionInformation;
  if ( a2 && v10[0] != *a2 )
    return (unsigned int)-1073741823;
  DiskPartitionInformation = -1073741823;
  if ( v10[0] != 1 )
  {
    if ( v10[0] )
      return DiskPartitionInformation;
    DiskPartitionInformation = BYTE1(v11) == 0 ? 0xC0000001 : 0;
    if ( !BYTE1(v11) )
      return DiskPartitionInformation;
    goto LABEL_12;
  }
  v8 = v11 - *(_QWORD *)&PARTITION_SYSTEM_GUID.Data1;
  if ( v11 == *(_QWORD *)&PARTITION_SYSTEM_GUID.Data1 )
    v8 = v12 - *(_QWORD *)PARTITION_SYSTEM_GUID.Data4;
  if ( !v8 )
  {
    DiskPartitionInformation = 0;
LABEL_12:
    if ( a5 )
    {
      v14 = 0;
      v13[0] = 0;
      v13[1] = 0;
      v16 = 0LL;
      memset(v15, 0, sizeof(v15));
      DiskPartitionInformation = SiIssueSynchronousIoctl(a1, 0x2D1400u, v13, 0xCu, v15, 0x28u);
      if ( (DiskPartitionInformation & 0x80000000) == 0 )
      {
        if ( BYTE10(v15[0]) )
          return (unsigned int)-1073741436;
      }
    }
  }
  return DiskPartitionInformation;
}
