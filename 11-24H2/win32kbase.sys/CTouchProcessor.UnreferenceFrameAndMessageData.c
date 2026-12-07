/*
 * XREFs of ?UnreferenceFrameAndMessageData@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@@Z
 * Callers:
 *     ?DereferencePointerInputFrameAndMessageData@CTouchProcessor@@SAXPEAUCPointerInputFrame@@@Z
 *     ?UnreferenceUndispatchedFrame@CTouchProcessor@@QEAAXPEAU_LIST_ENTRY@@@Z
 * Callees:
 *     ?FreePointerInfoNode@CTouchProcessor@@AEAAXGKKW4CPointerInputFramePhase@@@Z
 *     ?FreePointerInfoNodeInt@CTouchProcessor@@AEAAXPEAUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?GetHistoryCount@CPointerInfoNode@@QEBAKXZ
 *     ?GetNonConstMsgData@CTouchProcessor@@AEAAPEAUCPointerMsgData@@_K@Z
 *     ?GetPointerInfoNodeQFrame@CTouchProcessor@@AEAAPEBUCPointerQFrame@@PEBUCPointerInputFrame@@PEBUCPointerInfoNode@@@Z
 *     ?GetPrevMsgId@CTouchProcessor@@AEAA_K_K@Z
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     ?IsForManipulationThread@CPointerInfoNode@@QEBAHXZ
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UnreferenceFrame@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     ?UnreferenceMsgData@CTouchProcessor@@AEAAX_KW4tagPOINTERMSGDATA_REFTYPE@@PEAX@Z
 *     _guard_dispatch_icall
 *     IsInputThread
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CTouchProcessor::UnreferenceFrameAndMessageData(PERESOURCE *this, const struct CPointerInputFrame *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rdx
  volatile signed __int32 *v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rax
  unsigned int v12; // r15d
  unsigned __int64 i; // rbx
  int v14; // ebp
  struct CPointerMsgData *PrevMsgId; // rax
  __int64 v16; // rsi
  int (*v17)(void); // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  void (__fastcall *v22)(const struct CPointerInputFrame *); // rax

  if ( !tagDomLock::IsLockedShared(this + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8313);
  }
  if ( !IsInputThread(v5, v4, v6) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8320);
  }
  v8 = (volatile signed __int32 *)PtiCurrent();
  if ( (_InterlockedCompareExchange(v8 + 134, 0, 0) & 1) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8321);
  }
  v11 = *((unsigned int *)a2 + 12);
  v12 = 0;
  for ( i = *((_QWORD *)a2 + 30); v12 < (unsigned int)v11; i += 480LL )
  {
    v8 = (volatile signed __int32 *)(*((_QWORD *)a2 + 30) + 480 * v11);
    if ( i >= (unsigned __int64)v8 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8335);
    }
    if ( (unsigned int)(*((_DWORD *)a2 + 56) - 1) <= 1 )
    {
      if ( (*(_DWORD *)i & 0x2000) == 0 )
      {
        if ( (*(_DWORD *)i & 2) != 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8352);
        }
        if ( (unsigned int)CPointerInfoNode::GetHistoryCount((CPointerInfoNode *)i) > 1 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8353);
        }
        if ( *(_QWORD *)(i + 16) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8354);
        }
        CTouchProcessor::FreePointerInfoNodeInt((__int64)this, (__int64)a2, v12);
      }
    }
    else if ( !(unsigned int)IsCurrentProcessDwm()
           || !CPointerInfoNode::IsForManipulationThread((CPointerInfoNode *)i) && (*(_DWORD *)(i + 4) & 0x200) == 0 )
    {
      if ( !*(_QWORD *)(i + 16)
        || (v8 = (volatile signed __int32 *)*((unsigned int *)CTouchProcessor::GetPointerInfoNodeQFrame(
                                                                (CTouchProcessor *)v8,
                                                                a2,
                                                                (const struct CPointerInfoNode *)i)
                                            + 35),
            ((unsigned __int8)v8 & 4) != 0) )
      {
        if ( (unsigned int)CPointerInfoNode::IsValid((CPointerInfoNode *)i) )
        {
          CTouchProcessor::FreePointerInfoNode(this, v7, *((_DWORD *)a2 + 10), v12);
        }
      }
      else
      {
        v14 = *(_DWORD *)(i + 180) & 2;
        if ( (*(_DWORD *)(i + 180) & 1) == 0 )
        {
          PrevMsgId = CTouchProcessor::GetPrevMsgId((CTouchProcessor *)v8, *(_QWORD *)(i + 16));
          v16 = (__int64)PrevMsgId;
          if ( PrevMsgId )
          {
            v8 = (volatile signed __int32 *)*((unsigned int *)CTouchProcessor::GetNonConstMsgData(
                                                                (CTouchProcessor *)v8,
                                                                (__int64)PrevMsgId)
                                            + 9);
            if ( ((unsigned __int8)v8 & 0x40) != 0 )
            {
              CTouchProcessor::UnreferenceMsgData(this, v16, 1);
            }
          }
        }
        if ( !v14 )
        {
          CTouchProcessor::UnreferenceMsgData(this, *(_QWORD *)(i + 16), 1);
        }
      }
    }
    v11 = *((unsigned int *)a2 + 12);
    ++v12;
  }
  v17 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v8, v7, v9, v10) + 48) + 6720LL);
  if ( v17 )
  {
    if ( v17() >= 0 )
    {
      v22 = *(void (__fastcall **)(const struct CPointerInputFrame *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                                     v19,
                                                                                     v18,
                                                                                     v20,
                                                                                     v21)
                                                                                 + 48)
                                                                     + 6728LL);
      if ( v22 )
      {
        v22(a2);
      }
    }
  }
  CTouchProcessor::UnreferenceFrame(this, (__int64)a2);
}
