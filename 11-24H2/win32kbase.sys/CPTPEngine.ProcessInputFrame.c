/*
 * XREFs of ?ProcessInputFrame@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 * Callers:
 *     ?ProcessInput@CPTPEngine@@MEAAJPEAUPTPInput@@@Z
 * Callees:
 *     ?ApplyHeuristics@CPTPEngine@@AEAAXPEAUPTPInput@@_N1@Z
 *     ?CancelMouseUpTimer@CPTPEngine@@AEAAXH@Z
 *     ?ContactIsSingleFingerPanning@CPTPEngine@@AEAA_NUtagPOINT@@0@Z
 *     ?FindContactToBreakSuperCurtains@CPTPEngine@@AEAAHPEAUPTPInput@@PEAUCContactState@@@Z
 *     ?GetSensitivityLevel@CPTPEngine@@AEAA?AW4TOUCHPAD_SENSITIVITY_LEVEL@@XZ
 *     ?IsTouchpadActive@CPTPEngine@@AEAAHXZ
 *     ?PointInsideCurtainRegion@CPTPEngine@@AEAAHUtagPOINT@@@Z
 *     ?ResetDragThresholds@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     ?SendInertiaOutput@CBasePTPEngine@@IEAAXW4Action@Inertia@Payload@PTPEngineOutput@@@Z
 *     ?SendMouseUpIfPending@CPTPEngine@@AEAAXPEAI@Z
 *     ?SendTelemetryOutput@CBasePTPEngine@@IEAAXW4Action@Telemetry@Payload@PTPTelemetryOutput@@TParameters@345@@Z
 *     ?SetContactRestingState@CPTPEngine@@AEAAXPEAUCContactState@@_N@Z
 *     ?TPAAPSetCurtainState@CPTPEngine@@AEAAXH@Z
 *     ?TPAAPShouldAllowNow@CPTPEngine@@AEAAHPEAUPTPInput@@KH@Z
 *     ?UpdateTPStateIndicator@CPTPEngine@@AEAAXPEAUPTPInput@@PEAUCContactState@@PEAUPTPEnginePointerNode@@@Z
 *     Feature_TouchpadSingleFingerPanning__private_IsEnabledDeviceUsageNoInline
 *     PtInRect
 */

