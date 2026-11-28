/*
 * XREFs of ?_SetShouldApplicationRestart@NotesManager@@CAJ_N@Z @ 0x18009FFBC
 * Callers:
 *     ?OnApplicationStateChanged@NotesManager@@EEAAJPEBGW4PLM_STATE_CHANGE@@@Z @ 0x180277450 (-OnApplicationStateChanged@NotesManager@@EEAAJPEBGW4PLM_STATE_CHANGE@@@Z.c)
 * Callees:
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800A01C0 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800A8C48 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180106EE8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_SetShouldApplicationRestart(unsigned __int8 a1)
{
  HKEY *phkResult; // rax
  unsigned __int32 Key; // eax
  unsigned int v3; // ebx
  LSTATUS v4; // eax
  unsigned int lpData; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int Data; // [rsp+60h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+68h] [rbp+10h] BYREF

  hKey = 0LL;
  Data = a1;
  phkResult = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
  Key = RegCreateKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\PenWorkspace\\Notes",
          0,
          0LL,
          0,
          0xF003Fu,
          0LL,
          phkResult,
          0LL);
  if ( Key )
  {
    v3 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0xDFF,
           (unsigned int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
           (const char *)Key,
           lpData);
    if ( hKey )
      RegCloseKey(hKey);
  }
  else
  {
    v4 = RegSetValueExW(hKey, L"LaunchOnNextUserSession", 0, 4u, (const BYTE *)&Data, 4u);
    v3 = v4;
    if ( v4 > 0 )
      v3 = (unsigned __int16)v4 | 0x80070000;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
  }
  return v3;
}
