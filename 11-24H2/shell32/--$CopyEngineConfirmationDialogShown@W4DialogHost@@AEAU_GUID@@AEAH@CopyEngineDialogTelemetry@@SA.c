/*
 * XREFs of ??$CopyEngineConfirmationDialogShown@W4DialogHost@@AEAU_GUID@@AEAH@CopyEngineDialogTelemetry@@SAX$$QEAW4DialogHost@@AEAU_GUID@@AEAH@Z @ 0x1803FD068
 * Callers:
 *     ?ApplyTheme@CConfirmationDlgBase@@AEAAXPEAUHWND__@@_N@Z @ 0x1803FD460 (-ApplyTheme@CConfirmationDlgBase@@AEAAXPEAUHWND__@@_N@Z.c)
 * Callees:
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x1800A979C (-Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x1800B7EE4 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1800E4DA4 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

char __fastcall CopyEngineDialogTelemetry::CopyEngineConfirmationDialogShown<enum DialogHost,_GUID &,int &>(
        int *a1,
        __int128 *a2,
        int *a3)
{
  const struct _tlgProvider_t *v6; // rax
  __int64 v7; // r10
  int v8; // ecx
  __int128 v9; // xmm0
  int v11; // [rsp+38h] [rbp-39h] BYREF
  int v12; // [rsp+3Ch] [rbp-35h] BYREF
  __int64 v13; // [rsp+40h] [rbp-31h] BYREF
  __int128 v14; // [rsp+48h] [rbp-29h] BYREF
  _BYTE v15[32]; // [rsp+58h] [rbp-19h] BYREF
  int *v16; // [rsp+78h] [rbp+7h]
  __int64 v17; // [rsp+80h] [rbp+Fh]
  __int128 *v18; // [rsp+88h] [rbp+17h]
  __int64 v19; // [rsp+90h] [rbp+1Fh]
  int *v20; // [rsp+98h] [rbp+27h]
  __int64 v21; // [rsp+A0h] [rbp+2Fh]
  __int64 *v22; // [rsp+A8h] [rbp+37h]
  __int64 v23; // [rsp+B0h] [rbp+3Fh]

  v6 = FileExplorerLogging::Provider((__int64)a1);
  if ( *(_DWORD *)v6 > 5u )
  {
    LOBYTE(v6) = tlgKeywordOn((__int64)v6, 0x400000000000LL);
    if ( (_BYTE)v6 )
    {
      v8 = *a3;
      v9 = *a2;
      v12 = *a1;
      v11 = v8;
      v22 = &v13;
      v13 = 0x2000000LL;
      v20 = &v11;
      v18 = &v14;
      v16 = &v12;
      v14 = v9;
      v23 = 8LL;
      v21 = 4LL;
      v19 = 16LL;
      v17 = 4LL;
      LOBYTE(v6) = tlgWriteTransfer_EtwEventWriteTransfer(
                     v7,
                     (unsigned __int8 *)dword_1806C0F10,
                     0LL,
                     0LL,
                     6u,
                     (PEVENT_DATA_DESCRIPTOR)v15);
    }
  }
  return (char)v6;
}
