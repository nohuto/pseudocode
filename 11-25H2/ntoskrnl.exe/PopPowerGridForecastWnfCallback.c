/*
 * XREFs of PopPowerGridForecastWnfCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExQueryWnfStateData
 *     memset_0
 *     PopAcquireRwLockExclusive
 *     PopBatteryQueueWork
 *     PopReleaseRwLock
 */

__int64 __fastcall PopPowerGridForecastWnfCallback(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // edi
  unsigned int v4; // ebx
  __int64 v5; // rcx
  _OWORD *v6; // rdx
  _OWORD *v7; // rax
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int64 v20; // rax
  unsigned int v22; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v23; // [rsp+38h] [rbp-C8h] BYREF
  int v24; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v26; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v27[4]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v28; // [rsp+64h] [rbp-9Ch]
  int v29; // [rsp+68h] [rbp-98h]
  __int64 v30; // [rsp+70h] [rbp-90h]
  struct _EVENT_DATA_DESCRIPTOR v31; // [rsp+2C0h] [rbp+1C0h] BYREF
  unsigned int *v32; // [rsp+2E0h] [rbp+1E0h]
  int v33; // [rsp+2E8h] [rbp+1E8h]
  int v34; // [rsp+2ECh] [rbp+1ECh]
  int *v35; // [rsp+2F0h] [rbp+1F0h]
  int v36; // [rsp+2F8h] [rbp+1F8h]
  int v37; // [rsp+2FCh] [rbp+1FCh]
  __int64 *v38; // [rsp+300h] [rbp+200h]
  int v39; // [rsp+308h] [rbp+208h]
  int v40; // [rsp+30Ch] [rbp+20Ch]
  unsigned int *v41; // [rsp+310h] [rbp+210h]
  int v42; // [rsp+318h] [rbp+218h]
  int v43; // [rsp+31Ch] [rbp+21Ch]
  __int64 *v44; // [rsp+320h] [rbp+220h]
  int v45; // [rsp+328h] [rbp+228h]
  int v46; // [rsp+32Ch] [rbp+22Ch]

  memset_0(v27, 0, 0x258uLL);
  v22 = 600;
  v2 = ExQueryWnfStateData(a1, &v23, v27, &v22);
  v3 = v28;
  v4 = v2;
  if ( v2 >= 0 )
  {
    if ( v28 <= 0x48 )
    {
      PopAcquireRwLockExclusive((unsigned __int64 *)&PopCB);
      v5 = 4LL;
      v6 = &PopGridForecastPayload;
      v7 = v27;
      do
      {
        v8 = v7[1];
        *v6 = *v7;
        v9 = v7[2];
        v6[1] = v8;
        v10 = v7[3];
        v6[2] = v9;
        v11 = v7[4];
        v6[3] = v10;
        v12 = v7[5];
        v6[4] = v11;
        v13 = v7[6];
        v6[5] = v12;
        v14 = v7[7];
        v7 += 8;
        v6[6] = v13;
        v6 += 8;
        *(v6 - 1) = v14;
        --v5;
      }
      while ( v5 );
      v15 = *v7;
      PopGridForecastPayloadValid = 1;
      v16 = v7[1];
      *v6 = v15;
      v17 = v7[2];
      v6[1] = v16;
      v18 = v7[3];
      v6[2] = v17;
      v19 = v7[4];
      v20 = *((_QWORD *)v7 + 10);
      v6[3] = v18;
      v6[4] = v19;
      *((_QWORD *)v6 + 10) = v20;
      PopReleaseRwLock((signed __int64 *)&PopCB);
      PopBatteryQueueWork(0x200u);
    }
    else
    {
      v4 = -1073741811;
    }
  }
  if ( (unsigned int)dword_140E07710 > 5 && tlgKeywordOn((__int64)&dword_140E07710, 0x400000000000LL) )
  {
    v34 = 0;
    v37 = 0;
    v40 = 0;
    v43 = 0;
    v46 = 0;
    v32 = &v22;
    v24 = v29;
    v35 = &v24;
    v25 = v30;
    v38 = &v25;
    v41 = &v23;
    v44 = &v26;
    v39 = 8;
    v45 = 8;
    v22 = v3;
    v33 = 4;
    v36 = 4;
    v23 = v4;
    v42 = 4;
    v26 = 0x1000000LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140E07710,
      (unsigned __int8 *)&dword_14004E38C,
      0LL,
      0LL,
      7u,
      &v31);
  }
  return v4;
}
