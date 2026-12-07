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

__int64 __fastcall CPointerInfoNode::IsMessageDelegated(CPointerInfoNode *this, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // edi
  CPointerInfoNode *v6; // rcx
  unsigned int v7; // ebx
  int v8; // eax
  int v9; // r9d
  int v10; // r8d
  bool v11; // cf
  int v12; // edx
  int v14; // edx
  int v15; // eax

  v5 = a2;
  v7 = 0;
  if ( !IsPointerInputMessage(a2, a2, a3, a4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 355);
  }
  if ( !gbIgnoreStressedOutStuff && (*(_DWORD *)this & 0x80000) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 356);
  }
  switch ( v5 )
  {
    case 585:
      v8 = -__CFSHR__(*(_DWORD *)this, 27);
      v9 = -__CFSHR__(*(_DWORD *)this, 26);
      v10 = -__CFSHR__(*(_DWORD *)this, 25);
      v11 = __CFSHR__(*(_DWORD *)this, 24);
LABEL_8:
      v12 = -v11;
      return CPointerInfoNode::IsMessageDelegated(v6, v12, v10, v9, v8);
    case 586:
      v8 = (2 * *(_DWORD *)this) >> 31;
      v9 = (4 * *(_DWORD *)this) >> 31;
      v10 = (8 * *(_DWORD *)this) >> 31;
      v11 = __CFSHR__(*(_DWORD *)this, 28);
      goto LABEL_8;
    case 593:
      v8 = -__CFSHR__(*((_DWORD *)this + 1), 3);
      v9 = -__CFSHR__(*((_DWORD *)this + 1), 2);
      v10 = -(*((_DWORD *)this + 1) & 1);
      v12 = *(int *)this >> 31;
      return CPointerInfoNode::IsMessageDelegated(v6, v12, v10, v9, v8);
    case 594:
      v14 = *((_DWORD *)this + 1);
      v8 = -__CFSHR__(v14, 7);
      v9 = -__CFSHR__(v14, 6);
      v10 = -__CFSHR__(v14, 5);
      v11 = __CFSHR__(v14, 4);
      goto LABEL_8;
  }
  v15 = *(_DWORD *)this;
  if ( (*(_DWORD *)this & 0x100000) != 0 && (v15 & 0x200000) == 0 && (v15 & 0x400000) == 0 )
  {
    return 1;
  }
  return v7;
}
