/*
 * XREFs of DxgkSampleDisplayState
 * Callers:
 *     InitDisplayBrokerMessage_DispBroker::AlpcDatagram_5___lambda_631dc0c17be6ac5fbf477e976827aa54__&DxgkSampleDisplayState_
 *     InitDisplayBrokerMessage_DispBroker::AlpcRequest_11___lambda_177d5f7aa933a3df5c8fb6d046728fa9__&DxgkSampleDisplayState_
 *     InitDisplayBrokerMessage_DispBroker::AlpcRequest_7___lambda_216b1620cae49884dff6dbe593092a3a__&DxgkSampleDisplayState_
 *     InitDisplayBrokerMessage_DispBroker::AlpcRequest_9___lambda_1a822b8402b4296eae1670fc6ac77c36__&DxgkSampleDisplayState_
 *     InitDisplayBrokerMessage_DispBroker::AlpcRequest_9___lambda_eec6773a83b062d50a67ecbd61328116__&DxgkSampleDisplayState_
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkSampleDisplayState(__int64 a1)
{
  struct DXGPROCESS *Current; // rax
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 CurrentProcess; // rax
  unsigned int ProcessSessionId; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  unsigned int v13; // eax

  if ( !a1 )
  {
    return 3221225485LL;
  }
  Current = DXGPROCESS::GetCurrent();
  v4 = (*(__int64 (__fastcall **)(__int64))(*((_QWORD *)Current + 11) + 408LL))(a1);
  v7 = v4;
  if ( v4 < 0 )
  {
    CurrentProcess = PsGetCurrentProcess(v6, v5);
    ProcessSessionId = PsGetProcessSessionId(CurrentProcess);
    WdLogSingleEntry2(2LL, ProcessSessionId, v7);
    WdLogGlobalForLineNumber = 606;
    v12 = PsGetCurrentProcess(v11, v10);
    v13 = PsGetProcessSessionId(v12);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to sample display state in session 0x%I64x, (Status = 0x%I64x).",
      v13,
      v7,
      0LL,
      0LL,
      0LL);
  }
  return (unsigned int)v7;
}
