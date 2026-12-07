/*
 * XREFs of PpmPerfRecordMostActiveWorkloadClass
 * Callers:
 *     PpmParkRecordNodeStatistics
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 *     Feature_NewWpsAssignmentAlgorithm__private_IsEnabledPreCheck
 *     Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline
 *     KeEnumerateNextProcessor
 *     KeGetPrcb
 *     memset_0
 *     PpmEventHgsActiveWorkloadClassEx
 */

BOOLEAN __fastcall PpmPerfRecordMostActiveWorkloadClass(__int64 a1)
{
  BOOLEAN result; // al
  int v3; // edi
  char v4; // r13
  unsigned __int64 v5; // r15
  unsigned __int64 v6; // r12
  char v7; // r14
  __int64 v8; // rcx
  __int64 v9; // rbx
  unsigned __int16 *v10; // rdi
  unsigned __int64 v11; // r13
  unsigned __int16 v12; // r14
  unsigned __int64 v13; // rdx
  __int64 Prcb; // rax
  __int64 v15; // rdx
  unsigned __int16 v16; // r14
  char v17; // bl
  char v18; // di
  unsigned __int64 v19; // rcx
  unsigned int v20; // eax
  __int64 v21; // rax
  __int64 v22; // rdx
  __int16 v23; // [rsp+48h] [rbp-C0h]
  unsigned int v24; // [rsp+50h] [rbp-B8h] BYREF
  int v25; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v26; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v27; // [rsp+70h] [rbp-98h]
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+88h] [rbp-80h] BYREF
  __int64 v29; // [rsp+98h] [rbp-70h]
  __int64 v30; // [rsp+A0h] [rbp-68h]
  __int64 v31; // [rsp+A8h] [rbp-60h]
  __int64 v32; // [rsp+B0h] [rbp-58h]
  __int64 v33; // [rsp+B8h] [rbp-50h]
  __int64 v34; // [rsp+C0h] [rbp-48h]
  int *v35; // [rsp+C8h] [rbp-40h]
  __int64 v36; // [rsp+D0h] [rbp-38h]
  _QWORD *v37; // [rsp+D8h] [rbp-30h]
  int v38; // [rsp+E0h] [rbp-28h]
  int v39; // [rsp+E4h] [rbp-24h]
  _QWORD *v40; // [rsp+E8h] [rbp-20h]
  int v41; // [rsp+F0h] [rbp-18h]
  int v42; // [rsp+F4h] [rbp-14h]
  unsigned int *v43; // [rsp+F8h] [rbp-10h]
  __int64 v44; // [rsp+100h] [rbp-8h]
  _QWORD v45[32]; // [rsp+108h] [rbp+0h] BYREF
  _QWORD v46[32]; // [rsp+208h] [rbp+100h] BYREF

  result = 0;
  v26 = 0LL;
  v27 = 0LL;
  v24 = 0;
  if ( PpmHeteroHgsParkingEnabled )
  {
    v3 = PpmHeteroWorkloadClasses;
    if ( (unsigned int)PpmHeteroWorkloadClasses <= 0x20 )
    {
      v4 = -1;
      v23 = -1;
      v5 = 0LL;
      v6 = 0LL;
      v7 = -1;
      memset_0(v46, 0, sizeof(v46));
      memset_0(v45, 0, sizeof(v45));
      v9 = 0LL;
      if ( v3 )
      {
        do
        {
          if ( (unsigned int)Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline(v8) )
          {
            v10 = (unsigned __int16 *)(a1 + 48);
            LOWORD(v27) = 0;
            v11 = *(_QWORD *)(a1 + 56);
            v12 = 0;
            *(_QWORD *)&v26 = a1 + 48;
LABEL_7:
            if ( a1 == -48 )
            {
              v8 = (unsigned int)v12 + 1;
            }
            else
            {
              v8 = *v10;
            }
            while ( 1 )
            {
              if ( v11 )
              {
                _BitScanForward64(&v13, v11);
                v11 &= ~(1LL << v13);
                v24 = *((_DWORD *)qword_140F23608 + 64 * v12 + (unsigned __int8)v13);
                Prcb = KeGetPrcb(v24);
                v15 = *(_QWORD *)(Prcb + 35416);
                v46[v9] += *(_QWORD *)(*(_QWORD *)(Prcb + 35424) + 8 * v9 + 8);
                v45[v9] += *(_QWORD *)(v15 + 8 * v9 + 8);
                goto LABEL_7;
              }
              v16 = v12 + 1;
              LOWORD(v27) = v16;
              if ( v16 >= (unsigned int)v8 )
              {
                break;
              }
              v11 = *(_QWORD *)&v10[4 * v16 + 4];
              v12 = v27;
            }
            v7 = HIBYTE(v23);
            v4 = v23;
          }
          else
          {
            LOWORD(v27) = *(_WORD *)(a1 + 4);
            *((_QWORD *)&v26 + 1) = *(_QWORD *)(a1 + 16);
            *(_QWORD *)&v26 = 0LL;
            while ( !(unsigned int)KeEnumerateNextProcessor(&v24, (unsigned __int16 **)&v26) )
            {
              v21 = KeGetPrcb(v24);
              v22 = *(_QWORD *)(v21 + 35416);
              v46[v9] += *(_QWORD *)(*(_QWORD *)(v21 + 35424) + 8 * v9 + 8);
              v45[v9] += *(_QWORD *)(v22 + 8 * v9 + 8);
            }
          }
          if ( v46[v9] > v5 )
          {
            v5 = v46[v9];
            LOBYTE(v23) = v9;
            v4 = v9;
          }
          if ( v45[v9] > v6 )
          {
            v6 = v45[v9];
            HIBYTE(v23) = v9;
            v7 = v9;
          }
          v9 = (unsigned int)(v9 + 1);
        }
        while ( (unsigned int)v9 < PpmHeteroWorkloadClasses );
      }
      v17 = 0;
      v18 = 0;
      if ( v7 != -1 )
      {
        v17 = v7;
      }
      if ( v4 != -1 )
      {
        v18 = v4;
      }
      Feature_NewWpsAssignmentAlgorithm__private_IsEnabledPreCheck();
      if ( v6 || v5 )
      {
        v19 = v5 + v6;
        if ( 100 * v6 / (v5 + v6) < (unsigned int)PpmHeteroWpsWorkloadProminenceCutoff )
        {
          v17 = v18;
          v20 = 2;
        }
        else if ( 100 * v5 / v19 >= (unsigned int)PpmHeteroWpsWorkloadProminenceCutoff )
        {
          v20 = 4;
        }
        else
        {
          v18 = v17;
          v20 = 1;
        }
      }
      else
      {
        v20 = 8;
      }
      v24 = v20;
      *(_BYTE *)(a1 + 1271) = v17;
      *(_BYTE *)(a1 + 1270) = v18;
      if ( (unsigned int)Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline(v19) )
      {
        return PpmEventHgsActiveWorkloadClassEx(a1, (ULONGLONG)v46, (ULONGLONG)v45, v24);
      }
      else
      {
        result = PpmHeteroWorkloadClasses;
        v25 = PpmHeteroWorkloadClasses;
        if ( PpmEtwRegistered )
        {
          result = EtwEventEnabled(PpmEtwHandle, &PPM_ETW_WPS_HETERO_ACTIVE_WORKLOAD_CLASS_V1);
          if ( result )
          {
            *(_QWORD *)&UserData.Size = 2LL;
            v30 = 8LL;
            UserData.Ptr = a1 + 4;
            v40 = v45;
            v29 = a1 + 16;
            v31 = a1 + 1270;
            v35 = &v25;
            v37 = v46;
            v38 = 8 * v25;
            v41 = 8 * v25;
            v43 = &v24;
            v32 = 1LL;
            v33 = a1 + 1271;
            v34 = 1LL;
            v36 = 4LL;
            v39 = 0;
            v42 = 0;
            v44 = 4LL;
            return EtwWriteEx(
                     PpmEtwHandle,
                     &PPM_ETW_WPS_HETERO_ACTIVE_WORKLOAD_CLASS_V1,
                     0LL,
                     0,
                     0LL,
                     0LL,
                     8u,
                     &UserData);
          }
        }
      }
    }
  }
  return result;
}
