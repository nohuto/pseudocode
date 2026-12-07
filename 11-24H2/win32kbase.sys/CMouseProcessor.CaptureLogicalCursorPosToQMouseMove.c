/*
 * XREFs of ?CaptureLogicalCursorPosToQMouseMove@CMouseProcessor@@QEAAXPEAUtagQ@@@Z
 * Callers:
 *     ?SetSystemPendingMouseMoveData@CMouseProcessor@@QEAAXPEAUtagQ@@@Z
 *     CaptureLogicalCursorPosToQMouseMove
 * Callees:
 *     ?LogicalCursorPosFromDpiAwarenessContext@CMouseProcessor@@QEAA?AUtagPOINT@@K@Z
 *     PtiMouseFromQ
 */

void __fastcall CMouseProcessor::CaptureLogicalCursorPosToQMouseMove(CMouseProcessor *this, struct tagQ *a2)
{
  unsigned int v3; // edi
  CMouseProcessor *v4; // r9
  __int64 v5; // xmm0_8
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF

  if ( *((_QWORD *)a2 + 16) )
  {
    v3 = *(_DWORD *)(*(_QWORD *)(PtiMouseFromQ((__int64)a2) + 464) + 268LL);
    CMouseProcessor::LogicalCursorPosFromDpiAwarenessContext(v4, (__int64)&v6, v3);
    v5 = v6;
  }
  else
  {
    v5 = *(_QWORD *)((char *)this + 44);
    v3 = *((_DWORD *)this + 13);
  }
  *((_QWORD *)a2 + 26) = v5;
  *((_DWORD *)a2 + 54) = v3;
}
