/*
 * XREFs of ?HandleTap@CPTPEngine@@AEAAXPEAUPTPInput@@PEAUPTPEnginePointerNode@@@Z
 * Callers:
 *     ?DoTPMouseProcessing@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 * Callees:
 *     ?CancelMouseUpTimer@CPTPEngine@@AEAAXH@Z
 *     ?GetButtonForSimulatedPresses@CPTPEngine@@AEAAIPEAUPTPEnginePointerNode@@@Z
 *     ?IsNearbyContactPresent@CPTPEngine@@AEAA_NPEAUPTPInput@@PEAUCContactState@@UtagPOINT@@K@Z
 *     ?ResetDragThresholds@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     ?SendInertiaOutput@CBasePTPEngine@@IEAAXW4Action@Inertia@Payload@PTPEngineOutput@@@Z
 *     ?SendLastActionTelemetry@CBasePTPEngine@@IEAAXW4tagPTP_ACTION@@@Z
 *     ?SendMouseUpIfPending@CPTPEngine@@AEAAXPEAI@Z
 *     ?SendShellOutput@CBasePTPEngine@@IEAAXW4Action@Shell@Payload@PTPEngineOutput@@@Z
 *     ?SendTimedMouseClick@CPTPEngine@@AEAAXIUtagPOINT@@H@Z
 *     ?SendTotalTimeTelemetry@CBasePTPEngine@@IEAAXW4tagPTP_TELEM_TOTALTIME@@_K@Z
 *     ?TPAAPShouldAllowNow@CPTPEngine@@AEAAHPEAUPTPInput@@KH@Z
 */

void __fastcall CPTPEngine::HandleTap(CPTPEngine *this, struct PTPInput *a2, struct tagPOINT *a3)
{
  __int64 v6; // r9
  char *v7; // rbp
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // edx
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // r9
  int ButtonForSimulatedPresses; // edx
  _BOOL8 v16; // r9
  bool v17; // zf
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // r9

  v6 = (unsigned int)(a3->y % *((_DWORD *)this + 4));
  v7 = (char *)this + 328 * v6;
  if ( *((_DWORD *)this + 774) != *((_DWORD *)this + 773) )
  {
    return;
  }
  if ( *((_DWORD *)a2 + 10) || *((_DWORD *)a2 + 13) )
  {
    CBasePTPEngine::SendInertiaOutput((__int64)this, 3);
    if ( *((_DWORD *)a2 + 10) )
    {
      *((_DWORD *)a2 + 10) = 0;
      return;
    }
  }
  CPTPEngine::SendMouseUpIfPending((struct tagPOINT *)this, (unsigned int *)this + 771, (__int64)a3, v6);
  CPTPEngine::CancelMouseUpTimer((struct tagPOINT *)this, 1, v8, v9);
  CPTPEngine::ResetDragThresholds(this, a2);
  if ( *((_DWORD *)this + 773) == 1 )
  {
    if ( !(unsigned int)CPTPEngine::TPAAPShouldAllowNow(this, a2) )
    {
      return;
    }
    if ( CPTPEngine::IsNearbyContactPresent(
           this,
           a2,
           (struct CContactState *)(v7 + 1112),
           a3[5],
           *((_DWORD *)this + 893)) )
    {
      return;
    }
    v13 = *((_QWORD *)v7 + 147);
    v14 = *((_QWORD *)this + 411);
    if ( v13 > v14 && v13 - v14 < *((_QWORD *)this + 12) * (unsigned __int64)*((unsigned int *)this + 892) / 0x3E8 )
    {
      return;
    }
    ButtonForSimulatedPresses = CPTPEngine::GetButtonForSimulatedPresses(this, (struct PTPEnginePointerNode *)a3);
    v16 = 1LL;
    if ( !ButtonForSimulatedPresses )
    {
      ButtonForSimulatedPresses = 2;
      v16 = *((_DWORD *)this + 41) != 0;
      if ( !*((_DWORD *)this + 39) )
      {
        return;
      }
    }
    if ( ButtonForSimulatedPresses == 2 )
    {
      v17 = (*((_DWORD *)this + 842) & 8) == 0;
    }
    else
    {
      if ( ButtonForSimulatedPresses != 8 )
      {
LABEL_31:
        *((_QWORD *)this + 417) = *(_QWORD *)a2;
        *(_QWORD *)((char *)this + 3132) = *((_QWORD *)v7 + 141);
        CPTPEngine::SendTimedMouseClick(
          (struct tagPOINT *)this,
          ButtonForSimulatedPresses,
          *(struct tagPOINT *)((char *)a2 + 28),
          v16);
        CBasePTPEngine::SendLastActionTelemetry((__int64)this, 1, v18, v19);
        CBasePTPEngine::SendTotalTimeTelemetry((__int64)this, 0, *(_QWORD *)a2 - *((_QWORD *)v7 + 148), v20);
        return;
      }
      v17 = (*((_DWORD *)this + 842) & 0x10) == 0;
    }
    if ( !v17 )
    {
      return;
    }
    goto LABEL_31;
  }
  if ( *((_DWORD *)this + 773) != 2 )
  {
    switch ( *((_DWORD *)this + 773) )
    {
      case 3:
        CBasePTPEngine::SendShellOutput((__int64)this, 0);
        v12 = 3;
        break;
      case 4:
        CBasePTPEngine::SendShellOutput((__int64)this, 1);
        v12 = 4;
        break;
      case 5:
        CBasePTPEngine::SendShellOutput((__int64)this, 2);
        v12 = 27;
        break;
      default:
        return;
    }
    goto LABEL_19;
  }
  if ( *((_DWORD *)this + 40)
    && (unsigned int)CPTPEngine::TPAAPShouldAllowNow(this, a2)
    && (*((_DWORD *)this + 842) & 0x10) == 0
    && (int)((HIDWORD(*((_QWORD *)v7 + 140)) - HIDWORD(*(_QWORD *)((char *)this + 3172)))
           * (HIDWORD(*((_QWORD *)v7 + 140)) - HIDWORD(*(_QWORD *)((char *)this + 3172)))
           + (*((_QWORD *)v7 + 140) - *(_QWORD *)((char *)this + 3172))
           * (*((_QWORD *)v7 + 140) - *(_QWORD *)((char *)this + 3172))) <= (unsigned __int64)*((unsigned int *)this
                                                                                              + 876) )
  {
    *((_QWORD *)this + 417) = *(_QWORD *)a2;
    CPTPEngine::SendTimedMouseClick((struct tagPOINT *)this, 8, *(struct tagPOINT *)((char *)a2 + 28), 0LL);
    v12 = 2;
LABEL_19:
    CBasePTPEngine::SendLastActionTelemetry((__int64)this, v12, v10, v11);
  }
}
