/*
 * XREFs of ?IsEduModeEnabled@@YA_NXZ
 * Callers:
 *     ReportNavigationRestriction
 * Callees:
 *     __security_check_cookie
 *     _Init_thread_footer
 *     _Init_thread_header
 */

char IsEduModeEnabled(void)
{
  char v0; // al
  int pvData; // [rsp+40h] [rbp-18h] BYREF
  DWORD pcbData; // [rsp+44h] [rbp-14h] BYREF

  if ( __TSS0__1__IsEduModeEnabled__YA_NXZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                             + (unsigned int)tls_index)
                                                           + 16LL) )
  {
    Init_thread_header(&__TSS0__1__IsEduModeEnabled__YA_NXZ_4HA);
    if ( __TSS0__1__IsEduModeEnabled__YA_NXZ_4HA == -1 )
    {
      pvData = 0;
      pcbData = 4;
      if ( RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\SharedPC",
             L"EduSharedPCMode",
             0x20010010u,
             0LL,
             &pvData,
             &pcbData)
        || (v0 = 1, pvData != 1) )
      {
        v0 = 0;
      }
      `IsEduModeEnabled'::`2'::result = v0;
      Init_thread_footer(&__TSS0__1__IsEduModeEnabled__YA_NXZ_4HA);
    }
  }
  return `IsEduModeEnabled'::`2'::result;
}
