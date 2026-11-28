/*
 * XREFs of ?ReadCompletionCallback@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@AEA_N@Z @ 0x18006DE94
 * Callers:
 *     ?StaticIoCompletionCallback@AgentTransport@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAX1K_KPEAU_TP_IO@@@Z @ 0x18006D8F0 (-StaticIoCompletionCallback@AgentTransport@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Receive@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x18006DFD4 (-Receive@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VIoRequest@Diagnostics@Micr.c)
 *     ?Receive@AgentTransport@Diagnostics@Microsoft@@AEAAJK@Z @ 0x18006E058 (-Receive@AgentTransport@Diagnostics@Microsoft@@AEAAJK@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AgentTransport::ReadCompletionCallback(
        Microsoft::Diagnostics::AgentTransport *this,
        __int64 a2,
        bool *a3)
{
  int v4; // eax
  unsigned int v6; // edx
  int v7; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = *(_DWORD *)(*(_QWORD *)a2 + 88LL) == *(_DWORD *)(*(_QWORD *)a2 + 32LL) - *(_DWORD *)(*(_QWORD *)a2 + 24LL);
  v4 = *(_DWORD *)(*(_QWORD *)a2 + 32LL) - *(_DWORD *)(*(_QWORD *)a2 + 24LL);
  if ( *(_DWORD *)(*(_QWORD *)a2 + 88LL) == v4 )
  {
    if ( *((_BYTE *)this + 120) )
      return 0LL;
    if ( v4 == 8 )
    {
      *((_QWORD *)this + 14) = **(_QWORD **)(*(_QWORD *)a2 + 24LL);
      v6 = *((_DWORD *)this + 29);
      if ( v6 > 0x500000 )
      {
        v7 = -2147024883;
        v8 = 926LL;
      }
      else
      {
        if ( !v6 )
          return 0LL;
        *((_BYTE *)this + 120) = 1;
        v7 = Microsoft::Diagnostics::AgentTransport::Receive(this, v6);
        if ( v7 >= 0 )
        {
          *a3 = 0;
          return 0LL;
        }
        v8 = 931LL;
      }
    }
    else
    {
      v7 = -2147024883;
      v8 = 917LL;
    }
  }
  else
  {
    v7 = Microsoft::Diagnostics::AgentTransport::Receive(this);
    if ( v7 >= 0 )
      return 0LL;
    v8 = 906LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
    (const char *)(unsigned int)v7);
  return (unsigned int)v7;
}