void __fastcall CPTPEngine::ProcessInputFrame(CPTPEngine *this, struct PTPInput *a2)
{
  unsigned int v2; // r12d
  int v4; // r15d
  __int64 v6; // r8
  __int64 v7; // r9
  char v8; // si
  _DWORD *v9; // rcx
  int v10; // edx
  unsigned __int64 v11; // rax
  CPTPEngine *v12; // rcx
  char *v13; // rsi
  char *v14; // r14
  unsigned int v15; // ecx
  int v16; // r13d
  CPTPEngine *v17; // rcx
  bool v18; // r15
  __int64 v19; // rdx
  __int64 v20; // r9
  int v21; // ecx
  unsigned int v22; // eax
  unsigned int v23; // r13d
  _DWORD *v24; // r12
  __int64 v25; // rsi
  __int64 v26; // r14
  int v27; // ecx
  bool v28; // zf
  unsigned int v29; // r15d
  _DWORD *v30; // rsi
  struct CContactState *v31; // rdx
  _DWORD *v32; // rsi
  unsigned int v33; // r14d
  int v34; // ecx
  int v35; // r8d
  int v36; // esi
  char v37; // si
  int IsEnabledDeviceUsageNoInline; // eax
  int v39; // ecx
  unsigned int v40; // r10d
  _DWORD *v41; // r14
  unsigned int v42; // r8d
  __int64 v43; // rcx
  int v44; // eax
  unsigned int v45; // eax
  unsigned int v46; // r9d
  _DWORD *v47; // r10
  __int64 v48; // rcx
  int v49; // eax
  unsigned int v50; // r8d
  __int64 v51; // rcx
  int v52; // eax
  unsigned int v53; // eax
  unsigned int v54; // r9d
  __int64 v55; // rcx
  int v56; // eax
  int v57; // [rsp+20h] [rbp-50h]
  int v58; // [rsp+24h] [rbp-4Ch]
  char *v59; // [rsp+28h] [rbp-48h]
  unsigned int v60; // [rsp+28h] [rbp-48h]
  _OWORD v61[2]; // [rsp+30h] [rbp-40h] BYREF
  _OWORD v62[2]; // [rsp+50h] [rbp-20h] BYREF
  int v63; // [rsp+B8h] [rbp+48h]
  unsigned int v64; // [rsp+C0h] [rbp+50h]
  int v65; // [rsp+C8h] [rbp+58h]

  v2 = 0;
  v65 = 0;
  v4 = 0;
  v64 = 0;
  v63 = 0;
  v57 = 0;
  if ( (unsigned int)CPTPEngine::IsTouchpadActive(this) )
  {
    v8 = 1;
  }
  else
  {
    *(_QWORD *)&v62[1] = 0LL;
    memset(v61, 0, 24);
    v8 = 0;
    CBasePTPEngine::SendTelemetryOutput((__int64)this, 8, (__int64)v61, v7);
  }
  v9 = (_DWORD *)((char *)a2 + 36);
  if ( !*((_DWORD *)a2 + 9) )
  {
    if ( !v8 || (v10 = *((_DWORD *)this + 842), (v10 & 0x2000000) != 0) && (v10 & 0x4000000) == 0 )
    {
      v9 = (_DWORD *)((char *)a2 + 36);
      if ( *((_DWORD *)a2 + 12) > (unsigned int)(*((_DWORD *)this + 772) + *((_DWORD *)this + 777)) )
      {
        CBasePTPEngine::SendInertiaOutput((__int64)this, 0);
        v11 = *((_QWORD *)this + 412);
        if ( v11 && *((_QWORD *)a2 + 1) > v11 && (int)CPTPEngine::GetSensitivityLevel(this) > 0 )
        {
          CPTPEngine::TPAAPSetCurtainState(v12, 1);
        }
        *((_QWORD *)this + 412) = *(_QWORD *)a2;
        if ( *((_QWORD *)a2 + 2) > *((_QWORD *)a2 + 1) )
        {
          *(_QWORD *)&v61[0] = *((_QWORD *)a2 + 2);
          *(_OWORD *)((char *)v61 + 8) = 0LL;
          v62[0] = v61[0];
          *(_QWORD *)&v62[1] = *(_OWORD *)&_mm_unpackhi_pd(*(__m128d *)((char *)v61 + 8), *(__m128d *)((char *)v61 + 8));
          CBasePTPEngine::SendTelemetryOutput((__int64)this, 0, (__int64)v62, v7);
        }
        *((_DWORD *)this + 842) |= 0x4000000u;
        v9 = (_DWORD *)((char *)a2 + 36);
      }
    }
  }
  if ( !*v9 )
  {
    *((_DWORD *)this + 772) = 0;
    v13 = (char *)a2 + 56;
    *((_DWORD *)this + 777) = 0;
    v59 = (char *)a2 + 56;
    v58 = 0;
    if ( *((_DWORD *)a2 + 12) )
    {
      do
      {
        v60 = *((_DWORD *)v13 + 1) % *((_DWORD *)this + 4);
        v14 = (char *)this + 328 * v60 + 1112;
        v15 = *(_DWORD *)v14;
        if ( (*(_DWORD *)v14 & 1) != 0 && ((v15 & 0x20000000) == 0 || (*((_DWORD *)v13 + 3) & 0x60000) == 0) )
        {
          *(_QWORD *)&v61[1] = 0LL;
          memset(v62, 0, 24);
          CBasePTPEngine::SendTelemetryOutput((__int64)this, 11, (__int64)v62, v7);
          v15 = *(_DWORD *)v14 & 0xDFFFFFFE;
          *(_DWORD *)v14 = v15;
        }
        if ( (v15 & 0x20000000) == 0 )
        {
          v57 = 1;
          *(_DWORD *)v14 = v15 | 0x20000000;
          *((_QWORD *)v14 + 9) = *((_QWORD *)v13 + 10);
          *((_QWORD *)v14 + 4) = *((_QWORD *)v13 + 5);
        }
        *(_OWORD *)(v14 + 232) = *(_OWORD *)v13;
        *(_OWORD *)(v14 + 248) = *((_OWORD *)v13 + 1);
        *(_OWORD *)(v14 + 264) = *((_OWORD *)v13 + 2);
        *(_OWORD *)(v14 + 280) = *((_OWORD *)v13 + 3);
        *(_OWORD *)(v14 + 296) = *((_OWORD *)v13 + 4);
        *(_OWORD *)(v14 + 312) = *((_OWORD *)v13 + 5);
        v16 = *((_DWORD *)v13 + 3);
        *((_DWORD *)v13 + 3) = v16 & 0xFFFFFF8F;
        if ( (*(_DWORD *)v14 & 1) == 0 )
        {
          v2 = ((v16 & 0xFFFFFF8F) >> 23) & 4;
          if ( CPTPEngine::PointInsideCurtainRegion(this, *(struct tagPOINT *)(v13 + 40))
            && !(unsigned int)CPTPEngine::TPAAPShouldAllowNow(v17, a2) )
          {
            v2 |= 2u;
          }
          if ( (*((_DWORD *)this + 898) & 2) != 0
            && !PtInRect((const RECT *)((char *)this + 3320), *(POINT *)(v13 + 40)) )
          {
            v18 = *(_QWORD *)a2 - *((_QWORD *)v14 + 9) >= *((_QWORD *)this + 12)
                                                        * (unsigned __int64)*((unsigned int *)this + 858)
                                                        / 0x3E8
               || *((_DWORD *)a2 + 12) == 1
               || !(unsigned int)CPTPEngine::FindContactToBreakSuperCurtains(this, a2, (struct CContactState *)v14);
            if ( !(unsigned int)Feature_TouchpadSingleFingerPanning__private_IsEnabledDeviceUsageNoInline()
              || *((_DWORD *)this + 780) != 1
              || *((_DWORD *)this + 771)
              || *((_DWORD *)this + 779)
              || *((_DWORD *)this + 776)
              || (v19 = *((_QWORD *)v13 + 5),
                  v20 = *((_QWORD *)v14 + 4),
                  v21 = (v20 - v19) * (v20 - v19),
                  v7 = (unsigned int)((HIDWORD(v20) - HIDWORD(v19)) * (HIDWORD(v20) - HIDWORD(v19))),
                  *((unsigned int *)this + 883) * (__int64)(int)v7
                + (unsigned __int64)*((unsigned int *)this + 884) * v21 < *((unsigned int *)this + 883)
                                                                        * (unsigned __int64)*((unsigned int *)this + 884))
              || !CPTPEngine::ContactIsSingleFingerPanning(
                    this,
                    *(struct tagPOINT *)(v13 + 40),
                    *(struct tagPOINT *)(v14 + 32)) )
            {
              if ( v18 )
              {
                v2 |= 1u;
              }
            }
          }
          if ( v2 || (v16 & 0x40000) != 0 )
          {
            *((_DWORD *)v13 + 3) = 0;
          }
        }
        *((_DWORD *)v14 + 57) = v2;
        v2 = 0;
        if ( *((_DWORD *)v13 + 3) )
        {
          CPTPEngine::UpdateTPStateIndicator(this, a2, (struct CContactState *)v14, (struct PTPEnginePointerNode *)v13);
          if ( (*(_DWORD *)v14 & 2) != 0 )
          {
            ++v65;
            *(_OWORD *)((char *)v62 + 8) = 0LL;
            v64 = v60;
            *(_QWORD *)&v62[0] = *(_QWORD *)a2;
            v63 = 1;
            v61[0] = v62[0];
            *(_QWORD *)&v61[1] = *(_OWORD *)&_mm_unpackhi_pd(
                                               *(__m128d *)((char *)v62 + 8),
                                               *(__m128d *)((char *)v62 + 8));
            CBasePTPEngine::SendTelemetryOutput((__int64)this, 3, (__int64)v61, v7);
          }
          else if ( *((_DWORD *)this + 780) != 1 )
          {
            *((_DWORD *)v14 + 1) &= ~8u;
          }
          if ( (*((_DWORD *)v13 + 3) & 0x40000) == 0 )
          {
            ++*((_DWORD *)this + 772);
          }
        }
        else if ( (v16 & 0x2000006) != 0 )
        {
          ++*((_DWORD *)this + 777);
        }
        else
        {
          v22 = *(_DWORD *)v14;
          if ( (*(_DWORD *)v14 & 1) != 0 )
          {
            *(_QWORD *)&v61[1] = 0LL;
            memset(v62, 0, 24);
            CBasePTPEngine::SendTelemetryOutput((__int64)this, 11, (__int64)v62, v7);
            v22 = *(_DWORD *)v14 & 0xFFFFFFFE;
          }
          *(_DWORD *)v14 = v22 & 0xDFFFFFFF;
        }
        v13 += 144;
        v6 = (unsigned int)(v58 + 1);
        v58 = v6;
      }
      while ( (unsigned int)v6 < *((_DWORD *)a2 + 12) );
      v4 = v63;
      v59 = (char *)a2 + 56;
      v13 = (char *)a2 + 56;
    }
    *((_DWORD *)this + 775) = 0;
    v23 = 0;
    if ( *((_DWORD *)a2 + 12) )
    {
      v24 = v13 + 12;
      do
      {
        v25 = (unsigned int)(*(v24 - 2) % *((_DWORD *)this + 4));
        v26 = 328 * v25;
        v27 = *((_DWORD *)this + 82 * v25 + 278);
        if ( (v27 & 1) != 0 )
        {
          if ( (*v24 & 0x40000) == 0 )
          {
            if ( (v27 & 0x100) != 0 )
            {
              ++*((_DWORD *)this + 775);
            }
            v32 = (_DWORD *)((char *)this + 3120);
            if ( *((_DWORD *)this + 780) == 1 )
            {
              if ( v57 )
              {
                goto LABEL_86;
              }
              if ( v4 )
              {
                v32 = (_DWORD *)((char *)this + 3120);
LABEL_86:
                CPTPEngine::ResetDragThresholds(this, a2);
              }
            }
            if ( (unsigned int)Feature_TouchpadSingleFingerPanning__private_IsEnabledDeviceUsageNoInline()
              && *v32 != 3
              && (*v32 != 1 || *((_DWORD *)this + 771) || *((_DWORD *)this + 779)) )
            {
              *(_DWORD *)((char *)this + v26 + 1116) &= 0xFFFFFFCF;
            }
            goto LABEL_93;
          }
          if ( *((_DWORD *)this + 771) && (v27 & 0x10000) != 0 )
          {
            CPTPEngine::SendMouseUpIfPending((struct tagPOINT *)this, (unsigned int *)this + 771, v6, v7);
          }
          if ( *((_DWORD *)this + 780) == 2 && (_DWORD)v25 == *((_DWORD *)this + 770) )
          {
            v28 = *((_DWORD *)this + 772) == 0;
            *((_DWORD *)this + 780) = 1;
            if ( !v28 )
            {
              CPTPEngine::ResetDragThresholds(this, a2);
              v29 = 0;
              if ( *((_DWORD *)a2 + 12) )
              {
                v30 = v59 + 12;
                do
                {
                  v31 = (CPTPEngine *)((char *)this + 328 * (unsigned int)(*(v30 - 2) % *((_DWORD *)this + 4)) + 1112);
                  if ( (*(_DWORD *)v31 & 1) != 0 && (*v30 & 0x40000) == 0 )
                  {
                    CPTPEngine::SetContactRestingState(this, v31, 1u, v7);
                    *(_DWORD *)((char *)this + v26 + 1116) &= ~1u;
                  }
                  ++v29;
                  v30 += 36;
                }
                while ( v29 < *((_DWORD *)a2 + 12) );
              }
            }
            if ( (*(_DWORD *)((_BYTE *)this + v26 + 1112) & 0x1000) != 0 )
            {
              v6 = *(_QWORD *)((char *)this + v26 + 1192);
              if ( (__int64)((unsigned __int64)(1000 * (v6 - *(_QWORD *)((char *)this + v26 + 1208)))
                           / *((_QWORD *)this + 12)) >= *((unsigned int *)this + 921) )
              {
                *((_QWORD *)this + 417) = v6;
              }
            }
          }
        }
LABEL_93:
        v4 = v63;
        v24 += 36;
        ++v23;
      }
      while ( v23 < *((_DWORD *)a2 + 12) );
    }
    *((_DWORD *)this + 776) = *((_DWORD *)this + 772) - *((_DWORD *)this + 775);
    if ( !v63 )
    {
      goto LABEL_138;
    }
    if ( *((_DWORD *)this + 780) == 1 )
    {
      CPTPEngine::SendMouseUpIfPending((struct tagPOINT *)this, (unsigned int *)this + 771, v6, v7);
    }
    if ( !*((_DWORD *)this + 836) )
    {
LABEL_106:
      v37 = 0;
      *((_DWORD *)this + 773) = 0;
      IsEnabledDeviceUsageNoInline = Feature_TouchpadSingleFingerPanning__private_IsEnabledDeviceUsageNoInline();
      v39 = *((_DWORD *)a2 + 12);
      v40 = 0;
      if ( IsEnabledDeviceUsageNoInline )
      {
        if ( v39 )
        {
          v41 = (_DWORD *)((char *)a2 + 60);
          do
          {
            v42 = *((_DWORD *)this + 4);
            v43 = *v41 % v42;
            v44 = *((_DWORD *)this + 82 * v43 + 278);
            if ( (v44 & 1) != 0 && (v44 & 2) == 0 && (v44 & 0x10) == 0 && ((v44 & 0x80000) != 0 || v44 >= 0) )
            {
              v37 = 1;
              *((_DWORD *)this + 82 * v43 + 278) = v44 & 0x7FFFFFFF;
              v42 = *((_DWORD *)this + 4);
            }
            v45 = *((_DWORD *)a2 + 12);
            ++v40;
            v41 += 36;
          }
          while ( v40 < v45 );
          if ( v37 )
          {
            v46 = 0;
            if ( v45 )
            {
              v47 = (_DWORD *)((char *)a2 + 60);
              do
              {
                v48 = *v47 % v42;
                v49 = *((_DWORD *)this + 82 * v48 + 278);
                if ( (v49 & 1) != 0 && (v49 & 2) != 0 )
                {
                  *((_DWORD *)this + 82 * v48 + 278) = v49 & 0x7FFFFFFF;
                  v42 = *((_DWORD *)this + 4);
                }
                ++v46;
                v47 += 36;
              }
              while ( v46 < *((_DWORD *)a2 + 12) );
            }
          }
        }
      }
      else if ( v39 )
      {
        do
        {
          v50 = *((_DWORD *)this + 4);
          v51 = *((_DWORD *)a2 + 15) % v50;
          v52 = *((_DWORD *)this + 82 * v51 + 278);
          if ( (v52 & 1) != 0 && (v52 & 2) == 0 && (v52 & 0x10) == 0 && ((v52 & 0x80000) != 0 || v52 >= 0) )
          {
            v37 = 1;
            *((_DWORD *)this + 82 * v51 + 278) = v52 & 0x7FFFFFFF;
            v50 = *((_DWORD *)this + 4);
          }
          v53 = *((_DWORD *)a2 + 12);
          ++v40;
        }
        while ( v40 < v53 );
        if ( v37 )
        {
          v54 = 0;
          if ( v53 )
          {
            do
            {
              v55 = *((_DWORD *)a2 + 15) % v50;
              v56 = *((_DWORD *)this + 82 * v55 + 278);
              if ( (v56 & 1) != 0 && (v56 & 2) != 0 )
              {
                *((_DWORD *)this + 82 * v55 + 278) = v56 & 0x7FFFFFFF;
                v50 = *((_DWORD *)this + 4);
              }
              ++v54;
            }
            while ( v54 < *((_DWORD *)a2 + 12) );
          }
        }
      }
LABEL_138:
      CPTPEngine::ApplyHeuristics(this, a2, v63 != 0, v57 != 0);
      return;
    }
    if ( v65 == 1 && *((_DWORD *)this + 837) )
    {
      v33 = v64;
      v34 = *(_QWORD *)((char *)this + 3132) - *((_QWORD *)this + 41 * v64 + 141);
      v35 = HIDWORD(*(_QWORD *)((char *)this + 3132)) - HIDWORD(*((_QWORD *)this + 41 * v64 + 141));
      v6 = (unsigned int)(v35 * v35);
      if ( (int)v6 + v34 * v34 <= (unsigned __int64)(unsigned int)(*((_DWORD *)this + 861) * *((_DWORD *)this + 861)) )
      {
        v36 = 1;
        goto LABEL_104;
      }
    }
    else
    {
      v33 = v64;
    }
    v36 = 0;
LABEL_104:
    CPTPEngine::CancelMouseUpTimer((struct tagPOINT *)this, v36 ^ 1, v6, v7);
    if ( v36 )
    {
      *((_DWORD *)this + 771) = *((_DWORD *)this + 838);
      *((_DWORD *)this + 838) = 0;
      *((_DWORD *)this + 82 * v33 + 278) |= 0x8000u;
    }
    goto LABEL_106;
  }
}
