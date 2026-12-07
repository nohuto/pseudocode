/*
 * XREFs of StorpTelemetryNvmeIceKeySlotFull
 * Callers:
 *     RaidAcquireNvmeIceKeyResources
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void __fastcall StorpTelemetryNvmeIceKeySlotFull(__int64 a1, int *a2, __int64 a3)
{
  __int64 v4; // r9
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  int v8; // r10d
  __int64 v9; // rcx
  int v10; // eax
  char v11; // [rsp+30h] [rbp-D0h] BYREF
  char v12; // [rsp+31h] [rbp-CFh] BYREF
  char v13; // [rsp+32h] [rbp-CEh] BYREF
  int v14; // [rsp+34h] [rbp-CCh] BYREF
  int v15; // [rsp+38h] [rbp-C8h] BYREF
  int v16; // [rsp+3Ch] [rbp-C4h] BYREF
  int v17; // [rsp+40h] [rbp-C0h] BYREF
  _EVENT_DATA_DESCRIPTOR v18; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v19; // [rsp+70h] [rbp-90h]
  int v20; // [rsp+78h] [rbp-88h]
  int v21; // [rsp+7Ch] [rbp-84h]
  __int64 v22; // [rsp+80h] [rbp-80h]
  int v23; // [rsp+88h] [rbp-78h]
  int v24; // [rsp+8Ch] [rbp-74h]
  int *v25; // [rsp+90h] [rbp-70h]
  int v26; // [rsp+98h] [rbp-68h]
  int v27; // [rsp+9Ch] [rbp-64h]
  char *v28; // [rsp+A0h] [rbp-60h]
  int v29; // [rsp+A8h] [rbp-58h]
  int v30; // [rsp+ACh] [rbp-54h]
  char *v31; // [rsp+B0h] [rbp-50h]
  int v32; // [rsp+B8h] [rbp-48h]
  int v33; // [rsp+BCh] [rbp-44h]
  char *v34; // [rsp+C0h] [rbp-40h]
  int v35; // [rsp+C8h] [rbp-38h]
  int v36; // [rsp+CCh] [rbp-34h]
  int *v37; // [rsp+D0h] [rbp-30h]
  int v38; // [rsp+D8h] [rbp-28h]
  int v39; // [rsp+DCh] [rbp-24h]
  int *v40; // [rsp+E0h] [rbp-20h]
  int v41; // [rsp+E8h] [rbp-18h]
  int v42; // [rsp+ECh] [rbp-14h]
  int *v43; // [rsp+F0h] [rbp-10h]
  int v44; // [rsp+F8h] [rbp-8h]
  int v45; // [rsp+FCh] [rbp-4h]

  if ( a2 )
  {
    v4 = a1;
    v5 = *((_QWORD *)a2 + 4);
    if ( !v5
      || (a1 = *(_QWORD *)&SharedUserData.SystemTime.LowPart - v5,
          *(_QWORD *)&SharedUserData.SystemTime.LowPart - v5 >= 864000000000LL) )
    {
      *((_QWORD *)a2 + 4) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      if ( (unsigned int)dword_140175178 > 5 )
      {
        if ( tlgKeywordOn(a1, 0x400000000000LL, a3, v4) )
        {
          v9 = *(_QWORD *)(v7 + 24);
          v21 = 0;
          v24 = 0;
          v20 = 16;
          v23 = 16;
          v19 = v9 + 5064;
          v22 = v7 + 2104;
          v10 = *(_DWORD *)(v9 + 56);
          v27 = 0;
          v30 = 0;
          v33 = 0;
          v36 = 0;
          v39 = 0;
          v42 = 0;
          v45 = 0;
          v14 = v10;
          v25 = &v14;
          v11 = *(_BYTE *)(v7 + 104);
          v28 = &v11;
          v12 = *(_BYTE *)(v7 + 105);
          v31 = &v12;
          v13 = *(_BYTE *)(v7 + 106);
          v34 = &v13;
          v15 = *a2;
          v37 = &v15;
          v40 = &v16;
          v17 = a2[7];
          v43 = &v17;
          v26 = 4;
          v38 = 4;
          v41 = 4;
          v44 = 4;
          v29 = 1;
          v32 = 1;
          v35 = 1;
          v16 = v8;
          tlgWriteTransfer_EtwWriteTransfer(1LL, (unsigned __int8 *)dword_140162F57, v6, v7, 0xBu, &v18);
        }
      }
      a2[7] = 0;
    }
  }
}
