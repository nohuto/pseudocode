/*
 * XREFs of NtfsQueryQuotaUserSidList @ 0x1400EB01C
 * Callers:
 *     NtfsCommonQueryQuota @ 0x1400E8320 (NtfsCommonQueryQuota.c)
 * Callees:
 *     NtfsFsQuotaQueryInfo @ 0x1400E9EF4 (NtfsFsQuotaQueryInfo.c)
 *     NtfsPackQuotaInfo @ 0x1400EA9C4 (NtfsPackQuotaInfo.c)
 *     NtfsGetOwnerId @ 0x14024847C (NtfsGetOwnerId.c)
 */

__int64 NtfsQueryQuotaUserSidList(int a1, __int64 a2, unsigned int *a3, ...)
{
  unsigned int *v3; // rbx
  unsigned int *v7; // rsi
  int OwnerId; // eax
  unsigned int v9; // eax
  unsigned int v10; // ecx
  __int64 v11; // rax
  unsigned int *v12; // rdi
  unsigned int v13; // eax
  unsigned int v15; // [rsp+80h] [rbp+18h] BYREF
  unsigned int *v16; // [rsp+88h] [rbp+20h] BYREF
  va_list va; // [rsp+88h] [rbp+20h]
  unsigned int *v18; // [rsp+90h] [rbp+28h]
  __int64 v19; // [rsp+98h] [rbp+30h]
  va_list va1; // [rsp+A0h] [rbp+38h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v16 = va_arg(va1, unsigned int *);
  v18 = va_arg(va1, unsigned int *);
  v19 = va_arg(va1, _QWORD);
  v3 = v16;
  v7 = v16;
  v15 = *v18;
  while ( 1 )
  {
    OwnerId = NtfsGetOwnerId(a1, a3 + 2);
    if ( OwnerId )
    {
      v9 = NtfsFsQuotaQueryInfo(a1, a2, OwnerId - 1, 1, (unsigned int **)va, &v15, 0LL);
      v3 = v16;
    }
    else
    {
      v9 = NtfsPackQuotaInfo(a3 + 2, 0LL, (__int64)v3, &v15);
    }
    v10 = v9;
    if ( ((v9 + 0x80000000) & 0x80000000) == 0 && v9 != -2147483622 )
      break;
    if ( (_BYTE)v19 )
      break;
    v11 = *a3;
    v7 = v3;
    if ( !(_DWORD)v11 )
      break;
    a3 = (unsigned int *)((char *)a3 + v11);
    v3 = (unsigned int *)((char *)v3 + *v3);
    v16 = v3;
  }
  v12 = v18;
  v13 = v15;
  if ( v15 != *v18 )
  {
    *v7 = 0;
    v10 = 0;
  }
  *v12 = v13;
  return v10;
}
