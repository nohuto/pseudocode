/*
 * XREFs of ?FindNodeQueuedMessage@CTouchProcessor@@AEAAPEAUtagQMSG@@PEBUCPointerInfoNode@@HPEAPEAUtagQ@@@Z
 * Callers:
 *     ?CoalesceQFrames@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@PEAUCPointerQFrame@@PEAU2@@Z
 * Callees:
 *     ?GetThreadInfo@CInputDest@@QEBAPEAUtagTHREADINFO@@XZ
 *     ?IsEqualByWindowHandle@CInputDest@@QEBA_NPEAXW4HandleValidationType@1@@Z
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     ApiSetEditionFindNodeQueuedMessage
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

struct tagQMSG *__fastcall CTouchProcessor::FindNodeQueuedMessage(
        PERESOURCE *this,
        const struct CPointerInfoNode *a2,
        __int64 a3,
        struct tagQ **a4)
{
  struct tagTHREADINFO *ThreadInfo; // rax
  _OWORD *v7; // rdx
  __int64 v8; // r8
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int64 v15; // rdx
  _OWORD v17[7]; // [rsp+20h] [rbp-78h] BYREF

  if ( !tagDomLock::IsLockedShared(this + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 15801);
  }
  if ( !(unsigned int)CPointerInfoNode::IsValid(a2) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 15803);
  }
  if ( *((_DWORD *)a2 + 121)
    && !gbIgnoreStressedOutStuff
    && !CInputDest::IsEqualByWindowHandle((__int64)a2 + 392, *((_QWORD *)a2 + 24), 1) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 15809);
  }
  if ( !*((_DWORD *)a2 + 98) )
  {
    return 0LL;
  }
  ThreadInfo = CInputDest::GetThreadInfo((const struct CPointerInfoNode *)((char *)a2 + 392));
  if ( !ThreadInfo || !*((_QWORD *)ThreadInfo + 59) )
  {
    return 0LL;
  }
  v9 = v7[1];
  v17[0] = *v7;
  v10 = v7[2];
  v17[1] = v9;
  v11 = v7[3];
  v17[2] = v10;
  v12 = v7[4];
  v17[3] = v11;
  v13 = v7[5];
  v17[4] = v12;
  v14 = v7[6];
  v15 = *((_QWORD *)a2 + 2);
  v17[5] = v13;
  v17[6] = v14;
  return (struct tagQMSG *)ApiSetEditionFindNodeQueuedMessage(v17, v15, v8, (__int64)a4, *(__int64 *)&v17[0]);
}
