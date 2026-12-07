/*
 * XREFs of ?CoalesceQFrames@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@PEAUCPointerQFrame@@PEAU2@@Z
 * Callers:
 *     ?DelegateCoalesceQFrame@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@K@Z
 * Callees:
 *     ?CanCoalesceIgnoreNode@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@PEBUCPointerInfoNode@@PEAW4CPointerCoalesce@@@Z
 *     ?CanCoalesceNodeWithPrevious@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@PEBUCPointerInfoNode@@PEAUtagQMSG@@PEAUCPointerQFrame@@PEAW4CPointerCoalesce@@@Z
 *     ?CoalesceMessage@Delivery@InputTraceLogging@@SAXPEBUtagQMSG@@_K@Z
 *     ?CoalesceNodeWithPrevious@CTouchProcessor@@AEAA_KPEBUCPointerInputFrame@@0PEAUCPointerInfoNode@@KH@Z
 *     ?FindNodeQueuedMessage@CTouchProcessor@@AEAAPEAUtagQMSG@@PEBUCPointerInfoNode@@HPEAPEAUtagQ@@@Z
 *     ?GetCoalesceInfo@CTouchProcessor@@AEAAPEAUtagCPointerCoalesceInfo@@K@Z
 *     ?IsFrameReferenced@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     ?IsFullyReleased@CPointerInfoNode@@QEBAHXZ
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?TrackCoalesceOnReassign@CTouchProcessor@@AEAAXPEAUCPointerQFrame@@W4CPointerCoalesce@@@Z
 *     ApiSetEditionDelQEntry
 *     EtwTraceBeginPointerFrameCoalesce
 *     EtwTraceEndPointerFrameCoalesce
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

struct tagCPointerCoalesceInfo *__fastcall CTouchProcessor::CoalesceQFrames(
        PERESOURCE *this,
        const struct CPointerInputFrame *a2,
        struct CPointerQFrame *a3,
        struct CPointerInputFrame *a4)
{
  unsigned int v5; // r15d
  __int64 v9; // rcx
  __int64 v10; // rcx
  struct tagCPointerCoalesceInfo *result; // rax
  __int64 v12; // r14
  unsigned int CanCoalesceNodeWithPrevious; // ebx
  const struct CPointerInfoNode *v14; // rsi
  int v15; // r12d
  __int64 v16; // rcx
  __int64 v17; // r8
  struct tagQMSG *NodeQueuedMessage; // rbx
  unsigned int v19; // edx
  unsigned int v20; // r12d
  unsigned __int64 v21; // rsi
  unsigned int v22; // ebx
  __int64 v23; // r15
  __int64 v24; // r8
  __int64 v25; // r9
  struct tagQ *v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rcx
  unsigned int v29; // [rsp+44h] [rbp-Ch]
  struct tagQ *v30; // [rsp+48h] [rbp-8h] BYREF
  unsigned int v32; // [rsp+A0h] [rbp+50h] BYREF
  struct CPointerInputFrame *v33; // [rsp+A8h] [rbp+58h]

  v33 = a4;
  v5 = 0;
  v30 = 0LL;
  if ( !tagDomLock::IsLockedShared(this + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 15505);
  }
  if ( !(unsigned int)CTouchProcessor::IsFrameReferenced(v9, (__int64)a2) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 15507);
  }
  if ( !(unsigned int)CTouchProcessor::IsFrameReferenced(v10, (__int64)a4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 15508);
  }
  if ( (*((_DWORD *)a3 + 35) & 4) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 15509);
  }
  if ( (*((_DWORD *)a3 + 35) & 1) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 15510);
  }
  if ( (*((_DWORD *)a3 + 35) & 8) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 15511);
  }
  if ( *(_DWORD *)a3 == -1 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 15512);
  }
  result = CTouchProcessor::GetCoalesceInfo(this, *((_DWORD *)a3 + 34));
  v12 = (__int64)result;
  if ( result )
  {
    CanCoalesceNodeWithPrevious = 1;
    v32 = 1;
    v14 = (const struct CPointerInfoNode *)*((_QWORD *)a2 + 30);
    v15 = 0;
    while ( 1 )
    {
      v16 = *((unsigned int *)a2 + 12);
      if ( v5 >= (unsigned int)v16 )
      {
        break;
      }
      if ( (unsigned __int64)v14 >= *((_QWORD *)a2 + 30) + 520 * v16 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 15540);
      }
      if ( *((_DWORD *)v14 + 2) == *(_DWORD *)a3 )
      {
        if ( (*(_DWORD *)v14 & 0x2000) != 0 || CPointerInfoNode::IsFullyReleased(v14) )
        {
          if ( !(unsigned int)CTouchProcessor::CanCoalesceIgnoreNode(this, v33, v14, (enum CPointerCoalesce *)&v32) )
          {
            if ( v32 != 3 && v32 != 20 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 15578);
            }
            CanCoalesceNodeWithPrevious = 0;
            goto LABEL_74;
          }
        }
        else
        {
          v30 = 0LL;
          NodeQueuedMessage = CTouchProcessor::FindNodeQueuedMessage(this, v14, v17, &v30);
          if ( !NodeQueuedMessage )
          {
            v32 = 15;
            goto LABEL_39;
          }
          if ( !*((_QWORD *)NodeQueuedMessage + 1) )
          {
            v32 = 18;
LABEL_39:
            CanCoalesceNodeWithPrevious = 0;
            goto LABEL_74;
          }
          if ( !v30 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 15609);
          }
          if ( v5 < *(_DWORD *)(v12 + 4) )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 15610);
          }
          if ( *(_DWORD *)(v12 + 4) >= *(_DWORD *)v12 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 15611);
          }
          *(_QWORD *)(*(_QWORD *)(v12 + 8) + 16LL * *(unsigned int *)(v12 + 4)) = v30;
          *(_QWORD *)(*(_QWORD *)(v12 + 8) + 16LL * (unsigned int)(*(_DWORD *)(v12 + 4))++ + 8) = NodeQueuedMessage;
          if ( *(_DWORD *)(v12 + 4) > *(_DWORD *)v12 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 15615);
          }
          CanCoalesceNodeWithPrevious = CTouchProcessor::CanCoalesceNodeWithPrevious(
                                          this,
                                          v33,
                                          v14,
                                          NodeQueuedMessage,
                                          a3,
                                          (enum CPointerCoalesce *)&v32);
          if ( !CanCoalesceNodeWithPrevious )
          {
            goto LABEL_74;
          }
          v15 = 1;
        }
      }
      ++v5;
      v14 = (const struct CPointerInfoNode *)((char *)v14 + 520);
    }
    if ( !v15 )
    {
      v32 = 19;
LABEL_48:
      CanCoalesceNodeWithPrevious = 0;
      goto LABEL_74;
    }
    if ( *((_DWORD *)a3 + 34) != *(_DWORD *)(*((_QWORD *)a3 + 19) + 136LL) )
    {
      v32 = 17;
      goto LABEL_48;
    }
    if ( *(_DWORD *)(v12 + 4) > *((_DWORD *)a3 + 34) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 15661);
    }
    if ( v32 != 1 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 15662);
    }
    EtwTraceBeginPointerFrameCoalesce(*((unsigned int *)a2 + 10), *((_DWORD *)a2 + 12), 1LL);
    v19 = *((_DWORD *)a2 + 12);
    v20 = 0;
    v21 = *((_QWORD *)a2 + 30);
    if ( v19 )
    {
      v29 = CanCoalesceNodeWithPrevious;
      v22 = 0;
      do
      {
        if ( v21 >= *((_QWORD *)a2 + 30) + 520 * (unsigned __int64)v19 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 15672);
        }
        if ( *(_DWORD *)(v21 + 8) == *(_DWORD *)a3
          && (*(_DWORD *)v21 & 0x2000) == 0
          && !CPointerInfoNode::IsFullyReleased((CPointerInfoNode *)v21) )
        {
          if ( v22 > v20 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 15691);
          }
          if ( v22 >= *(_DWORD *)(v12 + 4) )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 15692);
          }
          v30 = *(struct tagQ **)(*(_QWORD *)(v12 + 8) + 16LL * v22);
          v23 = *(_QWORD *)(*(_QWORD *)(v12 + 8) + 16LL * v22 + 8);
          if ( *(_QWORD *)(v21 + 16) != *(_QWORD *)(v23 + 40) )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 15695);
          }
          CTouchProcessor::CoalesceNodeWithPrevious(this, a2, v33, (struct CPointerInfoNode *)v21, v20, 1u);
          if ( *(_QWORD *)(v21 + 16) == *(_QWORD *)(v23 + 40) )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 15703);
          }
          InputTraceLogging::Delivery::CoalesceMessage(*(const struct tagQMSG **)(v23 + 8), *(_QWORD *)(v23 + 160));
          *(_QWORD *)(*(_QWORD *)(v23 + 8) + 160LL) = *(_QWORD *)(v23 + 160);
          v26 = v30;
          if ( *((_QWORD *)v30 + 13) == v23 )
          {
            *((_QWORD *)v30 + 13) = 0LL;
            v26 = v30;
          }
          ApiSetEditionDelQEntry((__int64)v26 + 40, v23, v24, v25);
          ++v22;
        }
        v19 = *((_DWORD *)a2 + 12);
        ++v20;
        v21 += 520LL;
      }
      while ( v20 < v19 );
      CanCoalesceNodeWithPrevious = v29;
    }
    EtwTraceEndPointerFrameCoalesce(*((unsigned int *)a2 + 10), v19, 1LL);
LABEL_74:
    v27 = v32;
    v28 = 4 * CanCoalesceNodeWithPrevious;
    *((_DWORD *)a3 + 35) = v28 ^ (*((_DWORD *)a3 + 35) ^ (2 * CanCoalesceNodeWithPrevious)) & 0xFFFFFFF9 ^ ((2 * CanCoalesceNodeWithPrevious) ^ (4 * CanCoalesceNodeWithPrevious)) & 0xFFFFFFFB;
    CTouchProcessor::TrackCoalesceOnReassign(v28, (__int64)a3, v27);
    return (struct tagCPointerCoalesceInfo *)CanCoalesceNodeWithPrevious;
  }
  return result;
}
