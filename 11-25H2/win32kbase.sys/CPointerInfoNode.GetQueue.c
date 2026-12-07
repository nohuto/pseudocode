/*
 * XREFs of ?GetQueue@CPointerInfoNode@@QEAAPEAVCInputDest@@PEAH@Z
 * Callers:
 *     ?CanCoalesceNodeWithPrevious@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@PEBUCPointerInfoNode@@PEAUtagQMSG@@PEAUCPointerQFrame@@PEAW4CPointerCoalesce@@@Z
 *     ?GetQueueForCurrentNode@CTouchProcessor@@AEAAPEAUtagQ@@PEAUtagTHREADINFO@@HIHPEBUCPointerInfoNode@@@Z
 *     ?SetPointerFrameTargetWindows@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@_KIPEAH@Z
 * Callees:
 *     ?GetPointerCaptureData@CTouchProcessor@@AEAAPEAUCPointerCaptureData@@_K@Z
 *     ?GetPointerCaptureInt@CTouchProcessor@@AEAAPEAVCInputDest@@PEAUCPointerCaptureInfo@@PEAH@Z
 *     ?GetThreadInfo@CInputDest@@QEBAPEAUtagTHREADINFO@@XZ
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     HMValidateHandleNoSecure
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     ValidateHbwnd
 *     ValidateHwndEx
 */

struct CInputDest *__fastcall CPointerInfoNode::GetQueue(CPointerInfoNode *this, int *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  int v7; // eax
  __int64 v8; // rdi
  __int64 v9; // rax
  bool v10; // zf
  char v11; // al
  PERESOURCE *v12; // rdi
  struct CPointerCaptureData *PointerCaptureData; // rax
  CInputDest *PointerCaptureInt; // rax
  CInputDest *v15; // rbx
  __int64 v17; // rdi
  __int64 v18; // rax
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rdi
  __int64 v22; // rax

  if ( !(unsigned int)CPointerInfoNode::IsValid(this) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 649);
  }
  v7 = *((_DWORD *)this + 121);
  *a2 = 0;
  if ( !v7 )
  {
LABEL_10:
    v12 = *(PERESOURCE **)(W32GetUserSessionState(v5, v4, v6) + 3256);
    PointerCaptureData = CTouchProcessor::GetPointerCaptureData(v12, *((_QWORD *)this + 2));
    if ( PointerCaptureData )
    {
      PointerCaptureInt = CTouchProcessor::GetPointerCaptureInt(
                            v12,
                            (struct CPointerCaptureData *)((char *)PointerCaptureData + 32),
                            0LL);
      v15 = PointerCaptureInt;
      if ( PointerCaptureInt )
      {
        if ( !CInputDest::GetThreadInfo(PointerCaptureInt) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 694);
        }
        if ( !*((_QWORD *)CInputDest::GetThreadInfo(v15) + 59) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 695);
        }
        return v15;
      }
    }
    return 0LL;
  }
  v5 = *((_QWORD *)this + 24);
  if ( v7 == 2 )
  {
    v8 = *((_QWORD *)this + 59);
    v9 = HMValidateHandleNoSecure(v5, 1);
    if ( !v9 || (v10 = v9 == v8, v11 = 1, !v10) )
    {
      v11 = 0;
    }
    if ( !v11 )
    {
LABEL_9:
      if ( (*(_DWORD *)this & 0x400) != 0 )
      {
        return 0LL;
      }
      goto LABEL_10;
    }
  }
  else
  {
    if ( v7 != 1 )
    {
      goto LABEL_9;
    }
    v17 = *((_QWORD *)this + 59);
    v18 = HMValidateHandleNoSecure(v5, 23);
    if ( !v18 || v18 != v17 )
    {
      goto LABEL_9;
    }
  }
  v19 = *((_DWORD *)this + 121);
  v20 = *((_QWORD *)this + 24);
  if ( v19 == 2 )
  {
    v21 = *((_QWORD *)this + 59);
    v22 = ValidateHwndEx(v20, 1LL, 0LL);
  }
  else
  {
    if ( v19 != 1 )
    {
LABEL_31:
      *a2 = 1;
      return 0LL;
    }
    v21 = *((_QWORD *)this + 59);
    v22 = ValidateHbwnd(v20, v4, v6);
  }
  if ( !v22 || v22 != v21 )
  {
    goto LABEL_31;
  }
  if ( !CInputDest::GetThreadInfo((CPointerInfoNode *)((char *)this + 392)) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 671);
  }
  if ( !*((_QWORD *)CInputDest::GetThreadInfo((CPointerInfoNode *)((char *)this + 392)) + 59) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 672);
  }
  return (CPointerInfoNode *)((char *)this + 392);
}
