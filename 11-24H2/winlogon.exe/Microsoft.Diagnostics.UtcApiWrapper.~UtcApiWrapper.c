/*
 * XREFs of ??1UtcApiWrapper@Diagnostics@Microsoft@@QEAA@XZ
 * Callers:
 *     ??1CTraceCollector@@UEAA@XZ
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall Microsoft::Diagnostics::UtcApiWrapper::~UtcApiWrapper(Microsoft::Diagnostics::UtcApiWrapper *this)
{
  HMODULE *v1; // rbx
  FARPROC ProcAddress; // rax
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (HMODULE *)((char *)this + 8);
  if ( *(_QWORD *)this )
  {
    ProcAddress = GetProcAddress(*v1, "UtcCloseSessionHandle");
    if ( !ProcAddress )
    {
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x47,
        (__int64)"onecore\\internal\\base\\inc\\utcapiwrapperex.h",
        v4);
    }
    ProcAddress(*(_QWORD *)this);
  }
  if ( *v1 )
  {
    FreeLibrary(*v1);
    *v1 = 0LL;
  }
}
