/*
 * XREFs of ?SerializeActiveTraces@TraceManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@_NU?$optional@VTraceSlotType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1800DAB28
 * Callers:
 *     ?SendActiveTracesToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJPEAVAgentTransport@23@VAgentMessageType@23@_NU?$optional@VTraceSlotType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1800DA87C (-SendActiveTracesToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJPEAVAgentTransport@23@VAgentM.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SerializeActiveTrace@TraceSlot@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@AEAVJsonIterator@@@Z @ 0x1800DACDC (-SerializeActiveTrace@TraceSlot@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@AEAVJsonIterator@@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::TraceManager::SerializeActiveTraces(
        __int64 a1,
        signed __int64 *a2,
        char a3,
        __int16 a4)
{
  char v4; // di
  Microsoft::Diagnostics::TraceSlot *v8; // rcx
  int v9; // eax
  unsigned int v10; // edi
  const char *v11; // r9
  __int64 result; // rax
  GUID *i; // rdi
  Microsoft::Diagnostics::TraceSlot *v14; // rcx
  int active; // eax
  unsigned int v16; // esi
  size_t Size; // [rsp+30h] [rbp-68h]
  __int128 v18; // [rsp+40h] [rbp-58h] BYREF
  char *v19[2]; // [rsp+50h] [rbp-48h] BYREF
  _OWORD v20[3]; // [rsp+60h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  unsigned __int8 v22; // [rsp+B9h] [rbp+21h]

  v22 = HIBYTE(a4);
  v4 = a4;
  v19[0] = (char *)L"traces";
  v19[1] = (char *)6;
  *(_QWORD *)&v18 = a2;
  DWORD2(v18) = 0;
  v20[0] = v18;
  LODWORD(Size) = 0;
  try
  {
    JsonBuilder::AddValue(a2, &v18, 0, (__int64)v20, v19, 0xFFu, Size, 0LL);
    std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 272));
    if ( !v4 )
    {
      for ( i = (GUID *)&unk_1803C377C;
            i != &Microsoft::Diagnostics::TraceSessionUsage::k_EventTracingSessionCounterSetGuid;
            i = (GUID *)((char *)i + 1) )
      {
        v14 = *(Microsoft::Diagnostics::TraceSlot **)(a1 + 8LL * LOBYTE(i->Data1) + 16);
        if ( !a3 || *((_BYTE *)v14 + 905) )
        {
          active = Microsoft::Diagnostics::TraceSlot::SerializeActiveTrace(
                     v14,
                     (struct JsonBuilder *)a2,
                     (struct JsonIterator *)&v18);
          v16 = active;
          if ( active < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x55B,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
              (const char *)(unsigned int)active);
            _Mtx_unlock((_Mtx_t)(a1 + 272));
            return v16;
          }
        }
      }
      goto LABEL_6;
    }
    v8 = *(Microsoft::Diagnostics::TraceSlot **)(a1 + 8LL * v22 + 16);
    if ( a3 && !*((_BYTE *)v8 + 905)
      || (v9 = Microsoft::Diagnostics::TraceSlot::SerializeActiveTrace(
                 v8,
                 (struct JsonBuilder *)a2,
                 (struct JsonIterator *)&v18),
          v10 = v9,
          v9 >= 0) )
    {
LABEL_6:
      _Mtx_unlock((_Mtx_t)(a1 + 272));
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x551,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
      (const char *)(unsigned int)v9);
    _Mtx_unlock((_Mtx_t)(a1 + 272));
    result = v10;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x562,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
                           v11);
  }
  return result;
}
