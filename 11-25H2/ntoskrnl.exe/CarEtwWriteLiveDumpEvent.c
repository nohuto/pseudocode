/*
 * XREFs of CarEtwWriteLiveDumpEvent
 * Callers:
 *     CarLiveDump
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     McTemplateK0dszud_EtwWriteTransfer
 */

void __fastcall CarEtwWriteLiveDumpEvent(__int64 a1, __int64 a2, __int64 a3)
{
  char CurrentIrql; // di
  const CHAR *v5; // rdx
  int v6; // ecx
  int v7; // [rsp+40h] [rbp-69h] BYREF
  int v8; // [rsp+44h] [rbp-65h] BYREF
  int v9; // [rsp+48h] [rbp-61h] BYREF
  int v10; // [rsp+4Ch] [rbp-5Dh] BYREF
  int v11; // [rsp+50h] [rbp-59h] BYREF
  _BYTE v12[32]; // [rsp+60h] [rbp-49h] BYREF
  int *v13; // [rsp+80h] [rbp-29h]
  __int64 v14; // [rsp+88h] [rbp-21h]
  int *v15; // [rsp+90h] [rbp-19h]
  __int64 v16; // [rsp+98h] [rbp-11h]
  _BYTE v17[16]; // [rsp+A0h] [rbp-9h] BYREF
  int *v18; // [rsp+B0h] [rbp+7h]
  __int64 v19; // [rsp+B8h] [rbp+Fh]
  _BYTE v20[16]; // [rsp+C0h] [rbp+17h] BYREF
  int *v21; // [rsp+D0h] [rbp+27h]
  __int64 v22; // [rsp+D8h] [rbp+2Fh]
  int *v23; // [rsp+E0h] [rbp+37h]
  __int64 v24; // [rsp+E8h] [rbp+3Fh]

  if ( a1 )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( (unsigned int)dword_140E090F0 > 5 && tlgKeywordOn((__int64)&dword_140E090F0, 0x800000000000LL) )
    {
      v5 = *(const CHAR **)(a1 + 1112);
      v7 = *(_DWORD *)a1;
      v13 = &v7;
      v8 = *(_DWORD *)(a1 + 1120);
      v15 = &v8;
      v14 = 4LL;
      v16 = 4LL;
      tlgCreate1Sz_char((__int64)v17, v5);
      v9 = *(_DWORD *)(a1 + 84);
      v18 = &v9;
      v19 = 4LL;
      tlgCreate1Sz_wchar_t((__int64)v20, (const wchar_t *)(a1 + 4));
      v6 = *(_DWORD *)(a1 + 68);
      v21 = &v10;
      v11 = *(_DWORD *)(a1 + 1124);
      v10 = v6;
      v23 = &v11;
      v22 = 4LL;
      v24 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(&dword_140E090F0, &byte_14005377F, 0LL, 0LL, 9, v12);
    }
    if ( (Microsoft_Windows_Kernel_XDVEnableBits & 4) != 0 )
    {
      McTemplateK0dszud_EtwWriteTransfer(
        a1,
        a2,
        a3,
        *(_DWORD *)(a1 + 1120),
        "This event is sent whenever CAR attempts                                      to write a live kernel dump.",
        L"CAR_LIVE_DUMP_EVENT",
        CurrentIrql,
        *(_DWORD *)(a1 + 1124));
    }
  }
}
