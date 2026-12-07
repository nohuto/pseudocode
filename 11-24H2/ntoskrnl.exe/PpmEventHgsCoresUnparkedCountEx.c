/*
 * XREFs of PpmEventHgsCoresUnparkedCountEx
 * Callers:
 *     PpmEventHgsCoresUnparkedCount
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 */

void __fastcall PpmEventHgsCoresUnparkedCountEx(__int64 a1)
{
  PEVENT_DATA_DESCRIPTOR UserData; // rbx
  unsigned int v3; // esi
  unsigned __int16 v4; // r9
  unsigned __int16 v5; // r8
  unsigned int v6; // edx
  __int64 v7; // rax
  unsigned int v8; // edx
  unsigned __int16 *v9; // r9
  __int64 v10; // r10
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rax
  void *v14; // r8
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  unsigned __int16 v19; // [rsp+40h] [rbp-68h] BYREF
  unsigned int v20; // [rsp+44h] [rbp-64h] BYREF
  _WORD v21[32]; // [rsp+50h] [rbp-58h] BYREF

  UserData = PpmEventPerfCheckData;
  v3 = 0;
  if ( PpmEventPerfCheckData
    && PpmEtwRegistered
    && EtwEventEnabled(PpmEtwHandle, &PPM_ETW_HETERO_PARKING_SELECTION_COUNT) )
  {
    v4 = *(_WORD *)(a1 + 48);
    v5 = 0;
    v6 = 0;
    v20 = ((unsigned int)PpmHeteroHgsContainmentState >> 3) & 1;
    do
    {
      if ( (unsigned __int16)v6 < v4 && *(_QWORD *)(a1 + 8LL * (unsigned __int16)v6 + 56) )
      {
        v7 = v3++;
        ++v5;
        v21[v7] = v6;
      }
      ++v6;
    }
    while ( v6 < 0x20 );
    v19 = v5;
    UserData->Ptr = (ULONGLONG)&v19;
    *(_QWORD *)&UserData->Size = 2LL;
    v8 = 1;
    if ( v5 )
    {
      v9 = v21;
      v10 = v5;
      do
      {
        v11 = *v9;
        v12 = v8 + 1;
        v13 = v8;
        UserData[v13].Ptr = (ULONGLONG)v9;
        *(_QWORD *)&UserData[v13].Size = 2LL;
        if ( (unsigned __int16)v11 >= *(_WORD *)(a1 + 48) )
        {
          v14 = &PpmEventEmptyMask;
        }
        else
        {
          v14 = (void *)(a1 + 8 * (v11 + 7));
        }
        v8 += 2;
        UserData[v12].Ptr = (ULONGLONG)v14;
        ++v9;
        *(_QWORD *)&UserData[v12].Size = 8LL;
        --v10;
      }
      while ( v10 );
    }
    v15 = v8;
    UserData[v15].Ptr = a1 + 1268;
    *(_QWORD *)&UserData[v15].Size = 2LL;
    v16 = v8 + 1;
    UserData[v16].Ptr = a1 + 1264;
    *(_QWORD *)&UserData[v16].Size = 2LL;
    v17 = v8 + 2;
    UserData[v17].Ptr = a1 + 1266;
    *(_QWORD *)&UserData[v17].Size = 2LL;
    v18 = v8 + 3;
    UserData[v18].Ptr = (ULONGLONG)&v20;
    *(_QWORD *)&UserData[v18].Size = 4LL;
    EtwWriteEx(PpmEtwHandle, &PPM_ETW_HETERO_PARKING_SELECTION_COUNT, 0LL, 0, 0LL, 0LL, v8 + 4, UserData);
  }
}
