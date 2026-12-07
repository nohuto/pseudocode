/*
 * XREFs of StorpTelemetryLogNvmeNamespaceErrorDataCriticalData
 * Callers:
 *     StorpTelemetryNvmeSendNamespaceErrorDataSummary
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void __fastcall StorpTelemetryLogNvmeNamespaceErrorDataCriticalData(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rax
  __int64 v6; // r9
  __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // r9
  __int64 v10; // r8
  unsigned __int16 *v11; // r10
  int v12; // edx
  __int64 v13; // rcx
  char v14; // [rsp+30h] [rbp-D0h] BYREF
  int v15; // [rsp+34h] [rbp-CCh] BYREF
  int v16; // [rsp+38h] [rbp-C8h] BYREF
  int v17; // [rsp+3Ch] [rbp-C4h] BYREF
  int v18; // [rsp+40h] [rbp-C0h] BYREF
  int v19; // [rsp+44h] [rbp-BCh] BYREF
  int v20; // [rsp+48h] [rbp-B8h] BYREF
  int v21; // [rsp+4Ch] [rbp-B4h] BYREF
  __int64 v22; // [rsp+50h] [rbp-B0h] BYREF
  _EVENT_DATA_DESCRIPTOR v23; // [rsp+60h] [rbp-A0h] BYREF
  char *v24; // [rsp+80h] [rbp-80h]
  __int64 v25; // [rsp+88h] [rbp-78h]
  __int64 v26; // [rsp+90h] [rbp-70h]
  __int64 v27; // [rsp+98h] [rbp-68h]
  __int64 v28; // [rsp+A0h] [rbp-60h]
  __int64 v29; // [rsp+A8h] [rbp-58h]
  int *v30; // [rsp+B0h] [rbp-50h]
  __int64 v31; // [rsp+B8h] [rbp-48h]
  int *v32; // [rsp+C0h] [rbp-40h]
  __int64 v33; // [rsp+C8h] [rbp-38h]
  _BYTE v34[16]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v35[16]; // [rsp+E0h] [rbp-20h] BYREF
  int *v36; // [rsp+F0h] [rbp-10h]
  __int64 v37; // [rsp+F8h] [rbp-8h]
  _BYTE v38[16]; // [rsp+100h] [rbp+0h] BYREF
  __int64 *v39; // [rsp+110h] [rbp+10h]
  __int64 v40; // [rsp+118h] [rbp+18h]
  int *v41; // [rsp+120h] [rbp+20h]
  __int64 v42; // [rsp+128h] [rbp+28h]
  int *v43; // [rsp+130h] [rbp+30h]
  __int64 v44; // [rsp+138h] [rbp+38h]
  int *v45; // [rsp+140h] [rbp+40h]
  __int64 v46; // [rsp+148h] [rbp+48h]
  int *v47; // [rsp+150h] [rbp+50h]
  __int64 v48; // [rsp+158h] [rbp+58h]
  _QWORD *v49; // [rsp+160h] [rbp+60h]
  __int64 v50; // [rsp+168h] [rbp+68h]
  __int64 v51; // [rsp+170h] [rbp+70h]
  _QWORD v52[4]; // [rsp+178h] [rbp+78h] BYREF
  _DWORD v53[2]; // [rsp+198h] [rbp+98h] BYREF
  _DWORD *v54; // [rsp+1A0h] [rbp+A0h]
  __int64 v55; // [rsp+1A8h] [rbp+A8h]
  __int64 v56; // [rsp+1B0h] [rbp+B0h]
  _DWORD v57[2]; // [rsp+1B8h] [rbp+B8h] BYREF

  if ( (unsigned int)dword_140175178 > 5 )
  {
    if ( tlgKeywordOn(a1, 0x800000000000LL, a3, a1) )
    {
      v4 = *(_QWORD *)(v3 + 16);
      v24 = &v14;
      v14 = 5;
      v25 = 1LL;
      v5 = *(_QWORD *)(v4 + 128);
      v27 = 16LL;
      v26 = v5 + 1032;
      v28 = v3 + 160;
      v15 = *(_DWORD *)(v3 + 56);
      v30 = &v15;
      v29 = 16LL;
      v31 = 4LL;
      v16 = *(_DWORD *)(*(_QWORD *)(v4 + 128) + 56LL);
      v32 = &v16;
      v33 = 4LL;
      tlgCreate1Sz_char((__int64)v34, *(char **)(v4 + 752));
      tlgCreate1Sz_char((__int64)v35, *(char **)(*(_QWORD *)(v6 + 16) + 792LL));
      v8 = *(_QWORD *)(v7 + 16);
      v17 = *(unsigned __int16 *)(v8 + 4);
      v36 = &v17;
      v37 = 4LL;
      tlgCreate1Sz_wchar_t((__int64)v38, *(const wchar_t **)(*(_QWORD *)(v8 + 128) + 1016LL));
      v10 = *(_QWORD *)(v9 + 608);
      v12 = v11[1];
      v39 = &v22;
      v22 = *(_QWORD *)&g_SystemUptime_s;
      v13 = *v11;
      v40 = 8LL;
      v18 = *(_DWORD *)(v10 + 112);
      v41 = &v18;
      v42 = 4LL;
      v19 = *(_DWORD *)(v10 + 116);
      v43 = &v19;
      v45 = &v20;
      v47 = &v21;
      v49 = v52;
      v51 = v10 + 120;
      v52[1] = v53;
      v52[3] = v10 + 224;
      v44 = 4LL;
      v20 = v13;
      v46 = 4LL;
      v21 = v12;
      v53[0] = 104 * v13;
      v48 = 4LL;
      v50 = 2LL;
      v52[0] = 104LL;
      v52[2] = 2LL;
      v53[1] = 0;
      v54 = v57;
      v56 = v10 + 1264;
      v55 = 2LL;
      v57[1] = 0;
      v57[0] = 104 * v12;
      tlgWriteTransfer_EtwWriteTransfer(v13, (unsigned __int8 *)dword_140165C28, v10, v9, 0x16u, &v23);
    }
  }
}
