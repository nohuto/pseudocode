/*
 * XREFs of PpmEventParkNodeRecordedStatsEx
 * Callers:
 *     PpmParkRecordNodeStatistics
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 *     PpmEventAddAffinityMaskAsSubset
 */

void __fastcall PpmEventParkNodeRecordedStatsEx(__int16 a1, unsigned __int16 *a2, __int16 a3, __int64 a4, char a5)
{
  PEVENT_DATA_DESCRIPTOR UserData; // r14
  unsigned __int16 v8; // r8
  unsigned __int16 v9; // cx
  unsigned __int16 i; // dx
  unsigned int v11; // r9d
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rcx
  int v15; // edx
  __int64 v16; // rcx
  unsigned int v17; // r8d
  __int64 v18; // rcx
  __int64 v19; // rax
  int v20; // ecx
  char v21; // [rsp+40h] [rbp-C0h] BYREF
  char v22; // [rsp+41h] [rbp-BFh] BYREF
  __int16 v23; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v24; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v25[4]; // [rsp+4Ch] [rbp-B4h] BYREF
  int v26; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v27[3]; // [rsp+54h] [rbp-ACh] BYREF
  struct _EVENT_DATA_DESCRIPTOR v28; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *v29; // [rsp+70h] [rbp-90h]
  __int64 v30; // [rsp+78h] [rbp-88h]
  char *v31; // [rsp+80h] [rbp-80h]
  __int64 v32; // [rsp+88h] [rbp-78h]
  __int64 v33; // [rsp+90h] [rbp-70h]
  __int64 v34; // [rsp+98h] [rbp-68h]
  __int64 v35; // [rsp+A0h] [rbp-60h]
  int v36; // [rsp+A8h] [rbp-58h]
  int v37; // [rsp+ACh] [rbp-54h]
  char *v38; // [rsp+B0h] [rbp-50h]
  __int64 v39; // [rsp+B8h] [rbp-48h]
  __int64 v40; // [rsp+C0h] [rbp-40h]
  int v41; // [rsp+C8h] [rbp-38h]
  int v42; // [rsp+CCh] [rbp-34h]
  _BYTE v43[64]; // [rsp+D0h] [rbp-30h] BYREF
  __int16 v44; // [rsp+160h] [rbp+60h] BYREF
  __int16 v45; // [rsp+170h] [rbp+70h] BYREF

  v45 = a3;
  v44 = a1;
  UserData = PpmEventPerfCheckData;
  v21 = 0;
  v22 = 0;
  v27[0] = 0;
  v26 = 0;
  if ( PpmEventPerfCheckData && PpmEtwRegistered && EtwEventEnabled(PpmEtwHandle, &PPM_ETW_PARK_NODE_STATS) )
  {
    v8 = *a2;
    v9 = 32;
    v23 = 32;
    for ( i = 0; i < v8; ++i )
    {
      if ( *(_QWORD *)&a2[4 * i + 4] )
      {
        if ( v9 != 32 )
        {
          goto LABEL_11;
        }
        v9 = i;
        v23 = i;
      }
    }
    if ( v9 == 32 )
    {
LABEL_11:
      UserData->Reserved = 0;
      UserData->Ptr = (ULONGLONG)&v44;
      UserData->Size = 2;
      v24 = 1;
      PpmEventAddAffinityMaskAsSubset(
        0LL,
        (struct _KAFFINITY_EX *)a2,
        (__int64)v25,
        (__int64)v43,
        (__int64)UserData,
        (GUID *)v27,
        &v26,
        &v24);
      v11 = v24;
      v12 = v24;
      UserData[v12].Ptr = (ULONGLONG)&v45;
      *(_QWORD *)&UserData[v12].Size = 2LL;
      v13 = v11 + 1;
      UserData[v13].Ptr = a4 + 48;
      *(_QWORD *)&UserData[v13].Size = 4LL;
      v14 = v11 + 2;
      v15 = 8 * *(_DWORD *)(a4 + 48);
      UserData[v14].Ptr = *(_QWORD *)(a4 + 8);
      UserData[v14].Size = v15;
      UserData[v14].Reserved = 0;
      v16 = v11 + 3;
      UserData[v16].Ptr = (ULONGLONG)&a5;
      *(_QWORD *)&UserData[v16].Size = 2LL;
      v17 = 8 * *(_DWORD *)(a4 + 48);
      v18 = v11 + 4;
      UserData[v18].Ptr = *(_QWORD *)(a4 + 16);
      *(_QWORD *)&UserData[v18].Size = v17;
      EtwWriteEx(PpmEtwHandle, &PPM_ETW_PARK_NODE_STATS, 0LL, 0, 0LL, 0LL, v11 + 5, UserData);
      return;
    }
    v28.Ptr = (ULONGLONG)&v23;
    v21 = v45;
    v31 = &v21;
    v35 = *(_QWORD *)(a4 + 8);
    v22 = a5;
    v38 = &v22;
    v19 = *(_QWORD *)(a4 + 16);
    v29 = &a2[4 * v9 + 4];
    v20 = 8 * *(_DWORD *)(a4 + 48);
    v40 = v19;
    v33 = a4 + 48;
    *(_QWORD *)&v28.Size = 2LL;
    v30 = 8LL;
    v32 = 1LL;
    v34 = 4LL;
    v36 = v20;
    v37 = 0;
    v39 = 1LL;
    v41 = v20;
    v42 = 0;
    EtwWriteEx(PpmEtwHandle, &PPM_ETW_PARK_NODE_STATS_V2, 0LL, 0, 0LL, 0LL, 7u, &v28);
  }
}
