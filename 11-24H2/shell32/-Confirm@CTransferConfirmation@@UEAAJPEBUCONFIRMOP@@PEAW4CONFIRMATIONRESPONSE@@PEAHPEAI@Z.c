/*
 * XREFs of ?Confirm@CTransferConfirmation@@UEAAJPEBUCONFIRMOP@@PEAW4CONFIRMATIONRESPONSE@@PEAHPEAI@Z @ 0x180336970
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800F01B4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_FreeDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x180117480 (-_FreeDialogSettings@CTransferConfirmation@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_GetDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x180339F88 (-_GetDialogSettings@CTransferConfirmation@@AEAAJXZ.c)
 *     ?SHFusionDialogBoxParam@CConfirmationDlgBase@@IEAA_JPEAUHINSTANCE__@@PEBGPEAUHWND__@@@Z @ 0x1803FDFDC (-SHFusionDialogBoxParam@CConfirmationDlgBase@@IEAA_JPEAUHINSTANCE__@@PEBGPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CTransferConfirmation::Confirm(
        CTransferConfirmation *this,
        const struct CONFIRMOP *a2,
        enum CONFIRMATIONRESPONSE *a3,
        int *a4,
        unsigned int *a5)
{
  int DialogSettings; // edi
  unsigned int v10; // edx
  _BYTE v12[16]; // [rsp+30h] [rbp-48h] BYREF

  DialogSettings = -2147024809;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &ConflictResolution_CRUD_Open_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v12);
  *((_DWORD *)this + 58) = 0;
  if ( a2 )
  {
    if ( a3 )
    {
      *((_OWORD *)this + 5) = *(_OWORD *)a2;
      *((_OWORD *)this + 6) = *((_OWORD *)a2 + 1);
      *((_OWORD *)this + 7) = *((_OWORD *)a2 + 2);
      *((_OWORD *)this + 8) = *((_OWORD *)a2 + 3);
      *((_OWORD *)this + 9) = *((_OWORD *)a2 + 4);
      *((_OWORD *)this + 10) = *((_OWORD *)a2 + 5);
      v10 = (*((_DWORD *)this + 20) & 1) + ((*((_DWORD *)this + 20) >> 1) & 1);
      if ( v10 <= 1 && (v10 != 1 || *((_QWORD *)this + 18)) )
      {
        if ( *((_DWORD *)this + 29) > 1u )
          *((_DWORD *)this + 20) |= 0x20u;
        DialogSettings = CTransferConfirmation::_GetDialogSettings(this);
        if ( DialogSettings >= 0 )
        {
          CConfirmationDlgBase::SHFusionDialogBoxParam(
            (CTransferConfirmation *)((char *)this + 8),
            hinst,
            (const unsigned __int16 *)*((unsigned __int16 *)this + 166),
            *((HWND *)this + 20));
          *(_DWORD *)a3 = *((_DWORD *)this + 44);
          if ( a4 )
            *a4 = *((_DWORD *)this + 45);
        }
        CTransferConfirmation::_FreeDialogSettings(this);
      }
    }
  }
  *a5 = *((_DWORD *)this + 58);
  return (unsigned int)DialogSettings;
}
