/*
 * XREFs of SHFormatMessageArgAlloc
 * Callers:
 *     ?_AddStatus@CTransferConfirmation@@AEAAJXZ
 *     ?_SetDescription@ConflictInterruptElement@@AEAAJPEAUIConflictInterrupt@@K@Z
 *     ?_SetupForDeleteMultiple@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z
 *     ?_UpdateHeaderElementValues@OperationTileHeader@@AEAAJ_KPEAUIShellItem@@1QEBUOperationTileHeaderPart@@@Z
 *     ?AppendTextToPropertyVariantLocalized@@YAJPEBG0AEBUtagPROPVARIANT@@PEAU1@@Z
 *     ?FileSysChange@@YAXPEAUHWND__@@PEAVCFormatEngine@@@Z
 *     ?FSComboPopulateUDFOptions@CFormatEngine@@QEAAJPEAUHWND__@@H@Z
 *     ?GetDescription@CConfirmationInterrupt@@UEAAJPEAPEAG@Z
 *     ?LTRPathFromPathLocalAlloc@@YAJPEBGPEAPEAG@Z
 *     ?RuntimeClassInitialize@CByValueSingleConflictInterrupt@@QEAAJPEAUIConflictInterrupt@@@Z
 *     ?SetElementPropertyPath@@YAJPEAVElement@DirectUI@@PEBUPropertyInfo@2@PEBG@Z
 *     ?SetElementPropertyPathFromItem@@YAJPEAVElement@DirectUI@@PEBUPropertyInfo@2@PEAUIShellItem@@W4_SIGDN@@@Z
 *     ?SetTarget@ShellItemLink@@QEAAJPEAUIShellItem@@@Z
 * Callees:
 *     __security_check_cookie
 *     ResultFromLastError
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
  {
    return (unsigned int)ResultFromLastError();
  }
  return v5;
}
