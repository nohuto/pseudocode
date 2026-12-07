/*
 * XREFs of ?DoTPButtonAndDragProcessing@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 * Callers:
 *     ?ProcessInput@CPTPEngine@@MEAAJPEAUPTPInput@@@Z
 * Callees:
 *     ?HandleDrag@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     ?IsRCZClick@CPTPEngine@@AEAAHPEAUPTPInput@@PEAUCContactState@@PEAPEAUtagPOINT@@@Z
 *     ?ResetDragThresholds@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     ?SendLastActionTelemetry@CBasePTPEngine@@IEAAXW4tagPTP_ACTION@@@Z
 *     ?SendLeftDownFromPhysical@CPTPEngine@@AEAAXPEAUPTPInput@@PEAUtagPOINT@@W4tagPTP_ACTION@@@Z
 *     ?SendMouseUpAtPoint@CPTPEngine@@AEAAXIUtagPOINT@@@Z
 *     ?SendRightDownFromPhysical@CPTPEngine@@AEAAXPEAUPTPInput@@PEAUtagPOINT@@W4tagPTP_ACTION@@@Z
 *     ?SendShellOutput@CBasePTPEngine@@IEAAXW4Action@Shell@Payload@PTPEngineOutput@@@Z
 *     ?SendTimedMouseClick@CPTPEngine@@AEAAXIUtagPOINT@@H@Z
 *     ?SetContactRestingState@CPTPEngine@@AEAAXPEAUCContactState@@_N@Z
 *     ?TPAAPShouldAllowNow@CPTPEngine@@AEAAHPEAUPTPInput@@KH@Z
 */

