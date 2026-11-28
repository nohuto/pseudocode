/*
 * XREFs of SHFormatMessageArgAlloc @ 0x1800B1C18
 * Callers:
 *     ?LTRPathFromPathLocalAlloc@@YAJPEBGPEAPEAG@Z @ 0x1800B0F08 (-LTRPathFromPathLocalAlloc@@YAJPEBGPEAPEAG@Z.c)
 *     ?_UpdateHeaderElementValues@OperationTileHeader@@AEAAJ_KPEAUIShellItem@@1QEBUOperationTileHeaderPart@@@Z @ 0x1800B1150 (-_UpdateHeaderElementValues@OperationTileHeader@@AEAAJ_KPEAUIShellItem@@1QEBUOperationTileHeader.c)
 *     ?SetTarget@ShellItemLink@@QEAAJPEAUIShellItem@@@Z @ 0x1800B1650 (-SetTarget@ShellItemLink@@QEAAJPEAUIShellItem@@@Z.c)
 *     ?SetElementPropertyPath@@YAJPEAVElement@DirectUI@@PEBUPropertyInfo@2@PEBG@Z @ 0x1800B196C (-SetElementPropertyPath@@YAJPEAVElement@DirectUI@@PEBUPropertyInfo@2@PEBG@Z.c)
 *     ?SetElementPropertyPathFromItem@@YAJPEAVElement@DirectUI@@PEBUPropertyInfo@2@PEAUIShellItem@@W4_SIGDN@@@Z @ 0x1800B1A94 (-SetElementPropertyPathFromItem@@YAJPEAVElement@DirectUI@@PEBUPropertyInfo@2@PEAUIShellItem@@W4_.c)
 *     ?FSComboPopulateUDFOptions@CFormatEngine@@QEAAJPEAUHWND__@@H@Z @ 0x18025EAD8 (-FSComboPopulateUDFOptions@CFormatEngine@@QEAAJPEAUHWND__@@H@Z.c)
 *     ?FileSysChange@@YAXPEAUHWND__@@PEAVCFormatEngine@@@Z @ 0x18025ED28 (-FileSysChange@@YAXPEAUHWND__@@PEAVCFormatEngine@@@Z.c)
 *     ?GetDescription@CConfirmationInterrupt@@UEAAJPEAPEAG@Z @ 0x18033E9A0 (-GetDescription@CConfirmationInterrupt@@UEAAJPEAPEAG@Z.c)
 *     ?RuntimeClassInitialize@CByValueSingleConflictInterrupt@@QEAAJPEAUIConflictInterrupt@@@Z @ 0x180340180 (-RuntimeClassInitialize@CByValueSingleConflictInterrupt@@QEAAJPEAUIConflictInterrupt@@@Z.c)
 *     ?_AddStatus@CTransferConfirmation@@AEAAJXZ @ 0x1803408F8 (-_AddStatus@CTransferConfirmation@@AEAAJXZ.c)
 *     ?_SetupForDeleteMultiple@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z @ 0x180343150 (-_SetupForDeleteMultiple@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z.c)
 *     ?AppendTextToPropertyVariantLocalized@@YAJPEBG0AEBUtagPROPVARIANT@@PEAU1@@Z @ 0x18035ABE0 (-AppendTextToPropertyVariantLocalized@@YAJPEBG0AEBUtagPROPVARIANT@@PEAU1@@Z.c)
 *     ?_SetDescription@ConflictInterruptElement@@AEAAJPEAUIConflictInterrupt@@K@Z @ 0x1803C7B64 (-_SetDescription@ConflictInterruptElement@@AEAAJPEAUIConflictInterrupt@@K@Z.c)
 * Callees:
 *     ResultFromLastError @ 0x180220CB8 (ResultFromLastError.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 SHFormatMessageArgAlloc(int a1, const void *a2, DWORD a3, DWORD a4, WCHAR *a5, ...)
{
  unsigned int v5; // ebx
  va_list v7; // [rsp+40h] [rbp-18h] BYREF
  va_list va; // [rsp+88h] [rbp+30h] BYREF

  va_start(va, a5);
  v5 = 0;
  va_copy(v7, va);
  if ( !FormatMessageW(a1 | 0x100, a2, a3, a4, a5, 0, &v7) )
    return (unsigned int)ResultFromLastError();
  return v5;
}
