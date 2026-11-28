/*
 * XREFs of ?BuildInheritHandleAttributeList@Os@Utils@Diagnostics@Microsoft@@CA?AUAttributeListAndMemory@1234@V?$span@QEAX$0?0@gsl@@@Z @ 0x180262EF0
 * Callers:
 *     ?LaunchDtDumpOutOfProc@Os@Utils@Diagnostics@Microsoft@@CAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KAEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@8@_K@Z @ 0x180266354 (-LaunchDtDumpOutOfProc@Os@Utils@Diagnostics@Microsoft@@CAJAEAV-$basic_string@_WU-$char_traits@_W.c)
 *     ?DumpPplProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x18034B44C (-DumpPplProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV-$unique_any_t@V-$unique_storage@U-$hand.c)
 * Callees:
 *     ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x180023F48 (--1-$unique_ptr@$$BY0A@PEAXU-$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ.c)
 *     ??$make_unique@$$BY0A@E$0A@@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x18015A958 (--$make_unique@$$BY0A@E$0A@@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K.c)
 *     ??$?4U?$default_delete@$$BY0A@W4byte@gsl@@@std@@$0A@@?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18016A8EC (--$-4U-$default_delete@$$BY0A@W4byte@gsl@@@std@@$0A@@-$unique_ptr@$$BY0A@W4byte@gsl@@U-$default_.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18018FC70 (--0last_error_context@wil@@QEAA@XZ.c)
 *     ??$invoke@P6APEAXPEAX@ZAEAPEAX@wistd@@YAPEAX$$QEAP6APEAXPEAX@ZAEAPEAX@Z @ 0x18018FC9C (--$invoke@P6APEAXPEAX@ZAEAPEAX@wistd@@YAPEAX$$QEAP6APEAXPEAX@ZAEAPEAX@Z.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180192F88 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DBBCC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::BuildInheritHandleAttributeList(__int64 a1, __int64 *a2)
{
  const char *v4; // r9
  const struct std::nothrow_t *v5; // rax
  const struct std::nothrow_t *v6; // rdx
  const char *v7; // r9
  _PROC_THREAD_ATTRIBUTE_LIST *v8; // rdi
  unsigned __int64 v9; // rax
  const char *v10; // r9
  void (__stdcall *v12)(LPPROC_THREAD_ATTRIBUTE_LIST); // [rsp+48h] [rbp-18h] BYREF
  _BYTE v13[16]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  ULONG_PTR Size; // [rsp+90h] [rbp+30h] BYREF
  void *v16; // [rsp+98h] [rbp+38h] BYREF

  Size = 0LL;
  if ( !InitializeProcThreadAttributeList(0LL, 1u, 0, &Size) && GetLastError() != 122 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xE5E,
      (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
      v4);
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  v5 = (const struct std::nothrow_t *)std::make_unique<unsigned char [0],0>(&v16, Size);
  std::unique_ptr<enum gsl::byte [0]>::operator=<std::default_delete<enum gsl::byte [0]>,0>((void **)a1, v5);
  std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v16, v6);
  if ( !InitializeProcThreadAttributeList(*(LPPROC_THREAD_ATTRIBUTE_LIST *)a1, 1u, 0, &Size) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xE68,
      (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
      v7);
  v8 = *(_PROC_THREAD_ATTRIBUTE_LIST **)a1;
  if ( *(_QWORD *)(a1 + 8) )
  {
    v16 = *(void **)(a1 + 8);
    wil::last_error_context::last_error_context((wil::last_error_context *)v13);
    v12 = DeleteProcThreadAttributeList;
    wistd::invoke<void * (*)(void *),void * &>((__int64 (__fastcall **)(_QWORD))&v12, &v16);
    wil::last_error_context::~last_error_context((wil::last_error_context *)v13);
  }
  *(_QWORD *)(a1 + 8) = v8;
  v9 = *a2;
  if ( (unsigned __int64)*a2 >= 0x1FFFFFFFFFFFFFFFLL )
  {
    LODWORD(v9) = _o_terminate(0x1FFFFFFFFFFFFFFFLL);
    __debugbreak();
  }
  if ( !UpdateProcThreadAttribute(v8, 0, 0x20002uLL, (PVOID)a2[1], (unsigned int)(8 * v9), 0LL, 0LL) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xE74,
      (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
      v10);
  return a1;
}
