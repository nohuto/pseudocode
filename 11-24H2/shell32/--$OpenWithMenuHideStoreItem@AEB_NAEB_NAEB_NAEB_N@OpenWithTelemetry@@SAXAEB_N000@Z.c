/*
 * XREFs of ??$OpenWithMenuHideStoreItem@AEB_NAEB_NAEB_NAEB_N@OpenWithTelemetry@@SAXAEB_N000@Z @ 0x18029E694
 * Callers:
 *     ?IsStoreAvailable@@YA_NXZ @ 0x1802A7418 (-IsStoreAvailable@@YA_NXZ.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x1800B7EE4 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1800E4DA4 (_tlgKeywordOn.c)
 *     ?Provider@OpenWithLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18012B724 (-Provider@OpenWithLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

char __fastcall OpenWithTelemetry::OpenWithMenuHideStoreItem<bool const &,bool const &,bool const &,bool const &>(
        char *a1,
        char *a2,
        char *a3,
        char *a4)
{
  const struct _tlgProvider_t *v8; // rax
  __int64 v9; // r10
  char v10; // cl
  char v12; // [rsp+38h] [rbp-39h] BYREF
  char v13; // [rsp+39h] [rbp-38h] BYREF
  char v14; // [rsp+3Ah] [rbp-37h] BYREF
  char v15; // [rsp+3Bh] [rbp-36h] BYREF
  __int64 v16; // [rsp+40h] [rbp-31h] BYREF
  _BYTE v17[32]; // [rsp+48h] [rbp-29h] BYREF
  char *v18; // [rsp+68h] [rbp-9h]
  __int64 v19; // [rsp+70h] [rbp-1h]
  char *v20; // [rsp+78h] [rbp+7h]
  __int64 v21; // [rsp+80h] [rbp+Fh]
  char *v22; // [rsp+88h] [rbp+17h]
  __int64 v23; // [rsp+90h] [rbp+1Fh]
  char *v24; // [rsp+98h] [rbp+27h]
  __int64 v25; // [rsp+A0h] [rbp+2Fh]
  __int64 *v26; // [rsp+A8h] [rbp+37h]
  __int64 v27; // [rsp+B0h] [rbp+3Fh]

  v8 = OpenWithLogging::Provider((__int64)a1);
  if ( *(_DWORD *)v8 > 5u )
  {
    LOBYTE(v8) = tlgKeywordOn((__int64)v8, 0x400000000000LL);
    if ( (_BYTE)v8 )
    {
      v10 = *a4;
      v13 = *a3;
      v14 = *a2;
      v15 = *a1;
      v26 = &v16;
      v24 = &v12;
      v22 = &v13;
      v20 = &v14;
      v18 = &v15;
      v12 = v10;
      v16 = 0x1000000LL;
      v27 = 8LL;
      v25 = 1LL;
      v23 = 1LL;
      v21 = 1LL;
      v19 = 1LL;
      LOBYTE(v8) = tlgWriteTransfer_EtwEventWriteTransfer(
                     v9,
                     (unsigned __int8 *)dword_1806BAEED,
                     0LL,
                     0LL,
                     7u,
                     (PEVENT_DATA_DESCRIPTOR)v17);
    }
  }
  return (char)v8;
}
