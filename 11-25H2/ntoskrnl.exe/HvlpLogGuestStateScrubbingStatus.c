/*
 * XREFs of HvlpLogGuestStateScrubbingStatus
 * Callers:
 *     HvlPhase2Initialize
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 *     HvlpWriteEventLog
 */

NTSTATUS HvlpLogGuestStateScrubbingStatus()
{
  _QWORD *v0; // rbx
  int *v1; // rax
  __int64 v2; // r8
  __int64 v3; // rdx
  int *v4; // rdi
  NTSTATUS result; // eax
  const EVENT_DESCRIPTOR *v6; // rcx
  unsigned int v7; // [rsp+28h] [rbp-E0h] BYREF
  int v8; // [rsp+2Ch] [rbp-DCh] BYREF
  unsigned int v9; // [rsp+30h] [rbp-D8h] BYREF
  unsigned int v10; // [rsp+34h] [rbp-D4h] BYREF
  unsigned int v11; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v12; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned int v13; // [rsp+40h] [rbp-C8h] BYREF
  unsigned int v14; // [rsp+44h] [rbp-C4h] BYREF
  unsigned int v15; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v16; // [rsp+4Ch] [rbp-BCh] BYREF
  __m256i v17; // [rsp+50h] [rbp-B8h] BYREF
  __m256i v18; // [rsp+70h] [rbp-98h] BYREF
  __int64 v19; // [rsp+90h] [rbp-78h]
  struct _EVENT_DATA_DESCRIPTOR v20; // [rsp+98h] [rbp-70h] BYREF
  unsigned int *v21; // [rsp+A8h] [rbp-60h]
  __int64 v22; // [rsp+B0h] [rbp-58h]
  unsigned int *v23; // [rsp+B8h] [rbp-50h]
  __int64 v24; // [rsp+C0h] [rbp-48h]
  __m256i *v25; // [rsp+C8h] [rbp-40h]
  __int64 v26; // [rsp+D0h] [rbp-38h]
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+D8h] [rbp-30h] BYREF
  unsigned int *v28; // [rsp+E8h] [rbp-20h]
  __int64 v29; // [rsp+F0h] [rbp-18h]
  unsigned int *v30; // [rsp+F8h] [rbp-10h]
  __int64 v31; // [rsp+100h] [rbp-8h]
  unsigned int *v32; // [rsp+108h] [rbp+0h]
  __int64 v33; // [rsp+110h] [rbp+8h]
  unsigned int *v34; // [rsp+118h] [rbp+10h]
  __int64 v35; // [rsp+120h] [rbp+18h]
  unsigned int *v36; // [rsp+128h] [rbp+20h]
  __int64 v37; // [rsp+130h] [rbp+28h]
  unsigned int *v38; // [rsp+138h] [rbp+30h]
  __int64 v39; // [rsp+140h] [rbp+38h]
  unsigned int *v40; // [rsp+148h] [rbp+40h]
  __int64 v41; // [rsp+150h] [rbp+48h]
  _BYTE v42[32]; // [rsp+158h] [rbp+50h] BYREF
  _BYTE v43[2064]; // [rsp+178h] [rbp+70h] BYREF

  LODWORD(v19) = 0;
  v18.m256i_i32[0] = 0;
  HvlpGuestStateScrubbingStatus = 0;
  memset(&v18.m256i_u64[1], 0, 24);
  memset(&v17.m256i_u64[1], 0, 24);
  v0 = HvlpAcquireHypercallPage((__int64)&v18.m256i_i64[1], 1, (__int64)v42, 16LL);
  v1 = (int *)HvlpAcquireHypercallPage((__int64)&v17.m256i_i64[1], 2, (__int64)v43, 1032LL);
  v2 = v18.m256i_i64[0];
  v3 = v19;
  v4 = v1;
  *(_DWORD *)v0 = 25;
  if ( !(unsigned __int16)HvcallInitiateHypercall(123LL, v3, v2) )
  {
    HvlpGuestStateScrubbingStatus = *v4;
  }
  HvlpReleaseHypercallPage(&v17.m256i_u32[2]);
  result = HvlpReleaseHypercallPage(&v18.m256i_u32[2]);
  if ( HvlpGuestStateScrubbingStatus )
  {
    *(_QWORD *)&UserData.Size = 4LL;
    v29 = 4LL;
    v8 = HvlpGuestStateScrubbingStatus & 1;
    UserData.Ptr = (ULONGLONG)&v8;
    v31 = 4LL;
    v33 = 4LL;
    v7 = ((unsigned int)HvlpGuestStateScrubbingStatus >> 1) & 1;
    v28 = &v7;
    v35 = 4LL;
    v9 = ((unsigned int)HvlpGuestStateScrubbingStatus >> 2) & 1;
    v30 = &v9;
    v37 = 4LL;
    v10 = ((unsigned int)HvlpGuestStateScrubbingStatus >> 3) & 1;
    v32 = &v10;
    v39 = 4LL;
    v11 = ((unsigned int)HvlpGuestStateScrubbingStatus >> 4) & 1;
    v34 = &v11;
    v41 = 4LL;
    v12 = ((unsigned int)HvlpGuestStateScrubbingStatus >> 5) & 1;
    v36 = &v12;
    v13 = ((unsigned int)HvlpGuestStateScrubbingStatus >> 7) & 1;
    v14 = ((unsigned int)HvlpGuestStateScrubbingStatus >> 8) & 1;
    v38 = &v13;
    v40 = &v14;
    HvlpWriteEventLog(&HV_EVENTLOG_GUEST_STATE_SCRUBBING, 8u, &UserData);
    *(_QWORD *)&v20.Size = 4LL;
    v15 = ((unsigned int)HvlpGuestStateScrubbingStatus >> 11) & 1;
    v20.Ptr = (ULONGLONG)&v15;
    v22 = 4LL;
    v7 = ((unsigned int)HvlpGuestStateScrubbingStatus >> 1) & 1;
    v21 = &v7;
    v24 = 4LL;
    v16 = ((unsigned int)HvlpGuestStateScrubbingStatus >> 9) & 1;
    v23 = &v16;
    v25 = &v17;
    v17.m256i_i32[0] = ((unsigned int)HvlpGuestStateScrubbingStatus >> 10) & 1;
    v26 = 4LL;
    HvlpWriteEventLog(&HV_EVENTLOG_MDS_MITIGATION_STATUS, 4u, &v20);
    result = HvlpGuestStateScrubbingStatus;
    if ( (HvlpGuestStateScrubbingStatus & 0x40) != 0 )
    {
      v6 = (const EVENT_DESCRIPTOR *)HV_EVENTLOG_GUEST_STATE_SCRUBBING_INCOMPLETE_NO_CORE_SCHEDULER;
      if ( !(_BYTE)dword_140FC621C )
      {
        v6 = &HV_EVENTLOG_GUEST_STATE_SCRUBBING_INCOMPLETE;
      }
    }
    else
    {
      if ( (HvlpGuestStateScrubbingStatus & 0x8000) == 0 )
      {
        return result;
      }
      v6 = &HV_EVENTLOG_GUEST_STATE_SCRUBBING_INCOMPLETE;
    }
    return HvlpWriteEventLog(v6, 0, 0LL);
  }
  return result;
}
