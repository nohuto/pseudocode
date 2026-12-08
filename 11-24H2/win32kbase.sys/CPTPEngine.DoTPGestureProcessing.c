/*
 * XREFs of ?DoTPGestureProcessing@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 * Callers:
 *     ?ProcessInput@CPTPEngine@@MEAAJPEAUPTPInput@@@Z
 * Callees:
 *     ?CancelMouseUpTimer@CPTPEngine@@AEAAXH@Z
 *     ?FindOrAssignPrimary@CPTPEngine@@AEAAPEAUCContactState@@PEAUPTPInput@@@Z
 *     ?MarkRecentlyTrackedContactsAsNonResting@CPTPEngine@@AEAAXPEAUPTPInput@@PEBUCContactState@@@Z
 *     ?ProcessGestureFrame@CPTPEngine@@AEAAXPEAUPTPInput@@HPEAH@Z
 *     ?ResetDragThresholds@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     ?SendInertiaOutput@CBasePTPEngine@@IEAAXW4Action@Inertia@Payload@PTPEngineOutput@@@Z
 *     ?SendInitialGestureFrame@CPTPEngine@@AEAAHPEAUPTPInput@@PEAUCContactState@@H@Z
 *     ?SendLastActionTelemetry@CBasePTPEngine@@IEAAXW4tagPTP_ACTION@@@Z
 *     ?SendMouseUpIfPending@CPTPEngine@@AEAAXPEAI@Z
 *     ?SendTelemetryOutput@CBasePTPEngine@@IEAAXW4Action@Telemetry@Payload@PTPTelemetryOutput@@TParameters@345@@Z
 *     Feature_TouchpadSingleFingerPanning__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall CPTPEngine::DoTPGestureProcessing(struct tagPOINT *this, struct PTPInput *a2)
{
  LONG x; // eax
  bool v5; // al
  char v6; // si
  int IsEnabledDeviceUsageNoInline; // eax
  LONG v8; // ecx
  const struct CContactState *v9; // r11
  const signed __int32 *v10; // r8
  unsigned int j; // r9d
  __int64 v12; // rdx
  const signed __int32 *v13; // r8
  unsigned int i; // r9d
  __int64 v15; // rdx
  LONG v16; // ecx
  LONG v17; // ecx
  int v18; // eax
  LONG v19; // eax
  _BOOL8 v20; // rsi
  int v21; // r13d
  unsigned int v22; // r14d
  unsigned int v23; // r12d
  _DWORD *v24; // r15
  struct tagPOINT *v25; // rsi
  unsigned int v26; // ecx
  unsigned int v27; // eax
  unsigned int v28; // r14d
  _DWORD *v29; // r11
  LONG v30; // ecx
  int v31; // eax
  const struct CContactState *v32; // r10
  bool v33; // dl
  int v34; // ecx
  int v35; // ecx
  __int64 v36; // r9
  LONG v37; // r12d
  bool v38; // cl
  bool v39; // zf
  struct tagPOINT *v40; // rcx
  __int64 v41; // r8
  struct CContactState *v42; // r15
  __int64 v43; // r8
  __int64 v44; // r9
  __int64 v45; // r8
  __int64 v46; // r9
  int v47; // edx
  __int128 v48; // [rsp+20h] [rbp-40h]
  __int128 v49; // [rsp+40h] [rbp-20h] BYREF
  __int64 v50; // [rsp+50h] [rbp-10h]
  bool v51; // [rsp+A0h] [rbp+40h]
  int v52; // [rsp+B0h] [rbp+50h] BYREF

  x = this[390].x;
  v5 = x == 3 || x == 6;
  v51 = v5;
  v6 = v5;
  IsEnabledDeviceUsageNoInline = Feature_TouchpadSingleFingerPanning__private_IsEnabledDeviceUsageNoInline();
  v8 = this[390].x;
  if ( IsEnabledDeviceUsageNoInline )
  {
    v9 = 0LL;
    if ( v8 == 1 && !this[389].y )
    {
      if ( this[388].x >= 2u || this[3].x )
      {
        v13 = (const signed __int32 *)((char *)a2 + 68);
        for ( i = 0; ; ++i )
        {
          if ( i >= *((_DWORD *)a2 + 12) )
          {
            goto LABEL_29;
          }
          v15 = 41LL * (*(v13 - 2) % (unsigned int)this[2].x);
          v16 = this[v15 + 139].x;
          if ( (v16 & 1) != 0
            && !_bittest(v13, 0x12u)
            && (v16 & 0x100) == 0
            && (v16 & 0x100000) != 0
            && (*((_DWORD *)a2 + 10) || (v16 & 4) != 0 || (v16 & 0x10) != 0) )
          {
            break;
          }
          v13 += 36;
        }
        v6 = 1;
        v9 = (const struct CContactState *)&this[v15 + 139];
      }
      else if ( this[22].x )
      {
        v10 = (const signed __int32 *)((char *)a2 + 68);
        for ( j = 0; ; ++j )
        {
          if ( j >= *((_DWORD *)a2 + 12) )
          {
            goto LABEL_29;
          }
          v12 = 41LL * (*(v10 - 2) % (unsigned int)this[2].x);
          if ( (this[v12 + 139].x & 1) != 0 && !_bittest(v10, 0x12u) && (this[v12 + 139].y & 0x20) != 0 )
          {
            break;
          }
          v10 += 36;
        }
        v6 = 1;
      }
      else
      {
LABEL_29:
        if ( !v6 )
        {
          return;
        }
      }
      v17 = this[421].x;
      v18 = v17;
      if ( (v17 & 0x800000) == 0 && (v17 & 0x200000) != 0 )
      {
        this[409] = *(struct tagPOINT *)a2;
        v18 = v17 | 0x800000;
        this[421].x = v17 | 0x800000;
      }
      if ( (v18 & 0x200000) != 0
        && *(_QWORD *)a2 - *(_QWORD *)&this[409] < *(_QWORD *)&this[12]
                                                 * (unsigned __int64)(unsigned int)this[443].x
                                                 / 0x3E8 )
      {
        v6 = 0;
      }
      else if ( v9 )
      {
        CPTPEngine::MarkRecentlyTrackedContactsAsNonResting((CPTPEngine *)this, a2, v9);
      }
    }
LABEL_36:
    if ( !v6 )
    {
      return;
    }
LABEL_37:
    v19 = this[421].x;
    LODWORD(v20) = this[390].x == 6;
    v21 = 0;
    v52 = 0;
    if ( (v19 & 0x800000) != 0 )
    {
      this[421].x = v19 & 0xFF5FFFFF;
    }
    if ( v51 )
    {
      goto LABEL_100;
    }
    v22 = 0;
    v23 = 0;
    if ( *((_DWORD *)a2 + 12) )
    {
      v24 = (_DWORD *)((char *)a2 + 68);
      while ( 1 )
      {
        v25 = &this[41 * (unsigned int)(*(v24 - 2) % this[2].x) + 139];
        if ( (v25->x & 1) != 0 )
        {
          break;
        }
LABEL_81:
        ++v23;
        v24 += 36;
        if ( v23 >= *((_DWORD *)a2 + 12) )
        {
          goto LABEL_82;
        }
      }
      if ( (unsigned int)Feature_TouchpadSingleFingerPanning__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( this[388].x < 2u && !this[3].x )
        {
          v26 = (~(unsigned __int8)v25->y & 0x20) << 6;
          v27 = v25->x & 0xFFFFF7FF;
LABEL_78:
          v35 = v27 | v26;
          v25->x = v35;
          if ( (v35 & 0x800) != 0 )
          {
            v25->y &= 0xFFFFFFFC;
          }
          else
          {
            ++v22;
          }
          goto LABEL_81;
        }
        v25->y &= ~0x20u;
      }
      if ( (v25->x & 0x100) != 0 || (*v24 & 0x40000) != 0 )
      {
        v27 = 2048;
      }
      else
      {
        v27 = 0;
      }
      v26 = v25->x & 0xFFFFF7FF;
      goto LABEL_78;
    }
LABEL_82:
    if ( (unsigned int)Feature_TouchpadSingleFingerPanning__private_IsEnabledDeviceUsageNoInline() )
    {
      v37 = 3;
      v20 = v22 > 2;
      v38 = v22 == 0;
      if ( v22 > 2 )
      {
        v37 = 6;
      }
      goto LABEL_91;
    }
    if ( v22 == 2 )
    {
      LODWORD(v20) = 0;
      v37 = 3;
    }
    else
    {
      LODWORD(v20) = 1;
      if ( v22 < 2 )
      {
        v38 = 1;
        v37 = 6;
        goto LABEL_91;
      }
      v37 = 6;
    }
    v38 = 0;
LABEL_91:
    v39 = !v38;
    v40 = this;
    if ( !v39 || (v42 = CPTPEngine::FindOrAssignPrimary((CPTPEngine *)this, a2), v40 = this, !v42) )
    {
      v48 = 0LL;
      LODWORD(v48) = 1;
      v49 = v48;
      v50 = 0LL;
      CBasePTPEngine::SendTelemetryOutput((__int64)v40, 11, (__int64)&v49, v36);
      goto LABEL_101;
    }
    CPTPEngine::SendMouseUpIfPending(this, (unsigned int *)&this[385].y, v41, v36);
    CPTPEngine::CancelMouseUpTimer(this, 1, v43, v44);
    this[410] = *(struct tagPOINT *)a2;
    this[390].x = v37;
    if ( *((_DWORD *)a2 + 10) )
    {
      CBasePTPEngine::SendInertiaOutput((__int64)this, 2 * v20 + 1);
    }
    if ( v20 )
    {
      v47 = (v22 != 3) + 11;
    }
    else
    {
      v47 = 9;
    }
    CBasePTPEngine::SendLastActionTelemetry((__int64)this, v47, v45, v46);
    if ( (unsigned int)CPTPEngine::SendInitialGestureFrame((CPTPEngine *)this, a2, v42, v20) )
    {
      goto LABEL_101;
    }
LABEL_100:
    CPTPEngine::ProcessGestureFrame((CPTPEngine *)this, a2, v20, &v52);
    v21 = v52;
LABEL_101:
    if ( v21 )
    {
      this[390].x = 1;
      CPTPEngine::ResetDragThresholds((CPTPEngine *)this, a2);
      this[421].x &= 0xFFF9FFFF;
      this[411] = *(struct tagPOINT *)a2;
    }
    return;
  }
  if ( v8 != 1 || this[388].x < 2u || this[389].y )
  {
    goto LABEL_36;
  }
  v28 = 0;
  v29 = (_DWORD *)((char *)a2 + 68);
  while ( v28 < *((_DWORD *)a2 + 12) )
  {
    v30 = this[421].x;
    v31 = v30;
    v32 = (const struct CContactState *)&this[41 * (unsigned int)(*(v29 - 2) % this[2].x) + 139];
    if ( (v30 & 0x800000) == 0 && (v30 & 0x200000) != 0 )
    {
      this[409] = *(struct tagPOINT *)a2;
      v31 = v30 | 0x800000;
      this[421].x = v30 | 0x800000;
    }
    v33 = (v31 & 0x200000) == 0
       || *(_QWORD *)a2 - *(_QWORD *)&this[409] >= *(_QWORD *)&this[12]
                                                 * (unsigned __int64)(unsigned int)this[443].x
                                                 / 0x3E8;
    v34 = *(_DWORD *)v32;
    if ( (*(_DWORD *)v32 & 1) != 0
      && (*v29 & 0x40000) == 0
      && (v34 & 0x100) == 0
      && (v34 & 0x100000) != 0
      && v33
      && (*((_DWORD *)a2 + 10) || (v34 & 4) != 0 || (v34 & 0x10) != 0) )
    {
      goto LABEL_71;
    }
    v29 += 36;
    ++v28;
  }
  v32 = 0LL;
  if ( v6 )
  {
LABEL_71:
    CPTPEngine::MarkRecentlyTrackedContactsAsNonResting((CPTPEngine *)this, a2, v32);
    goto LABEL_37;
  }
}
