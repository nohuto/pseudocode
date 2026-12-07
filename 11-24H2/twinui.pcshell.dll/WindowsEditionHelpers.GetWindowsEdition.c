/*
 * XREFs of ?GetWindowsEdition@WindowsEditionHelpers@@YAKXZ
 * Callers:
 *     ??R_lambda_32a16802dc2acd5fc9b6056989a84251_@@QEBA?AV?$optional@UAssistantAppExtension@@@std@@AEBV?$vector@UAssistantAppExtension@@V?$allocator@UAssistantAppExtension@@@std@@@2@@Z
 * Callees:
 *     _Init_thread_footer
 *     _Init_thread_header
 */

__int64 __fastcall WindowsEditionHelpers::GetWindowsEdition(WindowsEditionHelpers *this)
{
  DWORD pdwReturnedProductType; // [rsp+40h] [rbp+8h] BYREF

  if ( __TSS0__1__GetWindowsEdition_WindowsEditionHelpers__YAKXZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                                   + (unsigned int)tls_index)
                                                                                 + 16LL) )
  {
    Init_thread_header(&__TSS0__1__GetWindowsEdition_WindowsEditionHelpers__YAKXZ_4HA);
    if ( __TSS0__1__GetWindowsEdition_WindowsEditionHelpers__YAKXZ_4HA == -1 )
    {
      pdwReturnedProductType = 0;
      GetProductInfo(0xAu, 0, 0, 0, &pdwReturnedProductType);
      `WindowsEditionHelpers::GetWindowsEdition'::`2'::s_productEdition = pdwReturnedProductType;
      Init_thread_footer(&__TSS0__1__GetWindowsEdition_WindowsEditionHelpers__YAKXZ_4HA);
    }
  }
  return (unsigned int)`WindowsEditionHelpers::GetWindowsEdition'::`2'::s_productEdition;
}
