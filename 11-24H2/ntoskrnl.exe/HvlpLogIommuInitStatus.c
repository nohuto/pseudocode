/*
 * XREFs of HvlpLogIommuInitStatus
 * Callers:
 *     HvlPhase2Initialize
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 *     HvlpWriteEventLog
 */

int HvlpLogIommuInitStatus()
{
  _QWORD *v0; // rbx
  __int128 *v1; // rax
  __int64 v2; // r8
  __int64 v3; // rdx
  __int128 *v4; // rdi
  __int64 v5; // rax
  int v7; // [rsp+20h] [rbp-E0h] BYREF
  int v8; // [rsp+24h] [rbp-DCh] BYREF
  __int128 v9; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v10; // [rsp+38h] [rbp-C8h]
  __int64 v11; // [rsp+40h] [rbp-C0h]
  __int128 v12; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v13; // [rsp+58h] [rbp-A8h]
  __int64 v14; // [rsp+60h] [rbp-A0h]
  __int128 v15; // [rsp+68h] [rbp-98h] BYREF
  __int128 v16; // [rsp+78h] [rbp-88h] BYREF
  __int128 v17; // [rsp+88h] [rbp-78h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+A0h] [rbp-60h] BYREF
  int *v19; // [rsp+B0h] [rbp-50h]
  __int64 v20; // [rsp+B8h] [rbp-48h]
  char *v21; // [rsp+C0h] [rbp-40h]
  __int64 v22; // [rsp+C8h] [rbp-38h]
  __int128 *v23; // [rsp+D0h] [rbp-30h]
  __int64 v24; // [rsp+D8h] [rbp-28h]
  char *v25; // [rsp+E0h] [rbp-20h]
  __int64 v26; // [rsp+E8h] [rbp-18h]
  __int128 *v27; // [rsp+F0h] [rbp-10h]
  __int64 v28; // [rsp+F8h] [rbp-8h]
  char *v29; // [rsp+100h] [rbp+0h]
  __int64 v30; // [rsp+108h] [rbp+8h]
  _BYTE v31[32]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v32[2064]; // [rsp+130h] [rbp+30h] BYREF

  v13 = 0LL;
  LODWORD(v14) = 0;
  v12 = 0LL;
  v10 = 0LL;
  LODWORD(v11) = 0;
  v9 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v0 = HvlpAcquireHypercallPage((__int64)&v12, 1, (__int64)v31, 16LL);
  v1 = (__int128 *)HvlpAcquireHypercallPage((__int64)&v9, 2, (__int64)v32, 1032LL);
  v2 = v11;
  v3 = v14;
  v4 = v1;
  *(_DWORD *)v0 = 5;
  if ( !(unsigned __int16)HvcallInitiateHypercall(123LL, v3, v2) )
  {
    v15 = *v4;
    v16 = v4[1];
    v17 = v4[2];
  }
  HvlpReleaseHypercallPage((unsigned int *)&v9);
  HvlpReleaseHypercallPage((unsigned int *)&v12);
  v7 = (unsigned __int8)v15;
  *(_QWORD *)&UserData.Size = 4LL;
  UserData.Ptr = (ULONGLONG)&v7;
  v8 = BYTE1(v15);
  v19 = &v8;
  v21 = (char *)&v15 + 8;
  v23 = &v16;
  v25 = (char *)&v16 + 8;
  v27 = &v17;
  v29 = (char *)&v17 + 8;
  v20 = 4LL;
  v22 = 8LL;
  v24 = 8LL;
  v26 = 8LL;
  v28 = 8LL;
  v30 = 8LL;
  HvlpWriteEventLog(&HV_EVENTLOG_IOMMU_INIT, 7u, &UserData);
  v5 = v17;
  if ( (_DWORD)v17 )
  {
    *(_QWORD *)&UserData.Size = 8LL;
    UserData.Ptr = (ULONGLONG)&v17;
    HvlpWriteEventLog(&HV_EVENTLOG_IOMMU_INIT_ERROR, 1u, &UserData);
    v5 = v17;
  }
  if ( BYTE1(v15) && *((_QWORD *)&v15 + 1) == 1LL && v5 )
  {
    LODWORD(v5) = HvlpWriteEventLog(&HV_EVENTLOG_IOMMU_INIT_POLICY_ENABLE, 0, 0LL);
  }
  return v5;
}
