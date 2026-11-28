/*
 * XREFs of NtfsQueryFsControlInfo @ 0x1401954D8
 * Callers:
 *     NtfsCommonQueryVolumeInfo @ 0x140194670 (NtfsCommonQueryVolumeInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     Feature_1079744827__private_IsEnabledDeviceUsageNoInline @ 0x14003F380 (Feature_1079744827__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     NtOfsReadRecords @ 0x14018C64C (NtOfsReadRecords.c)
 *     NtOfsFreeReadContext @ 0x14018D180 (NtOfsFreeReadContext.c)
 */

__int64 __fastcall NtfsQueryFsControlInfo(_DWORD *a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  int v7; // edi
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // eax
  int v11; // eax
  int v13; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int v14; // [rsp+54h] [rbp-B4h] BYREF
  int v15; // [rsp+58h] [rbp-B0h]
  PVOID P; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v17; // [rsp+68h] [rbp-A0h] BYREF
  int *v18; // [rsp+70h] [rbp-98h]
  __int64 v19[2]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v20; // [rsp+88h] [rbp-80h]
  __int64 v21; // [rsp+90h] [rbp-78h]
  char v22[48]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v23; // [rsp+C8h] [rbp-40h]
  int v24; // [rsp+D0h] [rbp-38h]

  *(_OWORD *)v19 = 0LL;
  v20 = 0LL;
  LODWORD(v21) = 0;
  LODWORD(v18) = 0;
  v17 = 0LL;
  memset(v22, 0, sizeof(v22));
  v23 = 0LL;
  v24 = 0;
  v13 = 0;
  v14 = 1;
  P = 0LL;
  v7 = 0;
  *(_OWORD *)a3 = 0LL;
  *(_OWORD *)(a3 + 16) = 0LL;
  *(_OWORD *)(a3 + 32) = 0LL;
  v8 = *(_QWORD *)(a2 + 136);
  if ( !v8 )
    goto LABEL_22;
  v13 = 1;
  LODWORD(v17) = 4;
  v18 = &v13;
  v7 = NtOfsReadRecords(
         a1,
         v8,
         (__int64)&P,
         (__int64)&v17,
         (__int64)NtOfsMatchUlongExact,
         (__int64)&v17,
         &v14,
         (unsigned int *)v19,
         0x3Cu,
         v22);
  v15 = v7;
  if ( v7 < 0 )
    goto LABEL_22;
  if ( !(unsigned int)Feature_1079744827__private_IsEnabledDeviceUsageNoInline() || (unsigned int)v20 >= 0x30 && v14 )
  {
    v9 = v21;
    *(_QWORD *)(a3 + 24) = *(_QWORD *)(v21 + 24);
    *(_QWORD *)(a3 + 32) = *(_QWORD *)(v9 + 32);
    if ( (*(_DWORD *)(a2 + 4504) & 0x600) != 0 )
      *(_DWORD *)(a3 + 40) |= 0x100u;
    if ( (*(_DWORD *)(a2 + 4500) & 0x700u) > 0x100 )
      *(_DWORD *)(a3 + 40) |= 0x200u;
    v10 = *(_DWORD *)(v9 + 4);
    if ( (v10 & 0x20) != 0 )
    {
      v11 = *(_DWORD *)(a3 + 40) | 2;
    }
    else
    {
      if ( (v10 & 0x40) == 0 )
        goto LABEL_13;
      v11 = *(_DWORD *)(a3 + 40) | 1;
    }
    *(_DWORD *)(a3 + 40) = v11;
LABEL_13:
    if ( (*(_DWORD *)(v9 + 4) & 0x100) != 0 )
      *(_DWORD *)(a3 + 40) |= 0x20u;
    if ( (*(_DWORD *)(v9 + 4) & 0x80u) != 0 )
      *(_DWORD *)(a3 + 40) |= 0x10u;
    goto LABEL_22;
  }
  v7 = -1073741210;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000266, 0x2404C8u);
  v15 = -1073741210;
LABEL_22:
  if ( P )
    NtOfsFreeReadContext(P);
  *a4 -= 48;
  return (unsigned int)v7;
}
