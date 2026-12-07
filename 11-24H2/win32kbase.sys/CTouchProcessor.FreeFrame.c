/*
 * XREFs of ?FreeFrame@CTouchProcessor@@IEAAXPEAUCPointerInputFrame@@_N@Z
 * Callers:
 *     ?ProcessInput@CPTPProcessor@@QEAAXPEAX0KHHPEA_N@Z
 *     ?UnreferenceFrameInt@CTouchProcessor@@AEAAKPEAUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 * Callees:
 *     ??0CInpLockGuardExclusiveIfNeeded@@QEAA@AEAVCEResourceLock@@PEAX@Z
 *     ??1CInpLockGuardExclusiveIfNeeded@@QEAA@XZ
 *     ?FreeFrame@Pointer@InputTraceLogging@@SAXPEBUCPointerInputFrame@@@Z
 *     ?FreePointerInfoList@CTouchProcessor@@AEAAXPEAUCPointerInfoNode@@K@Z
 *     ?FreePointerQFrameList@CTouchProcessor@@AEAAXPEAUCPointerQFrame@@K@Z
 *     ?FreePointerRawDataList@CTouchProcessor@@AEAAXPEAUCPointerRawData@@@Z
 *     ?IsFrameReferenced@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RemoveUndispatchedFrameFromThreadFrameList@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@@Z
 *     GreDeleteFastMutex
 *     HMAssignmentUnlock
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CTouchProcessor::FreeFrame(PERESOURCE *this, char *Buffer, char a3)
{
  struct tagTHREADINFO *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  CTouchProcessor *v10; // rcx
  __int64 v11; // r8
  int v12; // eax
  struct CPointerInfoNode *v13; // rdx
  struct CPointerQFrame *v14; // rdx
  PVOID *v15; // rax
  PVOID *v16; // rcx
  PVOID **v17; // rdx
  _BYTE v18[64]; // [rsp+20h] [rbp-58h] BYREF

  CInpLockGuardExclusiveIfNeeded::CInpLockGuardExclusiveIfNeeded((CInpLockGuardExclusiveIfNeeded *)v18, this + 4, 0LL);
  if ( !tagDomLock::IsLockedShared(this + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8193);
  }
  if ( !a3 )
  {
    v6 = PtiCurrent();
    _InterlockedCompareExchange((volatile signed __int32 *)v6 + 134, 0, 0);
  }
  if ( (unsigned int)CTouchProcessor::IsFrameReferenced((__int64)v6, (__int64)Buffer) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8215);
  }
  InputTraceLogging::Pointer::FreeFrame((const struct CPointerInputFrame *)Buffer, v7, v8, v9);
  if ( !a3 )
  {
    if ( *((_DWORD *)Buffer + 13) != *((_DWORD *)Buffer + 12) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8220);
    }
    v15 = (PVOID *)(Buffer + 8);
    v16 = (PVOID *)*((_QWORD *)Buffer + 1);
    if ( v16[1] != Buffer + 8 || (v17 = (PVOID **)*((_QWORD *)Buffer + 2), *v17 != v15) )
    {
      __fastfail(3u);
    }
    *v17 = v16;
    v16[1] = v17;
    *((_QWORD *)Buffer + 2) = Buffer + 8;
    *v15 = v15;
    CTouchProcessor::RemoveUndispatchedFrameFromThreadFrameList(
      (CTouchProcessor *)v16,
      (const struct CPointerInputFrame *)Buffer);
  }
  v12 = *((_DWORD *)Buffer + 57);
  if ( (v12 & 0x80u) == 0 )
  {
    if ( (v12 & 0x40) != 0 )
    {
      if ( !*((_DWORD *)this + 40) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8241);
      }
      --*((_DWORD *)this + 40);
    }
    else
    {
      if ( !*((_DWORD *)this + 41) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8246);
      }
      --*((_DWORD *)this + 41);
    }
  }
  v13 = (struct CPointerInfoNode *)*((_QWORD *)Buffer + 30);
  if ( v13 )
  {
    CTouchProcessor::FreePointerInfoList(v10, v13, *((unsigned int *)Buffer + 12));
  }
  v14 = (struct CPointerQFrame *)*((_QWORD *)Buffer + 31);
  if ( v14 )
  {
    CTouchProcessor::FreePointerQFrameList(v10, v14, *((unsigned int *)Buffer + 12));
  }
  HMAssignmentUnlock((__int64 *)Buffer + 32, (__int64)v14, v11);
  CTouchProcessor::FreePointerRawDataList(this, *((struct CPointerRawData **)Buffer + 29));
  GreDeleteFastMutex(Buffer);
  CInpLockGuardExclusiveIfNeeded::~CInpLockGuardExclusiveIfNeeded((CInpLockGuardExclusiveIfNeeded *)v18);
}
