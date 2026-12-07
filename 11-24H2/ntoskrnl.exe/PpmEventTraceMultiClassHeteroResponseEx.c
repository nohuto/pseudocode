/*
 * XREFs of PpmEventTraceMultiClassHeteroResponseEx
 * Callers:
 *     PpmCheckComputeMultiClassHeteroResponseEx
 *     PpmHeteroComputeMultiClassUnparkCountEx
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 *     KeCountSetBitsAffinityEx
 */

void __fastcall PpmEventTraceMultiClassHeteroResponseEx(
        char a1,
        unsigned __int16 *a2,
        ULONGLONG a3,
        ULONGLONG a4,
        char a5,
        char a6,
        char a7,
        char a8,
        char a9,
        char a10)
{
  PEVENT_DATA_DESCRIPTOR UserData; // rbx
  unsigned int v14; // esi
  int v15; // r11d
  unsigned __int16 v16; // r8
  unsigned int v17; // edx
  unsigned __int16 v18; // r9
  __int64 v19; // rax
  unsigned int v20; // r9d
  unsigned __int16 *v21; // rdx
  __int64 v22; // r10
  __int64 v23; // r8
  __int64 v24; // rcx
  __int64 v25; // rax
  unsigned __int16 *v26; // r8
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rcx
  unsigned __int16 v36; // [rsp+40h] [rbp-59h] BYREF
  int v37; // [rsp+44h] [rbp-55h] BYREF
  _WORD v38[32]; // [rsp+50h] [rbp-49h] BYREF
  char v39; // [rsp+E0h] [rbp+47h] BYREF

  v39 = a1;
  UserData = PpmEventPerfCheckData;
  v14 = 0;
  if ( PpmEventPerfCheckData && PpmEtwRegistered && EtwEventEnabled(PpmEtwHandle, &PPM_ETW_MULTI_CLASS_HETERO_RESPONSE) )
  {
    v15 = KeCountSetBitsAffinityEx(a2);
    v37 = v15;
    v16 = 0;
    UserData->Ptr = (ULONGLONG)&v39;
    *(_QWORD *)&UserData->Size = 1LL;
    v17 = 0;
    v18 = *a2;
    do
    {
      if ( (unsigned __int16)v17 < v18 && *(_QWORD *)&a2[4 * (unsigned __int16)v17 + 4] )
      {
        v19 = v14++;
        ++v16;
        v38[v19] = v17;
      }
      ++v17;
    }
    while ( v17 < 0x20 );
    v36 = v16;
    *(_QWORD *)&UserData[1].Size = 2LL;
    UserData[1].Ptr = (ULONGLONG)&v36;
    v20 = 2;
    if ( v16 )
    {
      v21 = v38;
      v22 = v16;
      do
      {
        v23 = *v21;
        v24 = v20 + 1;
        v25 = v20;
        UserData[v25].Ptr = (ULONGLONG)v21;
        *(_QWORD *)&UserData[v25].Size = 2LL;
        if ( (unsigned __int16)v23 >= *a2 )
        {
          v26 = (unsigned __int16 *)&PpmEventEmptyMask;
        }
        else
        {
          v26 = &a2[4 * v23 + 4];
        }
        v20 += 2;
        UserData[v24].Ptr = (ULONGLONG)v26;
        ++v21;
        *(_QWORD *)&UserData[v24].Size = 8LL;
        --v22;
      }
      while ( v22 );
    }
    v27 = v20;
    UserData[v27].Ptr = (ULONGLONG)&v37;
    *(_QWORD *)&UserData[v27].Size = 4LL;
    v28 = v20 + 1;
    UserData[v28].Size = 4 * v15;
    UserData[v28].Ptr = a3;
    UserData[v28].Reserved = 0;
    v29 = v20 + 2;
    UserData[v29].Size = 4 * v15;
    UserData[v29].Ptr = a4;
    UserData[v29].Reserved = 0;
    v30 = v20 + 3;
    UserData[v30].Ptr = (ULONGLONG)&a5;
    *(_QWORD *)&UserData[v30].Size = 8LL;
    v31 = v20 + 4;
    UserData[v31].Ptr = (ULONGLONG)&a6;
    *(_QWORD *)&UserData[v31].Size = 4LL;
    v32 = v20 + 5;
    UserData[v32].Ptr = (ULONGLONG)&a7;
    *(_QWORD *)&UserData[v32].Size = 2LL;
    v33 = v20 + 6;
    UserData[v33].Ptr = (ULONGLONG)&a8;
    *(_QWORD *)&UserData[v33].Size = 2LL;
    v34 = v20 + 7;
    UserData[v34].Ptr = (ULONGLONG)&a9;
    *(_QWORD *)&UserData[v34].Size = 2LL;
    v35 = v20 + 8;
    UserData[v35].Ptr = (ULONGLONG)&a10;
    *(_QWORD *)&UserData[v35].Size = 8LL;
    EtwWriteEx(PpmEtwHandle, &PPM_ETW_MULTI_CLASS_HETERO_RESPONSE, 0LL, 0, 0LL, 0LL, v20 + 9, UserData);
  }
}
