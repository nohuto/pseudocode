/*
 * XREFs of PpmEventTraceHeteroResponseExV1
 * Callers:
 *     PpmCheckComputeHeteroResponseEx
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 */

void PpmEventTraceHeteroResponseExV1(__int64 a1, ULONGLONG a2, _QWORD *a3, ...)
{
  PEVENT_DATA_DESCRIPTOR UserData; // rdi
  unsigned int v7; // esi
  unsigned int v8; // r10d
  char v9; // al
  _QWORD *v10; // rcx
  __int64 v11; // r8
  unsigned int v12; // eax
  __int64 v13; // r8
  _WORD *v14; // rdx
  __int16 v15; // cx
  unsigned __int16 v16; // r9
  unsigned __int16 v17; // r8
  unsigned int i; // edx
  __int64 v19; // rax
  unsigned int v20; // r9d
  unsigned __int16 *v21; // rdx
  __int64 v22; // r11
  __int64 v23; // r8
  __int64 v24; // rcx
  __int64 v25; // rax
  void *v26; // r8
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rcx
  char v38; // [rsp+40h] [rbp-59h] BYREF
  __int16 v39; // [rsp+44h] [rbp-55h] BYREF
  unsigned __int16 v40; // [rsp+48h] [rbp-51h] BYREF
  __int16 v41; // [rsp+4Ch] [rbp-4Dh] BYREF
  _WORD v42[32]; // [rsp+50h] [rbp-49h] BYREF
  unsigned __int64 v43; // [rsp+F8h] [rbp+5Fh] BYREF
  va_list va; // [rsp+F8h] [rbp+5Fh]
  __int64 v45; // [rsp+100h] [rbp+67h] BYREF
  va_list va1; // [rsp+100h] [rbp+67h]
  __int64 v47; // [rsp+108h] [rbp+6Fh] BYREF
  va_list va2; // [rsp+108h] [rbp+6Fh]
  __int64 v49; // [rsp+110h] [rbp+77h] BYREF
  va_list va3; // [rsp+110h] [rbp+77h]
  va_list va4; // [rsp+118h] [rbp+7Fh] BYREF

  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v43 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v45 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v47 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v49 = va_arg(va4, _QWORD);
  UserData = PpmEventPerfCheckData;
  v7 = 0;
  if ( PpmEventPerfCheckData && PpmEtwRegistered && EtwEventEnabled(PpmEtwHandle, &PPM_ETW_HETERO_RESPONSE) )
  {
    v8 = *(unsigned __int16 *)(a1 + 10);
    v9 = *(_BYTE *)(a1 + 1188);
    v41 = *(_WORD *)(a1 + 10);
    v38 = v9;
    if ( v43 > 1 && (_WORD)v8 )
    {
      v10 = a3;
      v11 = v8;
      do
      {
        *v10++ /= v43;
        --v11;
      }
      while ( v11 );
    }
    v12 = *(unsigned __int8 *)(a1 + 12);
    v39 = 0;
    if ( v12 > 1 )
    {
      v13 = v12 - 1;
      v14 = (_WORD *)(*(_QWORD *)(a1 + 1288) + 646LL);
      v15 = 0;
      do
      {
        v15 += *v14;
        v14 += 320;
        v39 = v15;
        --v13;
      }
      while ( v13 );
    }
    if ( PpmHeteroHgsParkingEnabled )
    {
      v39 = *(_WORD *)(*(_QWORD *)(a1 + 1288) + 646LL);
    }
    v16 = *(_WORD *)(a1 + 48);
    v17 = 0;
    for ( i = 0; i < 0x20; ++i )
    {
      if ( (unsigned __int16)i < v16 && *(_QWORD *)(a1 + 8LL * (unsigned __int16)i + 56) )
      {
        v19 = v7++;
        ++v17;
        v42[v19] = i;
      }
    }
    v40 = v17;
    UserData->Ptr = (ULONGLONG)&v40;
    *(_QWORD *)&UserData->Size = 2LL;
    v20 = 1;
    if ( v17 )
    {
      v21 = v42;
      v22 = v17;
      do
      {
        v23 = *v21;
        v24 = v20 + 1;
        v25 = v20;
        UserData[v25].Ptr = (ULONGLONG)v21;
        *(_QWORD *)&UserData[v25].Size = 2LL;
        if ( (unsigned __int16)v23 >= *(_WORD *)(a1 + 48) )
        {
          v26 = &PpmEventEmptyMask;
        }
        else
        {
          v26 = (void *)(a1 + 8 * (v23 + 7));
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
    UserData[v27].Ptr = (ULONGLONG)&v41;
    *(_QWORD *)&UserData[v27].Size = 2LL;
    v28 = v20 + 1;
    UserData[v28].Size = 4 * v8;
    UserData[v28].Ptr = a2;
    UserData[v28].Reserved = 0;
    v29 = v20 + 2;
    UserData[v29].Size = 8 * v8;
    UserData[v29].Ptr = (ULONGLONG)a3;
    UserData[v29].Reserved = 0;
    v30 = v20 + 3;
    UserData[v30].Ptr = (ULONGLONG)va;
    *(_QWORD *)&UserData[v30].Size = 8LL;
    v31 = v20 + 4;
    UserData[v31].Ptr = a1 + 1186;
    *(_QWORD *)&UserData[v31].Size = 1LL;
    v32 = v20 + 5;
    UserData[v32].Ptr = (ULONGLONG)&v38;
    *(_QWORD *)&UserData[v32].Size = 1LL;
    v33 = v20 + 6;
    UserData[v33].Ptr = (ULONGLONG)va1;
    *(_QWORD *)&UserData[v33].Size = 2LL;
    v34 = v20 + 7;
    UserData[v34].Ptr = (ULONGLONG)&v39;
    *(_QWORD *)&UserData[v34].Size = 2LL;
    v35 = v20 + 8;
    UserData[v35].Ptr = (ULONGLONG)va2;
    *(_QWORD *)&UserData[v35].Size = 4LL;
    v36 = v20 + 9;
    UserData[v36].Ptr = (ULONGLONG)va3;
    *(_QWORD *)&UserData[v36].Size = 4LL;
    v37 = v20 + 10;
    UserData[v37].Ptr = (ULONGLONG)va4;
    *(_QWORD *)&UserData[v37].Size = 2LL;
    EtwWriteEx(PpmEtwHandle, &PPM_ETW_HETERO_RESPONSE, 0LL, 0, 0LL, 0LL, v20 + 11, UserData);
  }
}
