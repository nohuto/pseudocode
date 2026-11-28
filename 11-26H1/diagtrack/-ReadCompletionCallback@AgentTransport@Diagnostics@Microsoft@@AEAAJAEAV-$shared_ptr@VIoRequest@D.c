/*
 * XREFs of ?ReadCompletionCallback@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@AEA_N@Z @ 0x1800C5008
 * Callers:
 *     ?StaticIoCompletionCallback@AgentTransport@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAX1K_KPEAU_TP_IO@@@Z @ 0x1800C4A60 (-StaticIoCompletionCallback@AgentTransport@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Receive@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800C5718 (-Receive@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VIoRequest@Diagnostics@Micr.c)
 *     ?Receive@AgentTransport@Diagnostics@Microsoft@@AEAAJK@Z @ 0x1800C579C (-Receive@AgentTransport@Diagnostics@Microsoft@@AEAAJK@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AgentTransport::ReadCompletionCallback(__int64 a1, __int64 a2, bool *a3)
{
  _QWORD *v4; // r9
  int v5; // r8d
  int v7; // ebx
  __int64 v8; // rdx
  unsigned int v9; // edx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = *(_DWORD *)(*(_QWORD *)a2 + 88LL) == *(_DWORD *)(*(_QWORD *)a2 + 32LL) - *(_DWORD *)(*(_QWORD *)a2 + 24LL);
  v4 = *(_QWORD **)(*(_QWORD *)a2 + 24LL);
  v5 = *(_DWORD *)(*(_QWORD *)a2 + 32LL) - (_DWORD)v4;
  if ( *(_DWORD *)(*(_QWORD *)a2 + 88LL) == v5 )
  {
    if ( *(_BYTE *)(a1 + 216) )
      return 0LL;
    if ( v5 == 8 )
    {
      *(_QWORD *)(a1 + 208) = *v4;
      v9 = *(_DWORD *)(a1 + 212);
      if ( v9 > 0x500000 )
      {
        v7 = -2147024883;
        v8 = 924LL;
      }
      else
      {
        if ( !v9 )
          return 0LL;
        *(_BYTE *)(a1 + 216) = 1;
        v7 = Microsoft::Diagnostics::AgentTransport::Receive((Microsoft::Diagnostics::AgentTransport *)a1, v9);
        if ( v7 >= 0 )
        {
          *a3 = 0;
          return 0LL;
        }
        v8 = 929LL;
      }
    }
    else
    {
      v7 = -2147024883;
      v8 = 915LL;
    }
  }
  else
  {
    v7 = Microsoft::Diagnostics::AgentTransport::Receive();
    if ( v7 >= 0 )
      return 0LL;
    v8 = 904LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
    (const char *)(unsigned int)v7);
  return (unsigned int)v7;
}
