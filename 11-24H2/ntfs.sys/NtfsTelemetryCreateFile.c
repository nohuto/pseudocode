/*
 * XREFs of NtfsTelemetryCreateFile
 * Callers:
 *     NtfsCommonCreate
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void __fastcall NtfsTelemetryCreateFile(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v6; // rax
  bool v7; // zf
  __int64 v8; // rax
  unsigned int v9; // ecx
  __int64 v10; // [rsp+30h] [rbp-79h] BYREF
  __int64 v11; // [rsp+38h] [rbp-71h] BYREF
  __int64 v12; // [rsp+40h] [rbp-69h] BYREF
  _EVENT_DATA_DESCRIPTOR v13; // [rsp+50h] [rbp-59h] BYREF
  __int64 *v14; // [rsp+70h] [rbp-39h]
  __int64 v15; // [rsp+78h] [rbp-31h]
  __int64 v16; // [rsp+80h] [rbp-29h]
  __int64 v17; // [rsp+88h] [rbp-21h]
  char *v18; // [rsp+90h] [rbp-19h]
  __int64 v19; // [rsp+98h] [rbp-11h]
  __int64 v20; // [rsp+A0h] [rbp-9h]
  __int64 v21; // [rsp+A8h] [rbp-1h]
  __int64 v22; // [rsp+B0h] [rbp+7h]
  __int64 v23; // [rsp+B8h] [rbp+Fh]
  __int64 *v24; // [rsp+C0h] [rbp+17h]
  __int64 v25; // [rsp+C8h] [rbp+1Fh]
  __int64 *v26; // [rsp+D0h] [rbp+27h]
  __int64 v27; // [rsp+D8h] [rbp+2Fh]
  char *v28; // [rsp+E0h] [rbp+37h]
  __int64 v29; // [rsp+E8h] [rbp+3Fh]

  if ( (*(_DWORD *)(a1 + 24) & 0x400) != 0 && !IoIsSystemThread(KeGetCurrentThread()) )
  {
    if ( a2 )
    {
      v6 = *(_QWORD *)(a2 + 96);
      if ( v6 )
      {
        if ( (*(_DWORD *)(v6 + 176) & 0x10000000) == 0
          && *(_QWORD *)&SharedUserData.SystemTime.LowPart - *(_QWORD *)(a1 + 8904) > qword_140099560 )
        {
          *(_QWORD *)(a1 + 8904) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          if ( (unsigned int)dword_1400961B8 > 4 )
          {
            if ( tlgKeywordOn((__int64)&dword_1400961B8, 0x400000000000LL) )
            {
              v12 = 0x1000000LL;
              v14 = &v12;
              v15 = 8LL;
              v16 = a1 + 7824;
              HIDWORD(v10) = *(_DWORD *)(a1 + 8536);
              v18 = (char *)&v10 + 4;
              v20 = a1 + 8512;
              v7 = *(_QWORD *)(a2 + 168) == 0LL;
              v24 = &v10;
              v8 = *(_QWORD *)(a2 + 96);
              LOBYTE(v10) = !v7;
              v17 = 16LL;
              v19 = 4LL;
              v21 = 16LL;
              v22 = a1 + 8528;
              v23 = 8LL;
              v25 = 1LL;
              v9 = *(_DWORD *)(v8 + 176);
              v26 = &v11;
              v28 = (char *)&v11 + 4;
              v27 = 4LL;
              v29 = 4LL;
              tlgWriteTransfer_EtwWriteTransfer(
                (__int64)&dword_1400961B8,
                byte_14007252E,
                0LL,
                0LL,
                0xAu,
                &v13,
                v10,
                __PAIR64__(a3, v9),
                0x1000000LL);
            }
          }
        }
      }
    }
  }
}
