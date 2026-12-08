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
  __int64 v8; // rbx
  unsigned __int16 *v9; // rdi
  unsigned __int64 v10; // r13
  unsigned __int16 v11; // r14
  unsigned int v12; // ecx
  unsigned __int64 v13; // rdx
  __int64 Prcb; // rax
  __int64 v15; // rdx
  unsigned __int16 v16; // r14
  char v17; // bl
  char v18; // di
  unsigned int v19; // eax
  __int64 v20; // rax
  __int64 v21; // rdx
  __int16 v22; // [rsp+48h] [rbp-C0h]
  unsigned int v23; // [rsp+50h] [rbp-B8h] BYREF
  int v24; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v25; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+70h] [rbp-98h]
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+88h] [rbp-80h] BYREF
  __int64 v28; // [rsp+98h] [rbp-70h]
  __int64 v29; // [rsp+A0h] [rbp-68h]
  __int64 v30; // [rsp+A8h] [rbp-60h]
  __int64 v31; // [rsp+B0h] [rbp-58h]
  __int64 v32; // [rsp+B8h] [rbp-50h]
  __int64 v33; // [rsp+C0h] [rbp-48h]
  int *v34; // [rsp+C8h] [rbp-40h]
  __int64 v35; // [rsp+D0h] [rbp-38h]
  _QWORD *v36; // [rsp+D8h] [rbp-30h]
  int v37; // [rsp+E0h] [rbp-28h]
  int v38; // [rsp+E4h] [rbp-24h]
  _QWORD *v39; // [rsp+E8h] [rbp-20h]
  int v40; // [rsp+F0h] [rbp-18h]
  int v41; // [rsp+F4h] [rbp-14h]
  unsigned int *v42; // [rsp+F8h] [rbp-10h]
  __int64 v43; // [rsp+100h] [rbp-8h]
  _QWORD v44[32]; // [rsp+108h] [rbp+0h] BYREF
  _QWORD v45[32]; // [rsp+208h] [rbp+100h] BYREF

  result = 0;
  v25 = 0LL;
  v26 = 0LL;
  v23 = 0;
  if ( PpmHeteroHgsParkingEnabled )
  {
    v3 = PpmHeteroWorkloadClasses;
    if ( (unsigned int)PpmHeteroWorkloadClasses <= 0x20 )
    {
      v4 = -1;
      v22 = -1;
      v5 = 0LL;
      v6 = 0LL;
      v7 = -1;
      memset_0(v45, 0, sizeof(v45));
      memset_0(v44, 0, sizeof(v44));
      v8 = 0LL;
      if ( v3 )
      {
        do
        {
          if ( (unsigned int)Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline() )
          {
            v9 = (unsigned __int16 *)(a1 + 48);
            LOWORD(v26) = 0;
            v10 = *(_QWORD *)(a1 + 56);
            v11 = 0;
            *(_QWORD *)&v25 = a1 + 48;
LABEL_7:
            if ( a1 == -48 )
            {
              v12 = v11 + 1;
            }
            else
            {
              v12 = *v9;
            }
            while ( 1 )
            {
              if ( v10 )
              {
                _BitScanForward64(&v13, v10);
                v10 &= ~(1LL << v13);
                v23 = *((_DWORD *)qword_140F23608 + 64 * v11 + (unsigned __int8)v13);
                Prcb = KeGetPrcb(v23);
                v15 = *(_QWORD *)(Prcb + 35416);
                v45[v8] += *(_QWORD *)(*(_QWORD *)(Prcb + 35424) + 8 * v8 + 8);
                v44[v8] += *(_QWORD *)(v15 + 8 * v8 + 8);
                goto LABEL_7;
              }
              v16 = v11 + 1;
              LOWORD(v26) = v16;
              if ( v16 >= v12 )
              {
                break;
              }
              v10 = *(_QWORD *)&v9[4 * v16 + 4];
              v11 = v26;
            }
            v7 = HIBYTE(v22);
            v4 = v22;
          }
          else
          {
            LOWORD(v26) = *(_WORD *)(a1 + 4);
            *((_QWORD *)&v25 + 1) = *(_QWORD *)(a1 + 16);
            *(_QWORD *)&v25 = 0LL;
            while ( !(unsigned int)KeEnumerateNextProcessor(&v23, (unsigned __int16 **)&v25) )
            {
              v20 = KeGetPrcb(v23);
              v21 = *(_QWORD *)(v20 + 35416);
              v45[v8] += *(_QWORD *)(*(_QWORD *)(v20 + 35424) + 8 * v8 + 8);
              v44[v8] += *(_QWORD *)(v21 + 8 * v8 + 8);
            }
          }
          if ( v45[v8] > v5 )
          {
            v5 = v45[v8];
            LOBYTE(v22) = v8;
            v4 = v8;
          }
          if ( v44[v8] > v6 )
          {
            v6 = v44[v8];
            HIBYTE(v22) = v8;
            v7 = v8;
          }
          v8 = (unsigned int)(v8 + 1);
        }
        while ( (unsigned int)v8 < PpmHeteroWorkloadClasses );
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
        if ( 100 * v6 / (v5 + v6) < (unsigned int)PpmHeteroWpsWorkloadProminenceCutoff )
        {
          v17 = v18;
          v19 = 2;
        }
        else if ( 100 * v5 / (v5 + v6) >= (unsigned int)PpmHeteroWpsWorkloadProminenceCutoff )
        {
          v19 = 4;
        }
        else
        {
          v18 = v17;
          v19 = 1;
        }
      }
      else
      {
        v19 = 8;
      }
      v23 = v19;
      *(_BYTE *)(a1 + 1271) = v17;
      *(_BYTE *)(a1 + 1270) = v18;
      if ( (unsigned int)Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline() )
      {
        return PpmEventHgsActiveWorkloadClassEx(a1, (ULONGLONG)v45, (ULONGLONG)v44, v23);
      }
      else
      {
        result = PpmHeteroWorkloadClasses;
        v24 = PpmHeteroWorkloadClasses;
        if ( PpmEtwRegistered )
        {
          result = EtwEventEnabled(PpmEtwHandle, &PPM_ETW_WPS_HETERO_ACTIVE_WORKLOAD_CLASS_V1);
          if ( result )
          {
            *(_QWORD *)&UserData.Size = 2LL;
            v29 = 8LL;
            UserData.Ptr = a1 + 4;
            v39 = v44;
            v28 = a1 + 16;
            v30 = a1 + 1270;
            v34 = &v24;
            v36 = v45;
            v37 = 8 * v24;
            v40 = 8 * v24;
            v42 = &v23;
            v31 = 1LL;
            v32 = a1 + 1271;
            v33 = 1LL;
            v35 = 4LL;
            v38 = 0;
            v41 = 0;
            v43 = 4LL;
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