void __fastcall CPTPEngine::DoTPButtonAndDragProcessing(
        struct tagPOINT *this,
        struct PTPInput *a2,
        unsigned __int64 a3)
{
  LONG y; // ebp
  int v4; // esi
  int v6; // r15d
  int v7; // r12d
  LONG x; // ecx
  BOOL v10; // edx
  struct tagPOINT v11; // r13
  unsigned int v12; // ebp
  int v13; // eax
  LONG v14; // r9d
  int v15; // ecx
  int v16; // esi
  bool v17; // zf
  __int64 v18; // r9
  LONG v19; // eax
  unsigned int v20; // ecx
  __int64 v21; // r9
  unsigned int v22; // r14d
  _DWORD *v23; // rsi
  struct CContactState *v24; // rdx
  __int64 v25; // r9
  unsigned int v26; // eax
  struct tagPOINT *v27; // r11
  __int64 v28; // r9
  __int64 v29; // rcx
  char *v30; // r13
  struct tagPOINT *v31; // r12
  struct tagPOINT v32; // r14
  unsigned __int8 v33; // bp
  struct tagPOINT v34; // r8
  int v35; // ecx
  unsigned __int64 v36; // rax
  struct tagPOINT v37; // rax
  __int64 v38; // rcx
  LONG v39; // eax
  __int64 v40; // r8
  __int64 v41; // r9
  int v42; // edx
  int v43; // ebp
  struct CContactState *v44; // r14
  LONG v45; // eax
  int v46; // edx
  LONG v47; // r9d
  unsigned int v48; // r9d
  int v49; // ecx
  int v50; // r8d
  int v51; // edx
  __int64 v52; // r9
  struct tagPOINT *v53; // [rsp+20h] [rbp-78h] BYREF
  struct tagPOINT v54; // [rsp+28h] [rbp-70h]
  struct CContactState *v56[2]; // [rsp+38h] [rbp-60h]
  char v57; // [rsp+A0h] [rbp+8h]
  int v58; // [rsp+A8h] [rbp+10h]
  int v59; // [rsp+B0h] [rbp+18h]
  int v60; // [rsp+B8h] [rbp+20h]

  y = this[389].y;
  v4 = 0;
  v58 = 0;
  v6 = 0;
  v7 = y & 0x10;
  v60 = v7;
  x = this[421].x;
  v10 = v7 != 0;
  v53 = 0LL;
  v11 = *(struct tagPOINT *)a2;
  v12 = y & 0xFFFFFFEF;
  v54 = *(struct tagPOINT *)a2;
  if ( (x & 1) != v10 )
  {
    v4 = 1;
    v20 = v10 | x & 0xFFFFFFFE;
    v58 = 1;
    this[421].x = v20;
    if ( v7 )
    {
      this[399] = v11;
    }
    else
    {
      this[398] = *(struct tagPOINT *)a2;
      if ( (this[449].x & 8) != 0 )
      {
        this[421].x = v20 | 0x300000;
      }
    }
    CPTPEngine::ResetDragThresholds((CPTPEngine *)this, a2);
    v22 = 0;
    if ( *((_DWORD *)a2 + 12) )
    {
      v23 = (_DWORD *)((char *)a2 + 68);
      do
      {
        v24 = (struct CContactState *)&this[41 * (unsigned int)(*(v23 - 2) % this[2].x) + 139];
        if ( (*(_DWORD *)v24 & 1) != 0 && (*v23 & 0x40000) == 0 )
        {
          CPTPEngine::SetContactRestingState((CPTPEngine *)this, v24, 1u, v21);
        }
        ++v22;
        v23 += 36;
      }
      while ( v22 < *((_DWORD *)a2 + 12) );
      v4 = 1;
    }
  }
  v13 = *((_DWORD *)a2 + 9);
  if ( v13 && v4 && v7 && !v12 )
  {
    this[421].x |= 0x4000u;
    return;
  }
  v14 = this[421].x;
  if ( (v14 & 0x4000) == 0 )
  {
    goto LABEL_4;
  }
  if ( !v7 )
  {
    this[421].x = v14 & 0xFFFFBFFF;
    if ( (unsigned int)CPTPEngine::TPAAPShouldAllowNow((CPTPEngine *)this, a2) && (this[421].x & 8) == 0 )
    {
      CBasePTPEngine::SendLastActionTelemetry((__int64)this, 25, a3, v25);
      CPTPEngine::SendTimedMouseClick(this, 2, *(struct tagPOINT *)((char *)a2 + 28), 0LL);
    }
LABEL_4:
    v15 = v58;
    goto LABEL_5;
  }
  if ( v13 )
  {
    if ( !v12 )
    {
      a3 = *(_QWORD *)&this[12] * (unsigned __int64)(unsigned int)this[424].x / 0x3E8;
      if ( *(_QWORD *)a2 - *(_QWORD *)&this[399] < a3 )
      {
        return;
      }
    }
    v15 = 1;
    v6 = 1;
  }
  else
  {
    v15 = 1;
  }
  v58 = 1;
  this[421].x = v14 & 0xFFFFBFFF;
LABEL_5:
  v16 = 0;
  v17 = (this[421].x & 0x1000) == 0;
  *(_OWORD *)v56 = 0LL;
  if ( !v17 )
  {
    v57 = 1;
    if ( this[389].x == 2 )
    {
LABEL_46:
      v26 = *((_DWORD *)a2 + 12);
      v27 = 0LL;
      if ( !v26 )
      {
        goto LABEL_7;
      }
      a3 = (unsigned __int64)a2 + 68;
      v28 = v26;
      do
      {
        v29 = 41LL * (unsigned int)(*(_DWORD *)(a3 - 8) % this[2].x);
        if ( (this[v29 + 139].x & 1) != 0
          && (*(_DWORD *)a3 & 0x40000) == 0
          && (!v27 || *(_QWORD *)&this[v29 + 147] > *(_QWORD *)&v27[8]) )
        {
          v27 = &this[v29 + 139];
        }
        a3 += 144LL;
        --v28;
      }
      while ( v28 );
      v59 = 0;
      v30 = (char *)a2 + 68;
      while ( 1 )
      {
        v31 = &this[41 * (unsigned int)(*((_DWORD *)v30 - 2) % this[2].x) + 139];
        if ( (v31->x & 1) != 0 && (*(_DWORD *)v30 & 0x40000) == 0 )
        {
          break;
        }
LABEL_74:
        v30 += 144;
        if ( (unsigned int)++v59 >= *((_DWORD *)a2 + 12) )
        {
          v7 = v60;
          v11 = v54;
          goto LABEL_7;
        }
      }
      v32 = v31[8];
      v33 = 0;
      if ( v57 )
      {
        if ( *(unsigned __int64 *)&v32 > *(_QWORD *)&this[399] )
        {
          this[421].x &= ~0x1000u;
          goto LABEL_70;
        }
        if ( (v31->y & 4) != 0 )
        {
          v34 = v31[2];
          v35 = v34.x - *(_QWORD *)(v30 + 28);
          a3 = (unsigned int)((v34.y - HIDWORD(*(_QWORD *)(v30 + 28))) * (v34.y - HIDWORD(*(_QWORD *)(v30 + 28))));
          if ( (int)a3 + v35 * v35 > (unsigned __int64)(unsigned int)(this[424].y * this[424].y) )
          {
            this[421].x &= ~0x1000u;
            v6 = 1;
            v58 = 1;
            goto LABEL_70;
          }
          goto LABEL_68;
        }
LABEL_70:
        v31->y = v31->y & 0xFFFFFFFB | (4 * v33);
        if ( v33 )
        {
          ++v16;
          v38 = 2LL;
          if ( (unsigned __int64)v16 < 2 )
          {
            v38 = v16;
          }
          v56[v38 - 1] = (struct CContactState *)v31;
        }
        goto LABEL_74;
      }
      v36 = *(_QWORD *)a2 - *(_QWORD *)&v32;
      if ( v27 )
      {
        v37 = v27[8];
        if ( *(_QWORD *)&v27[12] > *(unsigned __int64 *)&v37 )
        {
LABEL_69:
          v33 = 0;
          goto LABEL_70;
        }
        v36 = *(_QWORD *)&v37 - *(_QWORD *)&v32;
      }
      if ( v36 < *(_QWORD *)&this[12] * (unsigned __int64)(unsigned int)this[424].x / 0x3E8
        && *(_QWORD *)&v31[12] <= *(unsigned __int64 *)&v32 )
      {
LABEL_68:
        v33 = 1;
        goto LABEL_70;
      }
      goto LABEL_69;
    }
LABEL_45:
    v57 = 0;
    goto LABEL_46;
  }
  if ( v15 && v7 )
  {
    goto LABEL_45;
  }
LABEL_7:
  v18 = (unsigned int)this[421].x;
  if ( (v18 & 0x1000) != 0 )
  {
    v39 = this[389].x;
    if ( v7 )
    {
      if ( v39 != 2 )
      {
        return;
      }
      a3 = *(_QWORD *)&this[12] * (unsigned __int64)(unsigned int)this[424].x / 0x3E8;
      if ( *(_QWORD *)a2 - *(_QWORD *)&this[399] < a3 )
      {
        return;
      }
      v6 = 1;
      this[421].x = v18 & 0xFFFFEFFF;
      goto LABEL_93;
    }
    LODWORD(v18) = v18 & 0xFFFFEFFF;
    this[421].x = v18;
    switch ( v39 )
    {
      case 2:
        if ( (v18 & 0x2000) != 0 )
        {
          if ( (v18 & 0x10) != 0 )
          {
            goto LABEL_8;
          }
          this[417] = v11;
          CPTPEngine::SendTimedMouseClick(this, 8, *(struct tagPOINT *)((char *)a2 + 28), 0LL);
          v42 = 17;
        }
        else
        {
          if ( (v18 & 8) != 0 )
          {
            goto LABEL_8;
          }
          this[417] = v11;
          CPTPEngine::SendTimedMouseClick(this, 2, *(struct tagPOINT *)((char *)a2 + 28), 0LL);
          v42 = 20;
        }
        break;
      case 3:
        CBasePTPEngine::SendShellOutput((__int64)this, 6);
        v42 = 23;
        break;
      case 4:
        CBasePTPEngine::SendShellOutput((__int64)this, 7);
        v42 = 24;
        break;
      case 5:
        CBasePTPEngine::SendShellOutput((__int64)this, 8);
        v42 = 26;
        break;
      default:
        goto LABEL_8;
    }
    CBasePTPEngine::SendLastActionTelemetry((__int64)this, v42, v40, v41);
  }
LABEL_8:
  if ( !v58 )
  {
LABEL_9:
    if ( this[386].x <= 2u )
    {
      v19 = this[421].x;
      if ( ((v19 & 8) != 0 || (v19 & 0x10) != 0) && !*((_DWORD *)a2 + 9) && (this[389].y || this[385].y) )
      {
        CPTPEngine::HandleDrag((CPTPEngine *)this, a2, a3);
      }
    }
    return;
  }
  if ( !v7 )
  {
    v45 = this[421].x;
    if ( (v45 & 0x10) != 0 && (v45 & 0x100) != 0 && (v45 & 0x40) == 0 )
    {
      v46 = 16;
    }
    else
    {
      if ( (v45 & 8) == 0 || (v45 & 0x80u) == 0 || (v45 & 0x20) != 0 )
      {
        goto LABEL_107;
      }
      v46 = 4;
    }
    this[417] = v11;
    CPTPEngine::SendMouseUpAtPoint((CPTPEngine *)this, v46, *(struct tagPOINT *)((char *)a2 + 28), v18);
LABEL_107:
    this[421].x &= 0xFFFFFE7F;
    goto LABEL_126;
  }
LABEL_93:
  v43 = *((_DWORD *)a2 + 9);
  v44 = v56[0];
  if ( !v43 && v16 <= 1 && (unsigned int)CPTPEngine::IsRCZClick((CPTPEngine *)this, a2, v56[0], &v53) )
  {
    CPTPEngine::SendRightDownFromPhysical((CPTPEngine *)this, a2, (__int64 *)v53, v6 != 0 ? 22 : 16);
    goto LABEL_126;
  }
  if ( v16 < 2 )
  {
LABEL_120:
    v52 = 18LL;
    if ( v43 )
    {
      v52 = 25LL;
    }
    else if ( v6 )
    {
      v52 = 19LL;
      if ( v16 == 2 )
      {
        v52 = 21LL;
      }
    }
    CPTPEngine::SendLeftDownFromPhysical((CPTPEngine *)this, a2, (__int64 *)v53, v52);
LABEL_126:
    if ( v6 )
    {
      goto LABEL_9;
    }
    goto LABEL_127;
  }
  if ( v6 )
  {
    if ( v16 > 2 )
    {
      goto LABEL_126;
    }
    goto LABEL_120;
  }
  v47 = this[421].x;
  this[389].x = v16;
  v48 = v47 & 0xFFFFCFFF | 0x1000;
  this[421].x = v48;
  if ( v16 != 2 )
  {
    switch ( v16 )
    {
      case 3:
        v51 = 3;
        break;
      case 4:
        v51 = 4;
        break;
      case 5:
        v51 = 5;
        break;
      default:
        goto LABEL_127;
    }
    CBasePTPEngine::SendShellOutput((__int64)this, v51);
    goto LABEL_127;
  }
  v49 = *((_QWORD *)v44 + 2) - *((_QWORD *)v56[1] + 2);
  v50 = HIDWORD(*((_QWORD *)v44 + 2)) - HIDWORD(*((_QWORD *)v56[1] + 2));
  this[421].x = v48 | ((unsigned int)this[438].x >= (unsigned __int64)(v50 * v50 + v49 * v49) ? 0x2000 : 0);
LABEL_127:
  if ( this[390].x == 2 && !v7 )
  {
    this[421].x |= 0x80000u;
  }
}
