/*
 * XREFs of PpmEventHgsActiveWorkloadClassEx
 * Callers:
 *     PpmPerfRecordMostActiveWorkloadClass
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 */

char __fastcall PpmEventHgsActiveWorkloadClassEx(__int64 a1, ULONGLONG a2, ULONGLONG a3, int a4)
{
  _UNKNOWN **v4; // rax
  PEVENT_DATA_DESCRIPTOR UserData; // rbx
  unsigned int v9; // esi
  unsigned __int16 v10; // r9
  unsigned __int16 v11; // r8
  unsigned int i; // edx
  __int64 v13; // rax
  unsigned int v14; // r9d
  unsigned __int16 *v15; // rdx
  __int64 v16; // r10
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // rax
  void *v20; // r8
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  int v24; // eax
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  unsigned __int16 v29; // [rsp+40h] [rbp-78h] BYREF
  int v30; // [rsp+44h] [rbp-74h] BYREF
  _WORD v31[32]; // [rsp+50h] [rbp-68h] BYREF
  _UNKNOWN *retaddr; // [rsp+B8h] [rbp+0h] BYREF
  int v33; // [rsp+D8h] [rbp+20h] BYREF

  v4 = &retaddr;
  v33 = a4;
  UserData = PpmEventPerfCheckData;
  v9 = 0;
  if ( PpmEventPerfCheckData )
  {
    LOBYTE(v4) = PpmHeteroWorkloadClasses;
    v30 = PpmHeteroWorkloadClasses;
    if ( PpmEtwRegistered )
    {
      LOBYTE(v4) = EtwEventEnabled(PpmEtwHandle, &PPM_ETW_WPS_HETERO_ACTIVE_WORKLOAD_CLASS);
      if ( (_BYTE)v4 )
      {
        v10 = *(_WORD *)(a1 + 48);
        v11 = 0;
        for ( i = 0; i < 0x20; ++i )
        {
          if ( (unsigned __int16)i < v10 && *(_QWORD *)(a1 + 8LL * (unsigned __int16)i + 56) )
          {
            v13 = v9++;
            ++v11;
            v31[v13] = i;
          }
        }
        v29 = v11;
        UserData->Ptr = (ULONGLONG)&v29;
        v14 = 1;
        *(_QWORD *)&UserData->Size = 2LL;
        if ( v11 )
        {
          v15 = v31;
          v16 = v11;
          do
          {
            v17 = *v15;
            v18 = v14 + 1;
            v19 = v14;
            UserData[v19].Ptr = (ULONGLONG)v15;
            *(_QWORD *)&UserData[v19].Size = 2LL;
            if ( (unsigned __int16)v17 >= *(_WORD *)(a1 + 48) )
            {
              v20 = &PpmEventEmptyMask;
            }
            else
            {
              v20 = (void *)(a1 + 8 * (v17 + 7));
            }
            v14 += 2;
            UserData[v18].Ptr = (ULONGLONG)v20;
            ++v15;
            *(_QWORD *)&UserData[v18].Size = 8LL;
            --v16;
          }
          while ( v16 );
        }
        v21 = v14;
        UserData[v21].Ptr = a1 + 1270;
        *(_QWORD *)&UserData[v21].Size = 1LL;
        v22 = v14 + 1;
        UserData[v22].Ptr = a1 + 1271;
        *(_QWORD *)&UserData[v22].Size = 1LL;
        v23 = v14 + 2;
        UserData[v23].Ptr = (ULONGLONG)&v30;
        v24 = v30;
        *(_QWORD *)&UserData[v23].Size = 4LL;
        v25 = v14 + 3;
        UserData[v25].Size = 8 * v24;
        UserData[v25].Ptr = a2;
        UserData[v25].Reserved = 0;
        v26 = v14 + 4;
        UserData[v26].Size = 8 * v24;
        UserData[v26].Ptr = a3;
        UserData[v26].Reserved = 0;
        v27 = v14 + 5;
        UserData[v27].Ptr = (ULONGLONG)&v33;
        *(_QWORD *)&UserData[v27].Size = 4LL;
        LOBYTE(v4) = EtwWriteEx(
                       PpmEtwHandle,
                       &PPM_ETW_WPS_HETERO_ACTIVE_WORKLOAD_CLASS,
                       0LL,
                       0,
                       0LL,
                       0LL,
                       v14 + 6,
                       UserData);
      }
    }
  }
  return (char)v4;
}
