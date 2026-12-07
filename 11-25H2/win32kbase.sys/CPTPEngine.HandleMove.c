/*
 * XREFs of ?HandleMove@CPTPEngine@@AEAAXPEAUPTPInput@@PEAUPTPEnginePointerNode@@@Z
 * Callers:
 *     ?DoTPMouseProcessing@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 * Callees:
 *     ?CancelMouseUpTimer@CPTPEngine@@AEAAXH@Z
 *     ?ContactIsSingleFingerPanning@CPTPEngine@@AEAA_NUtagPOINT@@0@Z
 *     ?FilterMoveForStableContact@CPTPEngine@@AEAAHPEAUPTPInput@@UtagPOINT@@PEAUCContactState@@@Z
 *     ?GetButtonForSimulatedPresses@CPTPEngine@@AEAAIPEAUPTPEnginePointerNode@@@Z
 *     ?SendInertiaOutput@CBasePTPEngine@@IEAAXW4Action@Inertia@Payload@PTPEngineOutput@@@Z
 *     ?SendLastActionTelemetry@CBasePTPEngine@@IEAAXW4tagPTP_ACTION@@@Z
 *     ?SendMouseDownAtPoint@CPTPEngine@@AEAAXIUtagPOINT@@_N@Z
 *     ?SendMouseOutput@CBasePTPEngine@@IEAAXW4Action@Mouse@Payload@PTPEngineOutput@@UtagPOINT@@@Z
 *     ?SendMouseUpIfPending@CPTPEngine@@AEAAXPEAI@Z
 *     ?SendTotalTimeTelemetry@CBasePTPEngine@@IEAAXW4tagPTP_TELEM_TOTALTIME@@_K@Z
 *     Feature_TouchpadSingleFingerPanning__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall CPTPEngine::HandleMove(CPTPEngine *this, struct PTPInput *a2, struct PTPEnginePointerNode *a3)
{
  struct tagPOINT v3; // rbx
  int v5; // r12d
  int v6; // r13d
  __int64 v7; // rbp
  char *v9; // rsi
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // eax
  int v13; // eax
  int v14; // ecx
  LONG x; // r14d
  int y; // ebp
  __int64 v17; // rbx
  __int64 v18; // r8
  __int64 v19; // r9
  int v20; // r10d
  __int64 v21; // r8
  __int64 v22; // r9
  unsigned int v23; // eax
  _QWORD *i; // rax
  __int64 v25; // rax
  int v26; // ebp
  char *v27; // r8
  char *v28; // r14
  struct PTPEnginePointerNode *v29; // r10
  int ButtonForSimulatedPresses; // eax
  unsigned int v31; // r8d
  char *v32; // rcx
  int v33; // [rsp+60h] [rbp+8h]
  struct tagPOINT v34; // [rsp+70h] [rbp+18h]

  v3 = (struct tagPOINT)*((_QWORD *)a3 + 5);
  v5 = 0;
  v6 = 0;
  v7 = (unsigned int)(*((_DWORD *)a3 + 1) % *((_DWORD *)this + 4));
  v9 = (char *)this + 328 * v7 + 1112;
  v33 = 0;
  if ( (unsigned int)Feature_TouchpadSingleFingerPanning__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( *((_DWORD *)this + 780) != 2 )
    {
      v20 = *((_DWORD *)v9 + 1);
      if ( (v20 & 0x10) != 0
        && ((v20 & 0x20) != 0 || CPTPEngine::ContactIsSingleFingerPanning(this, v3, *(struct tagPOINT *)(v9 + 16))) )
      {
        *((_DWORD *)v9 + 1) = v20 | 0x20;
        return;
      }
    }
  }
  v12 = *((_DWORD *)this + 842);
  if ( (v12 & 0x400000) != 0 )
  {
    *((_DWORD *)this + 842) = v12 & 0xFFAFFFFF;
  }
  if ( *((_DWORD *)this + 780) != 2 )
  {
    CPTPEngine::SendMouseUpIfPending((struct tagPOINT *)this, (unsigned int *)this + 771, v10, v11);
    CPTPEngine::CancelMouseUpTimer((struct tagPOINT *)this, 1, v21, v22);
    if ( *((_DWORD *)a2 + 10) || *((_DWORD *)a2 + 13) )
    {
      CBasePTPEngine::SendInertiaOutput((__int64)this, 3);
      *((_DWORD *)a2 + 10) = 0;
    }
    v23 = *((_DWORD *)this + 842) & 0xFFFBFFFF;
    *((_DWORD *)this + 780) = 2;
    *((_DWORD *)this + 770) = v7;
    v5 = 1;
    *((_DWORD *)this + 842) = v23 & 0xFFFDFFFF;
    for ( i = (_QWORD *)((char *)this + 1112); i != (_QWORD *)((char *)this + 3080); i += 41 )
    {
      i[12] = 0LL;
      *(_DWORD *)i &= ~0x20000u;
    }
    v25 = *(_QWORD *)a2;
    *(_DWORD *)v9 |= 0x20000u;
    *((_QWORD *)v9 + 12) = v25;
    if ( *((_DWORD *)this + 772) == 2 )
    {
      v26 = *((_DWORD *)this + 842);
      if ( (v26 & 0x8000000) != 0 || (v26 & 0x10000000) != 0 )
      {
        v27 = (char *)a2 + 56;
        v28 = 0LL;
        v29 = 0LL;
        v11 = 0LL;
        while ( (unsigned int)v11 < *((_DWORD *)a2 + 12) )
        {
          v28 = (char *)this + 328 * (unsigned int)(*((_DWORD *)v27 + 1) % *((_DWORD *)this + 4)) + 1112;
          if ( (*(_DWORD *)v28 & 1) != 0 && v28 != v9 )
          {
            v29 = (struct PTPEnginePointerNode *)v27;
            break;
          }
          v11 = (unsigned int)(v11 + 1);
          v27 += 144;
        }
        if ( (*((_DWORD *)v28 + 1) & 8) != 0 )
        {
          ButtonForSimulatedPresses = CPTPEngine::GetButtonForSimulatedPresses(this, v29);
          if ( ButtonForSimulatedPresses )
          {
            if ( (ButtonForSimulatedPresses != 2 || (v26 & 8) == 0)
              && (ButtonForSimulatedPresses != 8 || (v26 & 0x10) == 0) )
            {
              *(_DWORD *)v28 |= 0x10000u;
              LOBYTE(v11) = 1;
              CPTPEngine::SendMouseDownAtPoint(
                (struct tagPOINT *)this,
                ButtonForSimulatedPresses,
                *(struct tagPOINT *)((char *)a2 + 28),
                v11);
              return;
            }
          }
        }
      }
    }
    v31 = 0;
    if ( *((_DWORD *)a2 + 12) )
    {
      v11 = (__int64)a2 + 60;
      do
      {
        v32 = (char *)this + 328 * (unsigned int)(*(_DWORD *)v11 % *((_DWORD *)this + 4)) + 1112;
        if ( (*(_DWORD *)v32 & 1) != 0 && v32 != v9 )
        {
          *((_DWORD *)v32 + 1) &= ~2u;
        }
        ++v31;
        v11 += 144LL;
      }
      while ( v31 < *((_DWORD *)a2 + 12) );
    }
  }
  v13 = *((_DWORD *)this + 842);
  if ( (v13 & 0x80000) != 0 )
  {
    v5 = 1;
    *((_DWORD *)this + 842) = v13 & 0xFFF7FFFF;
LABEL_52:
    *(_QWORD *)((char *)this + 3140) = *((_QWORD *)v9 + 1);
    *(_DWORD *)v9 &= ~0x4000000u;
    goto LABEL_8;
  }
  if ( v5 )
  {
    *((_DWORD *)this + 842) = v13 & 0xFEFFFFFF;
    CBasePTPEngine::SendTotalTimeTelemetry((__int64)this, 1, *(_QWORD *)a2 - *((_QWORD *)v9 + 8), v11);
    goto LABEL_52;
  }
  v6 = v3.x - *((_DWORD *)this + 785);
  v33 = v3.y - *((_DWORD *)this + 786);
LABEL_8:
  v14 = *((_DWORD *)this + 850);
  v34.x = 100 * v6 / v14;
  x = v34.x;
  v34.y = 100 * v33 / v14;
  y = v34.y;
  v17 = (__int64)v34;
  if ( !v5 )
  {
    x = v34.x - *((_DWORD *)this + 787);
    y = v34.y - *((_DWORD *)this + 788);
    v17 = __PAIR64__(y, x);
  }
  *(struct tagPOINT *)((char *)this + 3148) = v34;
  if ( !(unsigned int)CPTPEngine::FilterMoveForStableContact(this, a2, (struct tagPOINT)v17, (struct CContactState *)v9)
    && (x || y) )
  {
    if ( (*((_DWORD *)this + 842) & 0x1000000) == 0 )
    {
      CBasePTPEngine::SendLastActionTelemetry((__int64)this, 10, v18, v19);
      *((_QWORD *)v9 + 15) = *(_QWORD *)a2;
    }
    *((_DWORD *)this + 842) |= 0x1000000u;
    CBasePTPEngine::SendMouseOutput((__int64)this, 0, v17, v19);
  }
}
