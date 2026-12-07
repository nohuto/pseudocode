/*
 * XREFs of ?UpdateTPStateIndicator@CPTPEngine@@AEAAXPEAUPTPInput@@PEAUCContactState@@PEAUPTPEnginePointerNode@@@Z
 * Callers:
 *     ?ProcessInputFrame@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 * Callees:
 *     ?CrossedTPDragThreshold@CPTPEngine@@AEAAHPEAUCContactState@@UtagPOINT@@H@Z
 *     ?GetSensitivityLevel@CPTPEngine@@AEAA?AW4TOUCHPAD_SENSITIVITY_LEVEL@@XZ
 *     ?PassedCurtainMoveThresholds@CPTPEngine@@AEAAH_K0PEAUCContactState@@@Z
 *     ?PointInsideCurtainRegion@CPTPEngine@@AEAAHUtagPOINT@@@Z
 *     ?SendInertiaOutput@CBasePTPEngine@@IEAAXW4Action@Inertia@Payload@PTPEngineOutput@@@Z
 *     ?TPAAPSetCurtainState@CPTPEngine@@AEAAXH@Z
 *     ?UpdateContactRestingState@CPTPEngine@@AEAAXUtagPOINT@@_KPEAUCContactState@@@Z
 *     PtInRect
 */

void __fastcall CPTPEngine::UpdateTPStateIndicator(
        CPTPEngine *this,
        struct PTPInput *a2,
        struct CContactState *a3,
        struct PTPEnginePointerNode *a4)
{
  POINT v4; // rbx
  unsigned int v5; // r14d
  __int64 v7; // rsi
  CPTPEngine *v11; // rcx
  _DWORD *v12; // r8
  struct tagPOINT *v13; // r9
  int v14; // r9d
  int v15; // r10d
  unsigned int v16; // r10d
  unsigned __int64 v17; // rdx
  __int64 v18; // r9
  __int64 v19; // r8
  unsigned int v20; // ecx
  unsigned int v21; // eax
  unsigned int v22; // edx
  unsigned int v23; // ecx
  int v24; // r15d
  int v25; // esi
  unsigned int v26; // r10d
  _DWORD *v27; // rcx
  unsigned int v28; // r10d
  int v29; // eax
  unsigned int v30; // r10d
  int v31; // eax
  unsigned int v32; // r10d
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 v35; // r10
  __int64 v36; // r10

