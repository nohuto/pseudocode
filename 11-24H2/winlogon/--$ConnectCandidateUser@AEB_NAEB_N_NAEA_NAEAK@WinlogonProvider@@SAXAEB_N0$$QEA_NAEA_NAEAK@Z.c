/*
 * XREFs of ??$ConnectCandidateUser@AEB_NAEB_N_NAEA_NAEAK@WinlogonProvider@@SAXAEB_N0$$QEA_NAEA_NAEAK@Z @ 0x140076924
 * Callers:
 *     ?AttemptAADConnect@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX_NU_LUID@@1@Z @ 0x140076FA4 (-AttemptAADConnect@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX_NU_LUID@@1@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x14002D730 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x140031680 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     ?Provider@WinlogonProvider@@SAPEBU_tlgProvider_t@@XZ @ 0x140037010 (-Provider@WinlogonProvider@@SAPEBU_tlgProvider_t@@XZ.c)
 *     __security_check_cookie @ 0x140065C90 (__security_check_cookie.c)
 *     WLGetTSActivityId @ 0x14006B9B0 (WLGetTSActivityId.c)
 */

char __fastcall WinlogonProvider::ConnectCandidateUser<bool const &,bool const &,bool,bool &,unsigned long &>(
        char *a1,
        char *a2,
        char *a3,
        char *a4,
        int *a5)
{
  const struct _tlgProvider_t *v9; // rax
  __int64 v10; // r10
  char v12; // [rsp+38h] [rbp-61h] BYREF
  char v13; // [rsp+39h] [rbp-60h] BYREF
  char v14; // [rsp+3Ah] [rbp-5Fh] BYREF
  char v15; // [rsp+3Bh] [rbp-5Eh] BYREF
  int v16; // [rsp+3Ch] [rbp-5Dh] BYREF
  __int64 v17; // [rsp+40h] [rbp-59h] BYREF
  GUID v18; // [rsp+48h] [rbp-51h] BYREF
  _BYTE v19[32]; // [rsp+58h] [rbp-41h] BYREF
  char *v20; // [rsp+78h] [rbp-21h]
  __int64 v21; // [rsp+80h] [rbp-19h]
  char *v22; // [rsp+88h] [rbp-11h]
  __int64 v23; // [rsp+90h] [rbp-9h]
  char *v24; // [rsp+98h] [rbp-1h]
  __int64 v25; // [rsp+A0h] [rbp+7h]
  char *v26; // [rsp+A8h] [rbp+Fh]
  __int64 v27; // [rsp+B0h] [rbp+17h]
  int *v28; // [rsp+B8h] [rbp+1Fh]
  __int64 v29; // [rsp+C0h] [rbp+27h]
  __int64 *v30; // [rsp+C8h] [rbp+2Fh]
  __int64 v31; // [rsp+D0h] [rbp+37h]

  v18 = 0LL;
  WLGetTSActivityId(&v18);
  v9 = WinlogonProvider::Provider();
  if ( *(_DWORD *)v9 > 5u )
  {
    LOBYTE(v9) = tlgKeywordOn((__int64)v9, 0x800000000000LL);
    if ( (_BYTE)v9 )
    {
      v17 = 0x1000000LL;
      v31 = 8LL;
      v29 = 4LL;
      v16 = *a5;
      v12 = *a4;
      v13 = *a3;
      v14 = *a2;
      v15 = *a1;
      v30 = &v17;
      v28 = &v16;
      v26 = &v12;
      v24 = &v13;
      v22 = &v14;
      v20 = &v15;
      v27 = 1LL;
      v25 = 1LL;
      v23 = 1LL;
      v21 = 1LL;
      LOBYTE(v9) = tlgWriteTransfer_EtwEventWriteTransfer(
                     v10,
                     byte_1400CC679,
                     &v18,
                     0LL,
                     8u,
                     (PEVENT_DATA_DESCRIPTOR)v19);
    }
  }
  return (char)v9;
}
