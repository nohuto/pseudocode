/*
 * XREFs of ?Execute@DelayActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180185000
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180077A74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x1800B5FF8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x1800B724C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x18011B824 (--1-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@wil@.c)
 *     ?CalculateTolerance@Time@Utils@Diagnostics@Microsoft@@SA_K_K@Z @ 0x180185224 (-CalculateTolerance@Time@Utils@Diagnostics@Microsoft@@SA_K_K@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DBBCC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@_K@Os@Utils@Diagnostics@Microsoft@@SA_K_K0AEAVrandom_device@std@@@Z @ 0x180339784 (--$GenerateUniformDistributionRandomIntInRange@_K@Os@Utils@Diagnostics@Microsoft@@SA_K_K0AEAVran.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::DelayActionDef::Execute(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  unsigned __int64 v6; // rdi
  __int64 UniformDistributionRandomIntIn; // rsi
  __int64 v8; // rcx
  unsigned __int64 TolerableDelay; // rsi
  __int16 *v10; // rax
  __int16 *v11; // rax
  __int64 v12; // r8
  const char *v13; // r9
  __int16 *v14; // rax
  __int16 *v15; // rax
  __int64 v16; // r8
  const char *v17; // r9
  char *WaitableTimer; // rbx
  const char *v19; // r9
  const char *v20; // r9
  __int64 *v21; // rax
  DWORD v22; // edi
  DWORD v23; // eax
  const char *v24; // r9
  __int64 result; // rax
  unsigned int LastError; // ebx
  void *v27; // [rsp+40h] [rbp-28h] BYREF
  HANDLE Handles; // [rsp+48h] [rbp-20h] BYREF
  __int64 v29; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  LARGE_INTEGER DueTime; // [rsp+70h] [rbp+8h] BYREF

  try
  {
    v6 = *(_QWORD *)(a1 + 128);
    if ( *(_BYTE *)(a1 + 152) )
    {
      UniformDistributionRandomIntIn = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned __int64>(
                                         a1,
                                         *(_QWORD *)(a1 + 136));
      if ( (Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned __int64>(
              v8,
              *(_QWORD *)(a1 + 136)) & 1) != 0 )
        v6 -= UniformDistributionRandomIntIn;
      else
        v6 += UniformDistributionRandomIntIn;
    }
    if ( *(_BYTE *)(a1 + 153) )
      TolerableDelay = *(_QWORD *)(a1 + 144);
    else
      TolerableDelay = Microsoft::Diagnostics::Utils::Time::CalculateTolerance(v6);
    v10 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)(a3 + 168), L"Delay (ms): ", a3, a4);
    v11 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v10, v6);
    v14 = Microsoft::Diagnostics::WideStringStream::operator<<(v11, L"; Tolerance (ms): ", v12, v13);
    v15 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v14, TolerableDelay);
    Microsoft::Diagnostics::WideStringStream::operator<<(v15, L"\r\n", v16, v17);
    DueTime.QuadPart = -10000LL * (unsigned int)v6;
    WaitableTimer = (char *)CreateWaitableTimerExW(0LL, 0LL, 0, 0x1F0003u);
    v27 = WaitableTimer;
    if ( ((unsigned __int64)(WaitableTimer + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x4E,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
        v19);
    if ( !SetWaitableTimerEx(WaitableTimer, &DueTime, 0, 0LL, 0LL, 0LL, TolerableDelay) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x57,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
        v20);
    v29 = 0LL;
    Handles = WaitableTimer;
    v21 = *(__int64 **)(a3 + 216);
    if ( *v21 )
    {
      v29 = *v21;
      v22 = 2;
    }
    else
    {
      v22 = 1;
    }
    v23 = WaitForMultipleObjects(v22, &Handles, 0, 0xFFFFFFFF);
    if ( v23 )
    {
      if ( v22 == 2 && v23 == 1 )
      {
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v27);
        result = 2277838885LL;
      }
      else
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x70,
                      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
                      v24);
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v27);
        result = LastError;
      }
    }
    else
    {
      if ( (unsigned __int64)(WaitableTimer - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(WaitableTimer);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x73,
                           (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
                           v24);
  }
  return result;
}
