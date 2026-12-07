/*
 * XREFs of ?FreePointerInfoNode@CTouchProcessor@@AEAAXGKKW4CPointerInputFramePhase@@@Z
 * Callers:
 *     ?UnreferenceFrameAndMessageData@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@@Z
 *     ?UnreferenceMsgData@CTouchProcessor@@AEAAX_KW4tagPOINTERMSGDATA_REFTYPE@@PEAX@Z
 * Callees:
 *     ??1CInputDest@@QEAA@XZ
 *     ?FindAndReferenceFrameById@CTouchProcessor@@AEAAPEAUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?FreeHistory@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@PEBUCPointerInfoNode@@@Z
 *     ?FreePointerInfoNodeInt@CTouchProcessor@@AEAAXPEAUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?GetHistoryCount@CPointerInfoNode@@QEBAKXZ
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     ?UnreferenceFrameInt@CTouchProcessor@@AEAAKPEAUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

_QWORD *__fastcall CTouchProcessor::FreePointerInfoNode(PERESOURCE *a1, __int64 a2, int a3, unsigned int a4)
{
  __int64 v5; // rbp
  _QWORD *result; // rax
  __int64 v8; // rdi
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // r8

  v5 = a4;
  if ( !tagDomLock::IsLockedShared(a1 + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9052);
  }
  result = CTouchProcessor::FindAndReferenceFrameById((__int64)a1, a3, 4);
  v8 = (__int64)result;
  if ( result )
  {
    if ( (unsigned int)v5 >= *((_DWORD *)result + 12) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9062);
    }
    v9 = *(_QWORD *)(v8 + 240) + 480 * v5;
    if ( !(unsigned int)CPointerInfoNode::IsValid((CPointerInfoNode *)v9) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9064);
    }
    if ( (*(_DWORD *)v9 & 2) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9066);
    }
    if ( (unsigned int)CPointerInfoNode::GetHistoryCount((CPointerInfoNode *)v9) > 1 )
    {
      CTouchProcessor::FreeHistory(a1, (const struct CPointerInputFrame *)v8, (const struct CPointerInfoNode *)v9);
    }
    CInputDest::~CInputDest((CInputDest *)(v9 + 24), v10, v11);
    CInputDest::~CInputDest((CInputDest *)(v9 + 352), v12, v13);
    CTouchProcessor::FreePointerInfoNodeInt((__int64)a1, v8, v5);
    return (_QWORD *)CTouchProcessor::UnreferenceFrameInt(a1, v8);
  }
  return result;
}
