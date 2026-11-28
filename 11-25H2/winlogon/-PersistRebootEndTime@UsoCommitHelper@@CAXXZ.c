/*
 * XREFs of ?PersistRebootEndTime@UsoCommitHelper@@CAXXZ @ 0x14000B4D4
 * Callers:
 *     ?IsShutdownAfterUpdateSetAndClearKey@UsoCommitHelper@@SAJPEAHPEAW4tagShutdownScenarios@@@Z @ 0x14000B1AC (-IsShutdownAfterUpdateSetAndClearKey@UsoCommitHelper@@SAJPEAHPEAW4tagShutdownScenarios@@@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x14000B6BC (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1400752F0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=1
void UsoCommitHelper::PersistRebootEndTime(void)
{
  int v0; // esi
  unsigned __int32 ValueW; // eax
  int v2; // ebx
  HKEY v3; // rdi
  DWORD LastError; // ebx
  __int64 v5; // rdx
  unsigned int phkResult; // [rsp+20h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  int Data; // [rsp+70h] [rbp+30h] BYREF
  HKEY pcbData; // [rsp+78h] [rbp+38h] BYREF
  HKEY hKey; // [rsp+80h] [rbp+40h] BYREF

  v0 = 0;
  hKey = 0LL;
  ValueW = RegOpenKeyExW(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\WindowsUpdate\\UX\\RebootDowntime",
             0,
             0x20019u,
             &hKey);
  if ( ValueW - 2 <= 1 )
  {
    if ( hKey )
      RegCloseKey(hKey);
    return;
  }
  if ( ValueW )
  {
    v5 = 266LL;
    goto LABEL_4;
  }
  Data = 0;
  LODWORD(pcbData) = 4;
  ValueW = RegGetValueW(hKey, 0LL, L"FirstLogonAfterUpdateFlag", 0x18u, 0LL, &Data, (LPDWORD)&pcbData);
  if ( ValueW == 2 )
  {
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
    return;
  }
  if ( ValueW )
  {
    v5 = 284LL;
LABEL_4:
    v2 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)v5,
           (unsigned int)"onecore\\enduser\\windowsupdate\\muse\\orchestrator\\api\\usocommithelperlib\\usocommithelper.cpp",
           (const char *)ValueW,
           phkResult);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
    if ( v2 < 0 )
      return;
    goto LABEL_11;
  }
  v0 = Data;
  v3 = hKey;
  if ( hKey )
  {
    LastError = GetLastError();
    RegCloseKey(v3);
    SetLastError(LastError);
  }
LABEL_11:
  if ( v0 )
  {
    pcbData = 0LL;
    GetSystemTimeAsFileTime((LPFILETIME)&pcbData);
    hKey = pcbData;
    RegSetKeyValueW(
      HKEY_LOCAL_MACHINE,
      L"SOFTWARE\\Microsoft\\WindowsUpdate\\UX\\RebootDowntime",
      L"EndTime",
      0xBu,
      &hKey,
      8u);
    Data = 0;
    RegSetKeyValueW(
      HKEY_LOCAL_MACHINE,
      L"SOFTWARE\\Microsoft\\WindowsUpdate\\UX\\RebootDowntime",
      L"FirstLogonAfterUpdateFlag",
      4u,
      &Data,
      4u);
  }
}
