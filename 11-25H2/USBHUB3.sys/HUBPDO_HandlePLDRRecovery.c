/*
 * XREFs of HUBPDO_HandlePLDRRecovery
 * Callers:
 *     HUBPDO_EvtDevicePrepareHardware
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     HUBPDO_GetPortPath
 *     HUBPDO_InvokePortPLDRRecovery
 *     HUBREG_IsPortPLDRCapable
 *     WPP_RECORDER_SF_dD
 */

char __fastcall HUBPDO_HandlePLDRRecovery(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rax
  __int64 v7; // r10
  unsigned int v8; // edx
  __int64 v9; // rcx
  char v10; // al
  __int64 v11; // r8
  __int64 v13; // r8
  char v14; // al
  __int64 v15; // r8
  int v17; // [rsp+28h] [rbp-A1h]
  char v18[4]; // [rsp+30h] [rbp-99h]
  _WORD v19[2]; // [rsp+40h] [rbp-89h] BYREF
  _WORD v20[2]; // [rsp+44h] [rbp-85h] BYREF
  int v21; // [rsp+48h] [rbp-81h] BYREF
  _QWORD v22[2]; // [rsp+50h] [rbp-79h] BYREF
  _EVENT_DATA_DESCRIPTOR v23[2]; // [rsp+60h] [rbp-69h] BYREF
  _QWORD *v24; // [rsp+80h] [rbp-49h]
  __int64 v25; // [rsp+88h] [rbp-41h]
  int *v26; // [rsp+90h] [rbp-39h]
  __int64 v27; // [rsp+98h] [rbp-31h]
  _WORD *v28; // [rsp+A0h] [rbp-29h]
  __int64 v29; // [rsp+A8h] [rbp-21h]
  int *v30; // [rsp+B0h] [rbp-19h]
  __int64 v31; // [rsp+B8h] [rbp-11h]
  _WORD *v32; // [rsp+C0h] [rbp-9h]
  __int64 v33; // [rsp+C8h] [rbp-1h]
  _WORD v34[8]; // [rsp+D0h] [rbp+7h] BYREF

  HUBPDO_GetPortPath(a2, v34);
  LOBYTE(v6) = HUBREG_IsPortPLDRCapable(*(_QWORD *)a3, *(_WORD *)(*(_QWORD *)(a3 + 8) + 200LL));
  if ( (_BYTE)v6 )
  {
    *(_BYTE *)(*(_QWORD *)(a3 + 8) + 1472LL) = 0;
    v7 = *(_QWORD *)(a3 + 8);
    LOWORD(v6) = *(_WORD *)(v7 + 1474);
    if ( (unsigned __int16)v6 < 2u )
    {
      if ( !(_WORD)v6 )
      {
        EtwActivityIdControl(3u, (LPGUID)(v7 + 1480));
        if ( (unsigned int)dword_14006D1F8 > 4 )
        {
          if ( (qword_14006D208 & 0x400000000001LL) == 0
            || (v14 = 1, (qword_14006D210 & 0x400000000001LL) != qword_14006D210) )
          {
            v14 = 0;
          }
          if ( v14 )
          {
            v15 = *(_QWORD *)(a3 + 8);
            v24 = v22;
            LOWORD(v21) = *(_WORD *)(a3 + 2004);
            v22[0] = 16779264LL;
            v26 = &v21;
            v20[0] = *(_WORD *)(a3 + 2006);
            v25 = 8LL;
            v28 = v20;
            v30 = (int *)v19;
            v32 = v34;
            v27 = 2LL;
            v29 = 2LL;
            v19[0] = 6;
            v31 = 2LL;
            v33 = 12LL;
            tlgWriteTransfer_EtwWriteTransfer(
              (__int64)&dword_14006D1F8,
              byte_140068707,
              (const GUID *)(v15 + 1480),
              0LL,
              7u,
              v23);
          }
        }
      }
      ++*(_WORD *)(*(_QWORD *)(a3 + 8) + 1474LL);
      LOBYTE(v6) = HUBPDO_InvokePortPLDRRecovery(a1, a2);
    }
    else if ( !*(_BYTE *)(v7 + 1476) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v18 = *(unsigned __int16 *)(a3 + 2006);
        v17 = *(unsigned __int16 *)(a3 + 2004);
        WPP_RECORDER_SF_dD(
          *(PVOID *)(v7 + 1432),
          2u,
          5u,
          0x4Eu,
          &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids,
          v17,
          *(_DWORD *)v18);
      }
      v8 = dword_14006D1F8;
      v9 = qword_14006D210;
      if ( (unsigned int)dword_14006D1F8 > 2 )
      {
        if ( (qword_14006D208 & 0x400000000001LL) == 0
          || (v10 = 1, (qword_14006D210 & 0x400000000001LL) != qword_14006D210) )
        {
          v10 = 0;
        }
        if ( v10 )
        {
          v11 = *(_QWORD *)(a3 + 8);
          v24 = v22;
          v22[0] = 16779264LL;
          v26 = (int *)v19;
          v25 = 8LL;
          v28 = v34;
          v19[0] = 6;
          v27 = 2LL;
          v29 = 12LL;
          v21 = *(unsigned __int16 *)(v11 + 1474);
          v30 = &v21;
          v31 = 4LL;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_14006D1F8,
            byte_140068D91,
            (const GUID *)(v11 + 1480),
            0LL,
            6u,
            v23);
          v9 = qword_14006D210;
          v8 = dword_14006D1F8;
        }
      }
      if ( v8 > 4 && (qword_14006D208 & 0x400000000001LL) != 0 && (v9 & 0x400000000001LL) == v9 )
      {
        v13 = *(_QWORD *)(a3 + 8);
        v24 = v22;
        v19[0] = *(_WORD *)(a3 + 2004);
        v22[0] = 16779264LL;
        v26 = (int *)v19;
        v20[0] = *(_WORD *)(a3 + 2006);
        v28 = v20;
        v30 = &v21;
        v32 = v34;
        v25 = 8LL;
        v27 = 2LL;
        v29 = 2LL;
        LOWORD(v21) = 6;
        v31 = 2LL;
        v33 = 12LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_14006D1F8,
          byte_140068BCD,
          (const GUID *)(v13 + 1480),
          0LL,
          7u,
          v23);
      }
      *(_OWORD *)(*(_QWORD *)(a3 + 8) + 1480LL) = 0LL;
      v6 = *(_QWORD *)(a3 + 8);
      *(_BYTE *)(v6 + 1476) = 1;
    }
  }
  return v6;
}
