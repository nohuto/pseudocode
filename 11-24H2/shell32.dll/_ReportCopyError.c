/*
 * XREFs of ?_ReportCopyError@@YAXPEAUHWND__@@PEBGJ@Z
 * Callers:
 *     ?ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z
 * Callees:
 *     ?CreateInstance@?$CComCreator@V?$CComObject@VCTransferConfirmationProxy@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

void __fastcall _ReportCopyError(HWND a1, const unsigned __int16 *a2)
{
  __int64 v3; // rcx
  __int64 v4; // [rsp+30h] [rbp-29h] BYREF
  _DWORD v5[3]; // [rsp+40h] [rbp-19h] BYREF
  __int128 v6; // [rsp+4Ch] [rbp-Dh]
  int v7; // [rsp+5Ch] [rbp+3h]
  _BYTE v8[48]; // [rsp+60h] [rbp+7h] BYREF
  HWND v9; // [rsp+90h] [rbp+37h]
  int v10; // [rsp+A0h] [rbp+47h] BYREF
  int v11; // [rsp+A4h] [rbp+4Bh] BYREF

  v5[0] = 0;
  v5[2] = 0;
  v5[1] = 2;
  v6 = STCONFIRM_UNEXPECTED_ERROR;
  v7 = 1;
  memset_0(v8, 0, 0x40uLL);
  v10 = 0;
  v11 = 0;
  v4 = 0LL;
  v9 = a1;
  if ( (int)ATL::CComCreator<ATL::CComObject<CTransferConfirmationProxy>>::CreateInstance(
              v3,
              (__int64)&GUID_14cc750c_7b0b_43dc_910e_b687f84e7c3b,
              &v4) >= 0 )
  {
    (*(void (__fastcall **)(__int64, _DWORD *, int *, int *))(*(_QWORD *)v4 + 24LL))(v4, v5, &v11, &v10);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
}
