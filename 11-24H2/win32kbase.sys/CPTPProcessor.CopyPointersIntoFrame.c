/*
 * XREFs of ?CopyPointersIntoFrame@CPTPProcessor@@AEAAXPEAUCPointerInputFrame@@IPEBUPTPEnginePointerNode@@_N@Z
 * Callers:
 *     ?CreateGestureCache@CPTPProcessor@@AEAAPEAUCPointerInputFrame@@IPEBUPTPEnginePointerNode@@_N@Z
 *     ?OnEngineOutput@CPTPProcessor@@UEAAXPEBUPTPEngineOutput@@@Z
 * Callees:
 *     ?CommitFrame@Pointer@InputTraceLogging@@SAXPEBURIMDEV@@PEBUCPointerInputFrame@@@Z
 *     ?CommitFramePointer@Pointer@InputTraceLogging@@SAXPEBURIMDEV@@PEBUCPointerInputFrame@@PEBUtagPOINTEREVENTINT@@@Z
 *     Feature_PTPEngineFullTouchInfo__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall CPTPProcessor::CopyPointersIntoFrame(
        CPTPProcessor *this,
        struct CPointerInputFrame *a2,
        __int64 a3,
        const struct PTPEnginePointerNode *a4,
        bool a5)
{
  unsigned int v5; // edi
  unsigned int v8; // r14d
  __int64 v9; // rbx
  int IsEnabledDeviceUsageNoInline; // eax
  const struct RIMDEV *v11; // rbp
  const struct tagPOINTEREVENTINT *v12; // rbx

  v5 = 0;
  v8 = 0;
  if ( *((_DWORD *)a2 + 12) )
  {
    v9 = *((_QWORD *)a2 + 30) + 168LL;
    do
    {
      *(_WORD *)(v9 - 8) = *((_WORD *)a4 + 2);
      IsEnabledDeviceUsageNoInline = Feature_PTPEngineFullTouchInfo__private_IsEnabledDeviceUsageNoInline();
      *(_OWORD *)v9 = *(_OWORD *)a4;
      *(_OWORD *)(v9 + 16) = *((_OWORD *)a4 + 1);
      *(_OWORD *)(v9 + 32) = *((_OWORD *)a4 + 2);
      *(_OWORD *)(v9 + 48) = *((_OWORD *)a4 + 3);
      *(_OWORD *)(v9 + 64) = *((_OWORD *)a4 + 4);
      *(_OWORD *)(v9 + 80) = *((_OWORD *)a4 + 5);
      if ( IsEnabledDeviceUsageNoInline )
      {
        *(_OWORD *)(v9 + 96) = *((_OWORD *)a4 + 6);
        *(_OWORD *)(v9 + 112) = *((_OWORD *)a4 + 7);
        *(_OWORD *)(v9 + 128) = *((_OWORD *)a4 + 8);
      }
      *(_DWORD *)(v9 + 4) = 0;
      if ( a5 )
      {
        *((_QWORD *)a2 + 27) = ++*(_QWORD *)(v9 + 80);
      }
      *(_DWORD *)(v9 - 164) |= 0x1000u;
      a4 = (const struct PTPEnginePointerNode *)((char *)a4 + 144);
      v9 += 480LL;
      ++v8;
    }
    while ( v8 < *((_DWORD *)a2 + 12) );
  }
  if ( a5 )
  {
    v11 = *(const struct RIMDEV **)(*((_QWORD *)a2 + 32) + 16LL);
    InputTraceLogging::Pointer::CommitFrame(v11, a2);
    if ( *((_DWORD *)a2 + 12) )
    {
      v12 = (const struct tagPOINTEREVENTINT *)(*((_QWORD *)a2 + 30) + 160LL);
      do
      {
        InputTraceLogging::Pointer::CommitFramePointer(v11, a2, v12);
        ++v5;
        v12 = (const struct tagPOINTEREVENTINT *)((char *)v12 + 480);
      }
      while ( v5 < *((_DWORD *)a2 + 12) );
    }
  }
}
