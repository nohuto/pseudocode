/*
 * XREFs of NtfsTelemetryCreateFile @ 0x1402047F0
 * Callers:
 *     NtfsCommonCreate @ 0x1401B6CB0 (NtfsCommonCreate.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1400361A0 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x140036C18 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 */

void __fastcall NtfsTelemetryCreateFile(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // rax
  bool v7; // zf
  __int64 v8; // rax
  int v9; // ecx
  bool v10; // [rsp+30h] [rbp-79h] BYREF
  int v11; // [rsp+34h] [rbp-75h] BYREF
  int v12; // [rsp+38h] [rbp-71h] BYREF
  int v13; // [rsp+3Ch] [rbp-6Dh] BYREF
  __int64 v14; // [rsp+40h] [rbp-69h] BYREF
  _BYTE v15[32]; // [rsp+50h] [rbp-59h] BYREF
  __int64 *v16; // [rsp+70h] [rbp-39h]
  __int64 v17; // [rsp+78h] [rbp-31h]
  __int64 v18; // [rsp+80h] [rbp-29h]
  __int64 v19; // [rsp+88h] [rbp-21h]
  int *v20; // [rsp+90h] [rbp-19h]
  __int64 v21; // [rsp+98h] [rbp-11h]
  __int64 v22; // [rsp+A0h] [rbp-9h]
  __int64 v23; // [rsp+A8h] [rbp-1h]
  __int64 v24; // [rsp+B0h] [rbp+7h]
  __int64 v25; // [rsp+B8h] [rbp+Fh]
  bool *v26; // [rsp+C0h] [rbp+17h]
  __int64 v27; // [rsp+C8h] [rbp+1Fh]
  int *v28; // [rsp+D0h] [rbp+27h]
  __int64 v29; // [rsp+D8h] [rbp+2Fh]
  int *v30; // [rsp+E0h] [rbp+37h]
  __int64 v31; // [rsp+E8h] [rbp+3Fh]

  if ( (*(_DWORD *)(a1 + 24) & 0x400) != 0 && !IoIsSystemThread(KeGetCurrentThread()) )
  {
    if ( a2 )
    {
      v6 = *(_QWORD *)(a2 + 96);
      if ( v6 )
      {
        if ( (*(_DWORD *)(v6 + 176) & 0x10000000) == 0
          && MEMORY[0xFFFFF78000000014] - *(_QWORD *)(a1 + 8904) > qword_140099560 )
        {
          *(_QWORD *)(a1 + 8904) = MEMORY[0xFFFFF78000000014];
          if ( (unsigned int)dword_1400961B8 > 4 )
          {
            if ( tlgKeywordOn((__int64)&dword_1400961B8, 0x400000000000LL) )
            {
              v14 = 0x1000000LL;
              v16 = &v14;
              v17 = 8LL;
              v18 = a1 + 7824;
              v11 = *(_DWORD *)(a1 + 8536);
              v20 = &v11;
              v22 = a1 + 8512;
              v7 = *(_QWORD *)(a2 + 168) == 0LL;
              v26 = &v10;
              v8 = *(_QWORD *)(a2 + 96);
              v10 = !v7;
              v19 = 16LL;
              v21 = 4LL;
              v23 = 16LL;
              v24 = a1 + 8528;
              v25 = 8LL;
              v27 = 1LL;
              v9 = *(_DWORD *)(v8 + 176);
              v28 = &v12;
              v30 = &v13;
              v12 = v9;
              v29 = 4LL;
              v13 = a3;
              v31 = 4LL;
              tlgWriteTransfer_EtwWriteTransfer(
                (__int64)&dword_1400961B8,
                byte_14007252E,
                0LL,
                0LL,
                0xAu,
                (PEVENT_DATA_DESCRIPTOR)v15);
            }
          }
        }
      }
    }
  }
}
