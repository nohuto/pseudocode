/*
 * XREFs of ?IsMessageDelegated@CPointerInfoNode@@QEBAHI@Z
 * Callers:
 *     ?GetQueueForCurrentNode@CTouchProcessor@@AEAAPEAUtagQ@@PEAUtagTHREADINFO@@HIHPEBUCPointerInfoNode@@@Z
 *     ?HandlePointerNodeWithTarget@CTouchProcessor@@AEAA?AW4PointerNodeWithTargetHandling@1@PEBUCPointerInfoNode@@IPEAU3@@Z
 *     ?SetPointerFrameTargetWindows@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@_KIPEAH@Z
 * Callees:
 *     ?IsMessageDelegated@CPointerInfoNode@@QEBAHHHHH@Z
 *     IsPointerInputMessage
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CPointerInfoNode::IsMessageDelegated(CPointerInfoNode *this, int a2)
{
  CPointerInfoNode *v4; // rcx
  unsigned int v5; // ebx
  int v6; // eax
  int v7; // r9d
  int v8; // r8d
  bool v9; // cf
  int v10; // edx
  int v12; // edx
  int v13; // eax

  v5 = 0;
  if ( !IsPointerInputMessage(a2) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 355);
  }
  if ( !gbIgnoreStressedOutStuff && (*(_DWORD *)this & 0x80000) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 356);
  }
  switch ( a2 )
  {
    case 585:
      v6 = -__CFSHR__(*(_DWORD *)this, 27);
      v7 = -__CFSHR__(*(_DWORD *)this, 26);
      v8 = -__CFSHR__(*(_DWORD *)this, 25);
      v9 = __CFSHR__(*(_DWORD *)this, 24);
LABEL_8:
      v10 = -v9;
      return CPointerInfoNode::IsMessageDelegated(v4, v10, v8, v7, v6);
    case 586:
      v6 = (2 * *(_DWORD *)this) >> 31;
      v7 = (4 * *(_DWORD *)this) >> 31;
      v8 = (8 * *(_DWORD *)this) >> 31;
      v9 = __CFSHR__(*(_DWORD *)this, 28);
      goto LABEL_8;
    case 593:
      v6 = -__CFSHR__(*((_DWORD *)this + 1), 3);
      v7 = -__CFSHR__(*((_DWORD *)this + 1), 2);
      v8 = -(*((_DWORD *)this + 1) & 1);
      v10 = *(int *)this >> 31;
      return CPointerInfoNode::IsMessageDelegated(v4, v10, v8, v7, v6);
    case 594:
      v12 = *((_DWORD *)this + 1);
      v6 = -__CFSHR__(v12, 7);
      v7 = -__CFSHR__(v12, 6);
      v8 = -__CFSHR__(v12, 5);
      v9 = __CFSHR__(v12, 4);
      goto LABEL_8;
  }
  v13 = *(_DWORD *)this;
  if ( (*(_DWORD *)this & 0x100000) != 0 && (v13 & 0x200000) == 0 && (v13 & 0x400000) == 0 )
  {
    return 1;
  }
  return v5;
}
