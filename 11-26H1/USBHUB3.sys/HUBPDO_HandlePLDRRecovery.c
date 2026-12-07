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
  __int64 v10; // r8
  __int64 v11; // r8
  __int64 v12; // r8
  int v14; // [rsp+28h] [rbp-A1h]
  char v15[4]; // [rsp+30h] [rbp-99h]
  _WORD v16[2]; // [rsp+40h] [rbp-89h] BYREF
  _WORD v17[2]; // [rsp+44h] [rbp-85h] BYREF
  int v18; // [rsp+48h] [rbp-81h] BYREF
  _QWORD v19[2]; // [rsp+50h] [rbp-79h] BYREF
  _EVENT_DATA_DESCRIPTOR v20[2]; // [rsp+60h] [rbp-69h] BYREF
  _QWORD *v21; // [rsp+80h] [rbp-49h]
  __int64 v22; // [rsp+88h] [rbp-41h]
  int *v23; // [rsp+90h] [rbp-39h]
  __int64 v24; // [rsp+98h] [rbp-31h]
  _WORD *v25; // [rsp+A0h] [rbp-29h]
  __int64 v26; // [rsp+A8h] [rbp-21h]
  int *v27; // [rsp+B0h] [rbp-19h]
  __int64 v28; // [rsp+B8h] [rbp-11h]
  _WORD *v29; // [rsp+C0h] [rbp-9h]
  __int64 v30; // [rsp+C8h] [rbp-1h]
  _WORD v31[8]; // [rsp+D0h] [rbp+7h] BYREF

  HUBPDO_GetPortPath(a2, v31);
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
        if ( (unsigned int)dword_14006C280 > 4
          && (qword_14006C290 & 0x400000000001LL) != 0
          && (qword_14006C298 & 0x400000000001LL) == qword_14006C298 )
        {
          v12 = *(_QWORD *)(a3 + 8);
          v21 = v19;
          LOWORD(v18) = *(_WORD *)(a3 + 2004);
          v19[0] = 16779264LL;
          v23 = &v18;
          v17[0] = *(_WORD *)(a3 + 2006);
          v22 = 8LL;
          v25 = v17;
          v27 = (int *)v16;
          v29 = v31;
          v24 = 2LL;
          v26 = 2LL;
          v16[0] = 6;
          v28 = 2LL;
          v30 = 12LL;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_14006C280,
            byte_140067707,
            (const GUID *)(v12 + 1480),
            0LL,
            7u,
            v20);
        }
      }
      ++*(_WORD *)(*(_QWORD *)(a3 + 8) + 1474LL);
      LOBYTE(v6) = HUBPDO_InvokePortPLDRRecovery(a1, a2);
    }
    else if ( !*(_BYTE *)(v7 + 1476) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v15 = *(unsigned __int16 *)(a3 + 2006);
        v14 = *(unsigned __int16 *)(a3 + 2004);
        WPP_RECORDER_SF_dD(
          *(PVOID *)(v7 + 1432),
          2u,
          5u,
          0x4Eu,
          &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids,
          v14,
          *(_DWORD *)v15);
      }
      v8 = dword_14006C280;
      v9 = qword_14006C298;
      if ( (unsigned int)dword_14006C280 > 2
        && (qword_14006C290 & 0x400000000001LL) != 0
        && (qword_14006C298 & 0x400000000001LL) == qword_14006C298 )
      {
        v10 = *(_QWORD *)(a3 + 8);
        v21 = v19;
        v19[0] = 16779264LL;
        v23 = (int *)v16;
        v22 = 8LL;
        v25 = v31;
        v16[0] = 6;
        v24 = 2LL;
        v26 = 12LL;
        v18 = *(unsigned __int16 *)(v10 + 1474);
        v27 = &v18;
        v28 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_14006C280,
          byte_140067D91,
          (const GUID *)(v10 + 1480),
          0LL,
          6u,
          v20);
        v9 = qword_14006C298;
        v8 = dword_14006C280;
      }
      if ( v8 > 4 && (qword_14006C290 & 0x400000000001LL) != 0 && (v9 & 0x400000000001LL) == v9 )
      {
        v11 = *(_QWORD *)(a3 + 8);
        v21 = v19;
        v16[0] = *(_WORD *)(a3 + 2004);
        v19[0] = 16779264LL;
        v23 = (int *)v16;
        v17[0] = *(_WORD *)(a3 + 2006);
        v25 = v17;
        v27 = &v18;
        v29 = v31;
        v22 = 8LL;
        v24 = 2LL;
        v26 = 2LL;
        LOWORD(v18) = 6;
        v28 = 2LL;
        v30 = 12LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_14006C280,
          byte_140067BCD,
          (const GUID *)(v11 + 1480),
          0LL,
          7u,
          v20);
      }
      *(_OWORD *)(*(_QWORD *)(a3 + 8) + 1480LL) = 0LL;
      v6 = *(_QWORD *)(a3 + 8);
      *(_BYTE *)(v6 + 1476) = 1;
    }
  }
  return v6;
}