  v4 = (POINT)*((_QWORD *)a4 + 5);
  v5 = 0;
  v7 = *((_QWORD *)a4 + 10);
  if ( *((_DWORD *)a4 + 3) )
  {
    *((POINT *)a3 + 1) = v4;
    if ( !(unsigned int)CPTPEngine::GetSensitivityLevel(this) || !CPTPEngine::PointInsideCurtainRegion(v11, v13[5]) )
    {
      *v12 |= 0x1000u;
      CPTPEngine::TPAAPSetCurtainState(v11, 0);
    }
    v14 = *((_DWORD *)this + 842);
    if ( (v14 & 0x100000) != 0
      && *(_QWORD *)a2 - *((_QWORD *)this + 398) >= *((_QWORD *)this + 12)
                                                  * (unsigned __int64)*((unsigned int *)this + 885)
                                                  / 0x3E8 )
    {
      v14 &= ~0x100000u;
      *((_DWORD *)this + 842) = v14;
    }
    if ( (v14 & 0x200000) != 0
      && *(_QWORD *)a2 - *((_QWORD *)this + 398) >= *((_QWORD *)this + 12)
                                                  * (unsigned __int64)*((unsigned int *)this + 885)
                                                  / 0x3E8 )
    {
      *((_DWORD *)this + 842) = v14 & 0xFFDFFFFF;
    }
    v15 = *(_DWORD *)a3;
    if ( (*(_DWORD *)a3 & 0x40) == 0 && !PtInRect((const RECT *)((char *)this + 3304), v4) )
    {
      v15 |= 0x40u;
      *(_DWORD *)a3 = v15;
    }
    if ( (v15 & 0x80u) == 0 && v4.y < *((_DWORD *)this + 827) )
    {
      v15 |= 0x80u;
    }
    if ( (v15 & 1) != 0 )
    {
      v16 = v15 & 0xFFFFFFFD;
      v17 = v7 - *((_QWORD *)a3 + 8);
      *(_DWORD *)a3 = v16;
      v18 = *((_QWORD *)this + 399);
      v19 = *((_QWORD *)this + 398);
      v20 = v16 & 0xFFFFFFDF | (*((_QWORD *)this + 401) < v17 ? 0x20 : 0);
      *(_DWORD *)a3 = v20;
      v21 = v20 & 0xFFDFFFFF | (*((_QWORD *)this + 402) < v17 ? 0x200000 : 0);
      *(_DWORD *)a3 = v21;
      v22 = v21 & 0xFFBFFFFF | (*((_QWORD *)this + 403) < v17 ? 0x400000 : 0);
      *(_DWORD *)a3 = v22;
      if ( v7 - v18 >= (unsigned __int64)(v7 - v19) )
      {
        v18 = v19;
      }
      v23 = v22 & 0xFF7FFFFF | (*((_QWORD *)this + 402) < (unsigned __int64)(v7 - v18) ? 0x800000 : 0);
      *(_DWORD *)a3 = v23;
      if ( (v23 & 0x10) == 0 && (unsigned __int64)(v7 - *((_QWORD *)a3 + 9)) > *((_QWORD *)this + 400) )
      {
        *(_DWORD *)a3 = v23 | 0x10;
        if ( *((_DWORD *)this + 780) == 1 && (*((_DWORD *)a2 + 10) || *((_DWORD *)a2 + 13)) )
        {
          CBasePTPEngine::SendInertiaOutput((__int64)this, 3);
          *((_DWORD *)a2 + 10) = 0;
        }
      }
      if ( (*(_DWORD *)a3 & 0x100) == 0
        && (*((_DWORD *)this + 842) & 0x8000) != 0
        && CPTPEngine::PassedCurtainMoveThresholds(this, *((_QWORD *)a3 + 12), v7, a3) )
      {
        CPTPEngine::TPAAPSetCurtainState(this, 0);
      }
      if ( (*((_DWORD *)a4 + 3) & 0x40000) == 0 )
      {
        CPTPEngine::UpdateContactRestingState(this, v4, v7, a3);
        v24 = *(_DWORD *)a3;
        if ( (*(_DWORD *)a3 & 4) == 0 && (unsigned int)CPTPEngine::CrossedTPDragThreshold(this, a3, v4, 0) )
        {
          v24 |= 4u;
          *(_DWORD *)a3 = v24;
        }
        v25 = v24;
        if ( (v24 & 8) == 0 && (unsigned int)CPTPEngine::CrossedTPDragThreshold(this, a3, v4, 1) )
        {
          v25 = v24 | 8;
          *(_DWORD *)a3 = v24 | 8;
        }
        if ( (v25 & 0x100000) == 0 )
        {
          v35 = *((_QWORD *)a3 + 2);
          if ( *((unsigned int *)this + 884) * (__int64)(((int)v35 - v4.x) * ((int)v35 - v4.x))
             + (unsigned __int64)*((unsigned int *)this + 883) * (HIDWORD(v35) - v4.y) * (HIDWORD(v35) - v4.y) >= *((unsigned int *)this + 884) * (unsigned __int64)*((unsigned int *)this + 883) )
          {
            v25 |= 0x100000u;
            *(_DWORD *)a3 = v25;
          }
        }
        if ( (v25 & 0x1000000) == 0
          && *((unsigned int *)this + 853)
           * (__int64)(int)((HIDWORD(*((_QWORD *)a3 + 3)) - v4.y) * (HIDWORD(*((_QWORD *)a3 + 3)) - v4.y))
           + (unsigned __int64)*((unsigned int *)this + 854)
           * (int)((*((_QWORD *)a3 + 3) - v4.x) * (*((_QWORD *)a3 + 3) - v4.x)) >= *((unsigned int *)this + 853)
                                                                                 * (unsigned __int64)*((unsigned int *)this + 854) )
        {
          v25 |= 0x1000000u;
          *(_DWORD *)a3 = v25;
        }
        if ( (v25 & 0x2000000) == 0 )
        {
          v36 = *((_QWORD *)a3 + 4);
          if ( *((unsigned int *)this + 854) * (__int64)(((int)v36 - v4.x) * ((int)v36 - v4.x))
             + (unsigned __int64)*((unsigned int *)this + 853) * (HIDWORD(v36) - v4.y) * (HIDWORD(v36) - v4.y) >= *((unsigned int *)this + 854) * (unsigned __int64)*((unsigned int *)this + 853) )
          {
            v25 |= 0x2000000u;
            *(_DWORD *)a3 = v25;
          }
        }
        if ( (v25 & 0x10000000) == 0 )
        {
          v33 = (unsigned int)(*((_DWORD *)this + 879) * *((_DWORD *)this + 879));
          v34 = (unsigned int)(*((_DWORD *)this + 878) * *((_DWORD *)this + 878));
          if ( v34 * (int)((HIDWORD(*((_QWORD *)a3 + 3)) - v4.y) * (HIDWORD(*((_QWORD *)a3 + 3)) - v4.y))
             + v33 * (int)((*((_QWORD *)a3 + 3) - v4.x) * (*((_QWORD *)a3 + 3) - v4.x)) >= (unsigned __int64)(v34 * v33) )
          {
            *(_DWORD *)a3 = v25 | 0x10000000;
          }
        }
      }
    }
    else
    {
      v26 = v15 & 0xFF8FFFE3;
      *((_QWORD *)a3 + 8) = v7;
      *(_DWORD *)a3 = v26;
      v27 = (_DWORD *)((char *)this + 3120);
      *((_QWORD *)a3 + 11) = v7;
      *((_QWORD *)a3 + 13) = v7;
      v28 = v26 & 0xE3FFCFFC | 3;
      *((_QWORD *)a3 + 16) = v7;
      *((_DWORD *)a3 + 34) = *((_DWORD *)a4 + 16);
      *((POINT *)a3 + 2) = v4;
      *((POINT *)a3 + 3) = v4;
      *((POINT *)a3 + 6) = v4;
      *((_QWORD *)a3 + 7) = *(_QWORD *)((char *)a2 + 28);
      *(_DWORD *)a3 = v28;
      *((_DWORD *)a3 + 35) = 0;
      if ( !*((_DWORD *)this + 771) || (v29 = 0x4000, *v27 == 1) )
      {
        v29 = 0;
      }
      *((_DWORD *)a3 + 36) = 0;
      v30 = v29 | v28 & 0xFFFFBFFF;
      *((_QWORD *)a3 + 10) = v7;
      v31 = *((_DWORD *)a3 + 1);
      v30 &= 0xBCF0743F;
      *(_DWORD *)a3 = v30;
      *((POINT *)a3 + 5) = v4;
      *((_DWORD *)a3 + 1) = v31 & 0xFFFFFFC4 | 0x1B;
      v32 = (*((_DWORD *)this + 6) << 10) ^ ((*((_DWORD *)this + 6) << 10) ^ v30) & 0xFFFFFBFF;
      *(_DWORD *)a3 = v32;
      if ( (*((_DWORD *)this + 842) & 1) == 0 && (unsigned int)(*v27 - 1) <= 1 )
      {
        v5 = 0x80000000;
      }
      *(_DWORD *)a3 = v5 | v32 & 0x7FFFFFFF;
      CPTPEngine::UpdateContactRestingState(this, v4, v7, a3);
    }
  }
}
