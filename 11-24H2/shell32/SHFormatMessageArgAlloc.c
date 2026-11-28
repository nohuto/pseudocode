/*
 * XREFs of SHFormatMessageArgAlloc @ 0x1800D6468
 * Callers:
 *     ?LTRPathFromPathLocalAlloc@@YAJPEBGPEAPEAG@Z @ 0x1800D5758 (-LTRPathFromPathLocalAlloc@@YAJPEBGPEAPEAG@Z.c)
 *     ?_UpdateHeaderElementValues@OperationTileHeader@@AEAAJ_KPEAUIShellItem@@1QEBUOperationTileHeaderPart@@@Z @ 0x1800D59A0 (-_UpdateHeaderElementValues@OperationTileHeader@@AEAAJ_KPEAUIShellItem@@1QEBUOperationTileHeader.c)
 *     ?SetTarget@ShellItemLink@@QEAAJPEAUIShellItem@@@Z @ 0x1800D5EA0 (-SetTarget@ShellItemLink@@QEAAJPEAUIShellItem@@@Z.c)
 *     ?SetElementPropertyPath@@YAJPEAVElement@DirectUI@@PEBUPropertyInfo@2@PEBG@Z @ 0x1800D61BC (-SetElementPropertyPath@@YAJPEAVElement@DirectUI@@PEBUPropertyInfo@2@PEBG@Z.c)
 *     ?SetElementPropertyPathFromItem@@YAJPEAVElement@DirectUI@@PEBUPropertyInfo@2@PEAUIShellItem@@W4_SIGDN@@@Z @ 0x1800D62E4 (-SetElementPropertyPathFromItem@@YAJPEAVElement@DirectUI@@PEBUPropertyInfo@2@PEAUIShellItem@@W4_.c)
 *     ?FSComboPopulateUDFOptions@CFormatEngine@@QEAAJPEAUHWND__@@H@Z @ 0x1802621B8 (-FSComboPopulateUDFOptions@CFormatEngine@@QEAAJPEAUHWND__@@H@Z.c)
 *     ?FileSysChange@@YAXPEAUHWND__@@PEAVCFormatEngine@@@Z @ 0x180262408 (-FileSysChange@@YAXPEAUHWND__@@PEAVCFormatEngine@@@Z.c)
 *     ?GetDescription@CConfirmationInterrupt@@UEAAJPEAPEAG@Z @ 0x180337410 (-GetDescription@CConfirmationInterrupt@@UEAAJPEAPEAG@Z.c)
 *     ?RuntimeClassInitialize@CByValueSingleConflictInterrupt@@QEAAJPEAUIConflictInterrupt@@@Z @ 0x180338BF0 (-RuntimeClassInitialize@CByValueSingleConflictInterrupt@@QEAAJPEAUIConflictInterrupt@@@Z.c)
 *     ?_AddStatus@CTransferConfirmation@@AEAAJXZ @ 0x180339368 (-_AddStatus@CTransferConfirmation@@AEAAJXZ.c)
 *     ?_SetupForDeleteMultiple@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z @ 0x18033BBC0 (-_SetupForDeleteMultiple@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z.c)
 *     ?AppendTextToPropertyVariantLocalized@@YAJPEBG0AEBUtagPROPVARIANT@@PEAU1@@Z @ 0x180353650 (-AppendTextToPropertyVariantLocalized@@YAJPEBG0AEBUtagPROPVARIANT@@PEAU1@@Z.c)
 *     ?_SetDescription@ConflictInterruptElement@@AEAAJPEAUIConflictInterrupt@@K@Z @ 0x1803BFCC4 (-_SetDescription@ConflictInterruptElement@@AEAAJPEAUIConflictInterrupt@@K@Z.c)
 * Callees:
 *     ResultFromLastError @ 0x180223E78 (ResultFromLastError.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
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
