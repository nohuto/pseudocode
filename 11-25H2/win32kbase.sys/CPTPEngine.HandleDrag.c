/*
 * XREFs of ?HandleDrag@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 * Callers:
 *     ?DoTPButtonAndDragProcessing@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 * Callees:
 *     ?ApplyElasticDragModeDeltas@CPTPEngine@@AEAAHPEAUCContactState@@PEAUtagPOINTER_INFO@@PEAUtagPOINT@@@Z
 *     ?FilterMoveForStableContact@CPTPEngine@@AEAAHPEAUPTPInput@@UtagPOINT@@PEAUCContactState@@@Z
 *     ?SendLastActionTelemetry@CBasePTPEngine@@IEAAXW4tagPTP_ACTION@@@Z
 *     ?SendMouseOutput@CBasePTPEngine@@IEAAXW4Action@Mouse@Payload@PTPEngineOutput@@UtagPOINT@@@Z
 *     ?SendMouseUpIfPending@CPTPEngine@@AEAAXPEAI@Z
 */

void __fastcall CPTPEngine::HandleDrag(CPTPEngine *this, struct PTPInput *a2, unsigned __int64 a3)
{
  struct tagPOINTER_INFO *v3; // r13
  struct tagPOINTER_INFO *v4; // rsi
  int v5; // r12d
  int v6; // edi
  struct CContactState *v7; // rbp
  unsigned int v8; // r15d
  POINTER_FLAGS pointerFlags; // eax
  _DWORD *v12; // r11
  int v13; // edx
  int v14; // eax
  int v15; // r9d
  LONG v16; // eax
  LONG v17; // ecx
  bool v18; // sf
  LONG v19; // r10d
  int v20; // eax
  int v21; // r10d
  int v22; // r10d
  __int64 v23; // r9
  int v24; // esi
  int v25; // ecx
  _DWORD *v26; // rdx
  int v27; // eax
  int v28; // ecx
  LONG v29; // r8d
  int v30; // esi
  int v31; // edi
  struct tagPOINT v32; // rax
  __int64 v33; // r9
  int v34; // ecx
  struct tagPOINT v35; // [rsp+68h] [rbp+10h] BYREF
  struct tagPOINT v36; // [rsp+70h] [rbp+18h]

  v3 = 0LL;
  v4 = (struct tagPOINTER_INFO *)((char *)a2 + 56);
  v36.x = 0;
  v5 = 0;
  v36.y = 0;
  v6 = 0;
  v35.x = 0;
  v7 = 0LL;
  v35.y = 0;
  v8 = 0;
  if ( *((_DWORD *)a2 + 12) )
  {
    do
    {
      pointerFlags = v4->pointerFlags;
      v12 = (_DWORD *)((char *)this + 328 * (v4->pointerId % *((_DWORD *)this + 4)));
      if ( (pointerFlags & 0x40000) == 0 && pointerFlags )
      {
        v13 = v12[278];
        a3 = (unsigned int)-__CFSHR__(v13, 17);
        v14 = v13 << 29;
        if ( __CFSHR__(v13, 17) )
        {
          v6 = 1;
        }
        else
        {
          v15 = v12[278] << 29;
          if ( (v12[278] & 4) != 0 )
          {
            v16 = HIDWORD(*(_QWORD *)&v4->ptHimetricLocation) - v12[289];
            v17 = *(_QWORD *)&v4->ptHimetricLocation - v12[288];
            v18 = (int)(v12[289] - HIDWORD(*(_QWORD *)&v4->ptHimetricLocation)) < 0;
            v19 = v12[289] - HIDWORD(*(_QWORD *)&v4->ptHimetricLocation);
            v36.y = v16;
            v36.x = v17;
            if ( v18 )
            {
              v19 = v16;
            }
            v20 = -v17;
            if ( v17 > 0 )
            {
              v20 = v17;
            }
            v21 = v20 + v19;
            if ( v21 >= v5 )
            {
              v7 = (struct CContactState *)(v12 + 278);
              v35 = v36;
              v5 = v21;
              v3 = v4;
            }
            if ( (v13 & 0x8000) == 0 )
            {
              v6 = 1;
            }
            v14 = v15;
          }
          else if ( (v13 & 0x4000) != 0 )
          {
            v6 = 1;
          }
        }
        if ( *((_DWORD *)this + 771)
          && *((_DWORD *)this + 780) == 5
          && *((_DWORD *)this + 772) == 1
          && (v13 & 0x100) != 0
          && v14 >= 0
          && (v13 & 0x4000) == 0
          && (v13 & 0x8000) == 0
          && !__CFSHR__(v13, 17) )
        {
          CPTPEngine::SendMouseUpIfPending((struct tagPOINT *)this, (unsigned int *)this + 771, a3, 1LL);
        }
      }
      v4 = (struct tagPOINTER_INFO *)((char *)v4 + 144);
      ++v8;
    }
    while ( v8 < *((_DWORD *)a2 + 12) );
    if ( v7 )
    {
      v22 = *((_DWORD *)this + 771);
      if ( v22 )
      {
        if ( *((_DWORD *)this + 780) == 1 )
        {
          v34 = *((_DWORD *)this + 842);
          if ( (v34 & 0x40000) == 0 && (v34 & 0x20000) != 0 )
          {
            *((_QWORD *)this + 406) = *(_QWORD *)a2;
            *((_DWORD *)this + 842) = v34 | 0x40000;
          }
        }
      }
      v23 = *((unsigned int *)this + 842);
      if ( (v23 & 0x20000) == 0
        || (a3 = *((_QWORD *)this + 12) * (unsigned __int64)*((unsigned int *)this + 859) / 0x3E8,
            *(_QWORD *)a2 - *((_QWORD *)this + 406) >= a3) )
      {
        v24 = 0;
        v25 = *((_DWORD *)this + 842);
        v26 = (_DWORD *)((char *)this + 3120);
        if ( *((_DWORD *)this + 780) != 5 && (*((_DWORD *)this + 772) == 2 || (v23 & 2) != 0 || (v23 & 4) != 0) )
        {
          *((_DWORD *)this + 780) = 5;
          if ( v22 && !v6 )
          {
            *((_DWORD *)v7 + 35) = 0;
          }
          v24 = 1;
          CBasePTPEngine::SendLastActionTelemetry((__int64)this, 8, a3, v23);
          v25 = *((_DWORD *)this + 842);
          v26 = (_DWORD *)((char *)this + 3120);
        }
        v27 = v25;
        if ( *v26 == 4 || *((_DWORD *)this + 772) != 1 || (v25 & 2) != 0 || (v25 & 4) != 0 )
        {
          if ( !v24 )
          {
            goto LABEL_26;
          }
        }
        else
        {
          *v26 = 4;
          *((_DWORD *)v7 + 35) = 0;
          CBasePTPEngine::SendLastActionTelemetry((__int64)this, 7, a3, v23);
          v27 = *((_DWORD *)this + 842);
        }
        *((_DWORD *)this + 790) = 0;
        *((_DWORD *)this + 789) = 0;
        *((_DWORD *)this + 792) = 0;
        *((_DWORD *)this + 791) = 0;
        v27 &= ~0x1000000u;
        *((_DWORD *)this + 842) = v27;
LABEL_26:
        if ( (v27 & 0x20000000) != 0
          && (*((_DWORD *)this + 772) == 1 && (v27 & 2) == 0 && (v27 & 4) == 0 || *((_DWORD *)this + 771) && !v6) )
        {
          CPTPEngine::ApplyElasticDragModeDeltas(this, v7, v3, &v35);
        }
        v28 = *((_DWORD *)this + 850);
        v29 = *((_DWORD *)this + 790) + v35.y;
        v35.x += *((_DWORD *)this + 789);
        v35.y = v29;
        v36.x = 100 * v35.x / v28;
        v30 = v36.x - *((_DWORD *)this + 791);
        v36.y = 100 * v29 / v28;
        v31 = v36.y - *((_DWORD *)this + 792);
        v32 = v35;
        *(struct tagPOINT *)((char *)this + 3164) = v36;
        v36 = (struct tagPOINT)__PAIR64__(v31, v30);
        *(struct tagPOINT *)((char *)this + 3156) = v32;
        if ( !(unsigned int)CPTPEngine::FilterMoveForStableContact(this, a2, (struct tagPOINT)__PAIR64__(v31, v30), v7)
          && (v30 || v31) )
        {
          *((_DWORD *)this + 842) |= 0x1000000u;
          CBasePTPEngine::SendMouseOutput((__int64)this, 0, *(_QWORD *)&v36, v33);
        }
      }
    }
  }
}
