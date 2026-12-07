/*
 * XREFs of GetSettingsEnvironmentInstance
 * Callers:
 *     ??$MakeAndInitialize@VCPCSettingsEnum@@V1@AEAW4SCOPE_ITEM_FLAGS@@AEA_NAEAW4Type@PCSetting@@@Details@WRL@Microsoft@@YAJPEAPEAVCPCSettingsEnum@@AEAW4SCOPE_ITEM_FLAGS@@AEA_NAEAW4Type@PCSetting@@@Z
 *     ?_IsPCSettingsEnabled@CPCSettingsFolder@@AEAA_NXZ
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetSettingsEnvironmentInstance(_QWORD *a1)
{
  HMODULE Library; // rax
  const char *v3; // r9
  HMODULE v4; // rbx
  __int64 v5; // rdx
  FARPROC ProcAddress; // rax
  unsigned int LastError; // ebx
  int v8; // eax
  unsigned int v9; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HMODULE v12; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  Library = LoadLibraryExW(L"SettingsEnvironment.Desktop.dll", 0LL, 0x800u);
  v4 = Library;
  v12 = Library;
  if ( !Library )
  {
    v5 = 1550LL;
LABEL_5:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v5,
                  (__int64)"shell\\shell32\\pcsettingsfolder.cpp",
                  v3);
    goto LABEL_9;
  }
  ProcAddress = GetProcAddress(Library, "GetDesktopSettingsEnvironment");
  if ( !ProcAddress )
  {
    v5 = 1553LL;
    goto LABEL_5;
  }
  v8 = ProcAddress(a1);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1555LL,
      (__int64)"shell\\shell32\\pcsettingsfolder.cpp",
      (const char *)(unsigned int)v8);
    FreeLibrary(v4);
    return v9;
  }
  v12 = 0LL;
  LastError = 0;
LABEL_9:
  wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(&v12);
  return LastError;
}
