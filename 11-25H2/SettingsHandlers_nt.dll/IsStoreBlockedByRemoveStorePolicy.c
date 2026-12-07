/*
 * XREFs of ?IsStoreBlockedByRemoveStorePolicy@@YA_NXZ
 * Callers:
 *     ?GetStorePolicy@Policy@CreativeFramework@@YA?AW4StorePolicy@12@XZ
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 *     _Init_thread_footer
 *     _Init_thread_header
 */

char __fastcall IsStoreBlockedByRemoveStorePolicy(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  char v4; // bl
  __int64 v5; // rdi
  bool v6; // al
  bool v7; // al
  unsigned int v8; // r9d
  unsigned int v9; // r9d
  unsigned int v10; // r9d
  DWORD pdwValue; // [rsp+40h] [rbp+10h] BYREF

  v4 = 1;
  v5 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  if ( __TSS0__1__IsStoreBlockedByRemoveStorePolicy__YA_NXZ_4HA > *(_DWORD *)(v5 + 4) )
  {
    Init_thread_header(&__TSS0__1__IsStoreBlockedByRemoveStorePolicy__YA_NXZ_4HA);
    if ( __TSS0__1__IsStoreBlockedByRemoveStorePolicy__YA_NXZ_4HA == -1 )
    {
      pdwValue = 0;
      v6 = SLGetWindowsInformationDWORD(L"WindowsStore-Enabled", &pdwValue) >= 0 && !pdwValue;
      `IsStoreBlockedByRemoveStorePolicy'::`2'::disableResult = v6;
      Init_thread_footer(&__TSS0__1__IsStoreBlockedByRemoveStorePolicy__YA_NXZ_4HA);
    }
  }
  if ( `IsStoreBlockedByRemoveStorePolicy'::`2'::disableResult )
  {
    return v4;
  }
  if ( __TSS1__6__IsStoreBlockedByRemoveStorePolicy__YA_NXZ_4HA > *(_DWORD *)(v5 + 4) )
  {
    Init_thread_header(&__TSS1__6__IsStoreBlockedByRemoveStorePolicy__YA_NXZ_4HA);
    if ( __TSS1__6__IsStoreBlockedByRemoveStorePolicy__YA_NXZ_4HA == -1 )
    {
      pdwValue = 0;
      v7 = SLGetWindowsInformationDWORD(L"InstallAgent-AllowGPOForBlockingStore", &pdwValue) >= 0 && pdwValue;
      `IsStoreBlockedByRemoveStorePolicy'::`7'::allowGPOResult = v7;
      Init_thread_footer(&__TSS1__6__IsStoreBlockedByRemoveStorePolicy__YA_NXZ_4HA);
    }
  }
  if ( `IsStoreBlockedByRemoveStorePolicy'::`7'::allowGPOResult )
  {
    pdwValue = 0;
    if ( ((int)SHRegGetBOOLWithREGSAM(
                 HKEY_LOCAL_MACHINE,
                 L"Software\\Policies\\Microsoft\\WindowsStore",
                 L"RemoveWindowsStore",
                 a4,
                 (int *)&pdwValue) < 0
       || !pdwValue)
      && ((int)SHRegGetBOOLWithREGSAM(
                 HKEY_CURRENT_USER,
                 L"Software\\Policies\\Microsoft\\WindowsStore",
                 L"RemoveWindowsStore",
                 v8,
                 (int *)&pdwValue) < 0
       || !pdwValue)
      && ((int)SHRegGetBOOLWithREGSAM(
                 HKEY_LOCAL_MACHINE,
                 L"Software\\Policies\\Microsoft\\WindowsStore",
                 L"DisableStoreApps",
                 v9,
                 (int *)&pdwValue) < 0
       || !pdwValue)
      && ((int)SHRegGetBOOLWithREGSAM(
                 HKEY_CURRENT_USER,
                 L"Software\\Policies\\Microsoft\\WindowsStore",
                 L"DisableStoreApps",
                 v10,
                 (int *)&pdwValue) < 0
       || !pdwValue) )
    {
      return 0;
    }
    return v4;
  }
  return 0;
}
