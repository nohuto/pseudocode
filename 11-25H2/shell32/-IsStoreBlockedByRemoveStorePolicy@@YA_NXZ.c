/*
 * XREFs of ?IsStoreBlockedByRemoveStorePolicy@@YA_NXZ @ 0x1801C9F38
 * Callers:
 *     ?IsStoreAvailable@@YA_NXZ @ 0x1802A8D28 (-IsStoreAvailable@@YA_NXZ.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800CF120 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ??R_lambda_e279bc81aea31a3dd46ec849f00e1c44_@@QEBA@XZ @ 0x1801F2984 (--R_lambda_e279bc81aea31a3dd46ec849f00e1c44_@@QEBA@XZ.c)
 *     ??R_lambda_99d8840c486b1d1ec1f27cc0c2a035e2_@@QEBA@XZ @ 0x1801F8CEC (--R_lambda_99d8840c486b1d1ec1f27cc0c2a035e2_@@QEBA@XZ.c)
 *     _Init_thread_footer @ 0x1802336E8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180233750 (_Init_thread_header.c)
 */

// Hidden C++ exception states: #wind=2
char IsStoreBlockedByRemoveStorePolicy(void)
{
  __int64 v0; // rdi
  char v1; // bl
  int v3; // [rsp+40h] [rbp+8h] BYREF

  v0 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  if ( __TSS0__1__IsStoreBlockedByRemoveStorePolicy__YA_NXZ_4HA > *(_DWORD *)(v0 + 16) )
  {
    Init_thread_header(&__TSS0__1__IsStoreBlockedByRemoveStorePolicy__YA_NXZ_4HA);
    if ( __TSS0__1__IsStoreBlockedByRemoveStorePolicy__YA_NXZ_4HA == -1 )
    {
      `IsStoreBlockedByRemoveStorePolicy'::`2'::disableResult = _lambda_99d8840c486b1d1ec1f27cc0c2a035e2_::operator()();
      Init_thread_footer(&__TSS0__1__IsStoreBlockedByRemoveStorePolicy__YA_NXZ_4HA);
    }
  }
  v1 = 0;
  if ( `IsStoreBlockedByRemoveStorePolicy'::`2'::disableResult )
    return 1;
  if ( __TSS1__6__IsStoreBlockedByRemoveStorePolicy__YA_NXZ_4HA > *(_DWORD *)(v0 + 16) )
  {
    Init_thread_header(&__TSS1__6__IsStoreBlockedByRemoveStorePolicy__YA_NXZ_4HA);
    if ( __TSS1__6__IsStoreBlockedByRemoveStorePolicy__YA_NXZ_4HA == -1 )
    {
      `IsStoreBlockedByRemoveStorePolicy'::`7'::allowGPOResult = _lambda_e279bc81aea31a3dd46ec849f00e1c44_::operator()();
      Init_thread_footer(&__TSS1__6__IsStoreBlockedByRemoveStorePolicy__YA_NXZ_4HA);
    }
  }
  if ( !`IsStoreBlockedByRemoveStorePolicy'::`7'::allowGPOResult )
    return 0;
  v3 = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_LOCAL_MACHINE,
              L"Software\\Policies\\Microsoft\\WindowsStore",
              L"RemoveWindowsStore",
              0,
              &v3) >= 0 )
  {
    if ( v3 )
      return 1;
  }
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"Software\\Policies\\Microsoft\\WindowsStore",
              L"RemoveWindowsStore",
              0,
              &v3) >= 0
    && v3
    || (int)SHRegGetBOOLWithREGSAM(
              HKEY_LOCAL_MACHINE,
              L"Software\\Policies\\Microsoft\\WindowsStore",
              L"DisableStoreApps",
              0,
              &v3) >= 0
    && v3 )
  {
    return 1;
  }
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"Software\\Policies\\Microsoft\\WindowsStore",
              L"DisableStoreApps",
              0,
              &v3) >= 0 )
  {
    if ( v3 )
      return 1;
  }
  return v1;
}
