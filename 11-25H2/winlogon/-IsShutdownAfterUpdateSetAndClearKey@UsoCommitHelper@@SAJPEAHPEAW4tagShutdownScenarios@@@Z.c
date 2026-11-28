/*
 * XREFs of ?IsShutdownAfterUpdateSetAndClearKey@UsoCommitHelper@@SAJPEAHPEAW4tagShutdownScenarios@@@Z @ 0x14000B1AC
 * Callers:
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140058E80 (-WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x14000ABB8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PersistRebootEndTime@UsoCommitHelper@@CAXXZ @ 0x14000B4D4 (-PersistRebootEndTime@UsoCommitHelper@@CAXXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x14000B6BC (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?RemoveCommitStatusKey@UsoCommitHelper@@CAJXZ @ 0x14000B6E0 (-RemoveCommitStatusKey@UsoCommitHelper@@CAJXZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1400752F0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UsoCommitHelper::IsShutdownAfterUpdateSetAndClearKey(int *a1, enum tagShutdownScenarios *a2)
{
  int v4; // edi
  int v5; // esi
  unsigned __int32 ValueW; // eax
  int v7; // ebx
  int v8; // r15d
  unsigned __int32 v9; // eax
  __int64 v11; // rdx
  HKEY v12; // r14
  DWORD LastError; // ebx
  HKEY v14; // r14
  DWORD v15; // ebx
  __int64 v16; // rdx
  __int64 v17; // rdx
  unsigned int phkResult; // [rsp+20h] [rbp-20h]
  unsigned int phkResulta; // [rsp+20h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  int pvData; // [rsp+88h] [rbp+48h] BYREF
  DWORD pcbData; // [rsp+90h] [rbp+50h] BYREF
  HKEY hKey; // [rsp+98h] [rbp+58h] BYREF

  v4 = 0;
  *(_DWORD *)a2 = 0;
  v5 = 0;
  hKey = 0LL;
  ValueW = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\WindowsUpdate\\CommitStatus", 0, 0x20019u, &hKey);
  if ( ValueW - 2 <= 1 )
  {
    if ( hKey )
      RegCloseKey(hKey);
    goto LABEL_5;
  }
  if ( ValueW )
  {
    v16 = 266LL;
  }
  else
  {
    pvData = 0;
    pcbData = 4;
    ValueW = RegGetValueW(hKey, 0LL, L"NoCommit", 0x18u, 0LL, &pvData, &pcbData);
    if ( ValueW == 2 )
    {
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      goto LABEL_5;
    }
    if ( !ValueW )
    {
      v5 = pvData;
      v12 = hKey;
      if ( hKey )
      {
        LastError = GetLastError();
        RegCloseKey(v12);
        SetLastError(LastError);
      }
      goto LABEL_5;
    }
    v16 = 284LL;
  }
  v7 = wil::details::in1diag3::Return_Win32(
         retaddr,
         (void *)v16,
         (unsigned int)"onecore\\enduser\\windowsupdate\\muse\\orchestrator\\api\\usocommithelperlib\\usocommithelper.cpp",
         (const char *)ValueW,
         phkResult);
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
  if ( v7 < 0 )
  {
    v11 = 124LL;
    goto LABEL_16;
  }
LABEL_5:
  v8 = 0;
  hKey = 0LL;
  v9 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\WindowsUpdate\\CommitStatus", 0, 0x20019u, &hKey);
  if ( v9 - 2 <= 1 )
  {
    if ( hKey )
      RegCloseKey(hKey);
    goto LABEL_9;
  }
  if ( v9 )
  {
    v17 = 266LL;
  }
  else
  {
    pvData = 0;
    pcbData = 4;
    v9 = RegGetValueW(hKey, 0LL, L"UpdateAndShutdown", 0x18u, 0LL, &pvData, &pcbData);
    if ( v9 == 2 )
    {
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      goto LABEL_9;
    }
    if ( !v9 )
    {
      v8 = pvData;
      v14 = hKey;
      if ( hKey )
      {
        v15 = GetLastError();
        RegCloseKey(v14);
        SetLastError(v15);
      }
      goto LABEL_9;
    }
    v17 = 284LL;
  }
  v7 = wil::details::in1diag3::Return_Win32(
         retaddr,
         (void *)v17,
         (unsigned int)"onecore\\enduser\\windowsupdate\\muse\\orchestrator\\api\\usocommithelperlib\\usocommithelper.cpp",
         (const char *)v9,
         phkResulta);
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
  if ( v7 < 0 )
  {
    v11 = 127LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"onecore\\enduser\\windowsupdate\\muse\\orchestrator\\api\\usocommithelperlib\\usocommithelper.cpp",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
LABEL_9:
  v7 = UsoCommitHelper::RemoveCommitStatusKey();
  if ( v7 < 0 )
  {
    v11 = 130LL;
    goto LABEL_16;
  }
  if ( v8 == 1 )
  {
    *(_DWORD *)a2 = 1;
    v4 = 1;
  }
  if ( v5 == 1 )
    *(_DWORD *)a2 = 2;
  UsoCommitHelper::PersistRebootEndTime();
  *a1 = v4;
  return 0LL;
}
