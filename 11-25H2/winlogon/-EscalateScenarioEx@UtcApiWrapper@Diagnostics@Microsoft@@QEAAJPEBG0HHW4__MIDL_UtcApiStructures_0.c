/*
 * XREFs of ?EscalateScenarioEx@UtcApiWrapper@Diagnostics@Microsoft@@QEAAJPEBG0HHW4__MIDL_UtcApiStructures_0004@@KPEAPEBG2AEAVAutoEscalationResultsList@123@@Z @ 0x140093F08
 * Callers:
 *     ?EscalateScenario@CTraceCollector@@QEAAJK_N@Z @ 0x140093A34 (-EscalateScenario@CTraceCollector@@QEAAJK_N@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x140062B5C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1400B1010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiWrapper::EscalateScenarioEx(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 (__fastcall *v10)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD, _QWORD, _QWORD, _QWORD, _QWORD); // r10
  FARPROC ProcAddress; // rax
  const char *v14; // r9
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v10 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD, _QWORD, _QWORD, _QWORD, _QWORD))a1[7];
  if ( v10 )
    return v10(*a1, a2, &pPassword, 0LL, 1, a6, 1, a8, a9, a10, a10 + 8);
  ProcAddress = GetProcAddress((HMODULE)a1[1], "UtcEscalateScenarioEx");
  a1[7] = ProcAddress;
  v10 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD, _QWORD, _QWORD, _QWORD, _QWORD))ProcAddress;
  if ( ProcAddress )
    return v10(*a1, a2, &pPassword, 0LL, 1, a6, 1, a8, a9, a10, a10 + 8);
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xB2,
             (int)"onecore\\internal\\base\\inc\\utcapiwrapperex.h",
             v14);
}
