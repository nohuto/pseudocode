/*
 * XREFs of ?DoTPMouseProcessing@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 * Callers:
 *     ?ProcessInput@CPTPEngine@@MEAAJPEAUPTPInput@@@Z
 * Callees:
 *     ?HandleMove@CPTPEngine@@AEAAXPEAUPTPInput@@PEAUPTPEnginePointerNode@@@Z
 *     ?HandleTap@CPTPEngine@@AEAAXPEAUPTPInput@@PEAUPTPEnginePointerNode@@@Z
 *     ?ResetDragThresholds@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     ?SendMouseOutput@CBasePTPEngine@@IEAAXW4Action@Mouse@Payload@PTPEngineOutput@@UtagPOINT@@@Z
 *     ?SendWarpbackTelemetry@CBasePTPEngine@@IEAAXW4tagPTP_ACTION@@UtagPOINT@@1K@Z
 *     ?TPAAPShouldAllowMoveNow@CPTPEngine@@AEAAHPEAUPTPInput@@PEAUCContactState@@PEAH@Z
 */

void __fastcall CPTPEngine::DoTPMouseProcessing(CPTPEngine *this, struct PTPInput *a2)
{
  int v2; // eax
  __int64 v3; // r15
  struct tagPOINT *v5; // r13
  int v6; // r12d
  struct tagPOINT *v8; // r14
  LONG y; // r8d
  int v10; // r11d
  char *v11; // rsi
  bool v12; // cl
  int v13; // eax
  _DWORD *v14; // r10
  struct PTPEnginePointerNode *v15; // r9
  int v16; // edx
  int v17; // r10d
  __int64 v18; // r9
  __int64 v19; // rcx
  char v20; // bp
  int v21; // eax
  char v22; // r8
  unsigned int v23; // r11d
  _DWORD *v24; // r10
  __int64 v25; // rbp
  int v26; // r9d
  unsigned __int64 v27; // rdx
  unsigned __int64 v28; // rcx
  unsigned __int64 v29; // r8
  int v30; // eax
  __int64 v31; // r11
  unsigned __int64 v32; // rbp
  __int64 v33; // rdx
  __int64 v34; // r9
  unsigned int v35; // r9d
  _DWORD *v36; // r8
  __int64 v37; // rcx
  int v38; // eax
  _DWORD *v39; // [rsp+30h] [rbp-58h]
  __int64 v40; // [rsp+38h] [rbp-50h]
  int v41; // [rsp+90h] [rbp+8h]
  int v42; // [rsp+98h] [rbp+10h] BYREF
  unsigned int v43; // [rsp+A0h] [rbp+18h]
  struct PTPEnginePointerNode *v44; // [rsp+A8h] [rbp+20h]

  v2 = *((_DWORD *)this + 780);
  v3 = *(_QWORD *)a2;
  v44 = 0LL;
  v39 = 0LL;
  v40 = v3;
  v5 = 0LL;
  v41 = 0;
  v6 = 0;
  if ( *((_DWORD *)a2 + 9) )
  {
    return;
  }
  if ( (*((_DWORD *)this + 842) & 1) != 0 )
  {
    return;
  }
  if ( (unsigned int)(v2 - 1) > 1 )
  {
    return;
  }
  if ( *((_DWORD *)this + 6) )
  {
    return;
  }
  v43 = 0;
  v8 = (struct tagPOINT *)((char *)a2 + 56);
  if ( !*((_DWORD *)a2 + 12) )
  {
    return;
  }
  do
  {
    y = v8[1].y;
    if ( !y )
    {
      goto LABEL_93;
    }
    v10 = *((_DWORD *)this + 780);
    v11 = (char *)this + 328 * (unsigned int)(v8->y % *((_DWORD *)this + 4)) + 1112;
    v12 = v10 == 2 && *((_DWORD *)this + 770) == v8->y % *((_DWORD *)this + 4);
    if ( (y & 0x40000) != 0
      || (*(_DWORD *)v11 & 4) == 0
      || (*((_DWORD *)v11 + 1) & 2) == 0
      || *((_DWORD *)this + 771)
      || *((_DWORD *)this + 779)
      || !v12 && v10 == 2
      || (*(_DWORD *)v11 & 0x100) != 0 && *((_DWORD *)this + 772) != 1 && !v12 )
    {
      v13 = *(_DWORD *)v11;
      if ( *(int *)v11 >= 0
        || v10 == 2
        || (y & 0x40000) == 0
        || (y & 0x8000) != 0
        || (v13 & 0x20) == 0
        || (v13 & 0x10) != 0
        || (v13 & 0x1000000) != 0
        || (v13 & 0x2000000) != 0
        || (v13 & 4) != 0 && ((v13 & 0x20000) == 0 || (*((_DWORD *)this + 842) & 0x1000000) != 0)
        || *((_QWORD *)this + 398) >= *((_QWORD *)v11 + 8) )
      {
        if ( (*((_DWORD *)this + 898) & 0x100) != 0 && (y & 0x48000) == 0x40000 )
        {
          v31 = *((_QWORD *)v11 + 13);
          if ( v31 != *((_QWORD *)v11 + 8) )
          {
            v32 = *((_QWORD *)this + 12);
            if ( v3 - v31 < v32 * *((unsigned int *)this + 872) / 0x3E8 )
            {
              v33 = *((_QWORD *)v11 + 1);
              if ( *((unsigned int *)this + 853)
                 * (__int64)(int)((HIDWORD(*((_QWORD *)v11 + 6)) - HIDWORD(v33))
                                * (HIDWORD(*((_QWORD *)v11 + 6)) - HIDWORD(v33)))
                 + (unsigned __int64)*((unsigned int *)this + 854)
                 * (int)((*((_QWORD *)v11 + 6) - v33) * (*((_QWORD *)v11 + 6) - v33)) < *((unsigned int *)this + 853)
                                                                                      * (unsigned __int64)*((unsigned int *)this + 854)
                && (*(_DWORD *)v11 & 0x20000) != 0
                && (*((_DWORD *)a2 + 7) != *((_DWORD *)v11 + 14) || *((_DWORD *)a2 + 8) != *((_DWORD *)v11 + 15)) )
              {
                CBasePTPEngine::SendWarpbackTelemetry(
                  (__int64)this,
                  14,
                  *(_QWORD *)((char *)a2 + 28),
                  *((_QWORD *)v11 + 7),
                  1000 * (v3 - v31) / v32);
                CBasePTPEngine::SendMouseOutput((__int64)this, 5, *((_QWORD *)v11 + 7), v34);
              }
            }
          }
        }
      }
      else
      {
        v6 = 1;
        v5 = v8;
        if ( !*((_DWORD *)this + 773) )
        {
          *((_DWORD *)this + 774) = 0;
          v23 = 0;
          *(_QWORD *)((char *)this + 3172) = *((_QWORD *)v11 + 1);
          if ( *((_DWORD *)a2 + 12) )
          {
            v24 = (_DWORD *)((char *)a2 + 60);
            do
            {
              v25 = 328LL * (unsigned int)(*v24 % *((_DWORD *)this + 4));
              v26 = *(_DWORD *)((char *)this + v25 + 1112);
              if ( (v26 & 1) != 0 )
              {
                v27 = *((_QWORD *)v11 + 9);
                v28 = *(_QWORD *)((char *)this + v25 + 1184);
                v29 = v27 - v28;
                if ( v27 <= v28 )
                {
                  v29 = *(_QWORD *)((char *)this + v25 + 1184) - v27;
                }
                if ( v29 < *((_QWORD *)this + 12) * (unsigned __int64)*((unsigned int *)this + 882) / 0x3E8 )
                {
                  *(_DWORD *)((char *)this + v25 + 1112) = v26 | 0x80000;
                  ++*((_DWORD *)this + 773);
                }
              }
              ++v23;
              v24 += 36;
            }
            while ( v23 < *((_DWORD *)a2 + 12) );
            v3 = v40;
          }
        }
        ++*((_DWORD *)this + 774);
      }
      goto LABEL_13;
    }
    if ( v10 != 2 )
    {
      v30 = *((_DWORD *)this + 842);
      if ( (v30 & 0x40000) == 0 && (v30 & 0x20000) != 0 )
      {
        *((_QWORD *)this + 406) = v3;
        *((_DWORD *)this + 842) = v30 | 0x40000;
      }
    }
    v17 = *((_DWORD *)this + 842);
    v18 = *((_QWORD *)this + 12);
    if ( (v17 & 0x20000) != 0 )
    {
      v19 = *((_QWORD *)this + 12);
      if ( v3 - *((_QWORD *)this + 406) < v18 * (unsigned __int64)*((unsigned int *)this + 859) / 0x3E8 )
      {
        v20 = 0;
        goto LABEL_29;
      }
    }
    else
    {
      v19 = *((_QWORD *)this + 12);
    }
    v20 = 1;
LABEL_29:
    v21 = *((_DWORD *)this + 842);
    if ( v10 != 2 && (v17 & 0x400000) == 0 && (v17 & 0x100000) != 0 )
    {
      v21 = v17 | 0x400000;
      *((_QWORD *)this + 408) = v3;
      *((_DWORD *)this + 842) = v17 | 0x400000;
    }
    if ( (v21 & 0x100000) != 0 )
    {
      if ( v3 - *((_QWORD *)this + 408) < v18 * (unsigned __int64)*((unsigned int *)this + 886) / 0x3E8 )
      {
        v22 = 0;
        goto LABEL_32;
      }
      v19 = v18;
    }
    v22 = 1;
    v18 = v19;
LABEL_32:
    if ( v20 && v22 && v3 - *((_QWORD *)v11 + 9) >= v18 * (unsigned __int64)*((unsigned int *)this + 922) / 0x3E8 )
    {
      v42 = 0;
      if ( (unsigned int)CPTPEngine::TPAAPShouldAllowMoveNow(this, a2, (struct CContactState *)v11, &v42) )
      {
        v16 = 1;
        v44 = (struct PTPEnginePointerNode *)v8;
        v41 = 1;
        v15 = (struct PTPEnginePointerNode *)v8;
        v14 = v11;
        v39 = v11;
        goto LABEL_14;
      }
      if ( v42 )
      {
        CPTPEngine::ResetDragThresholds(this, a2);
        *((_DWORD *)this + 780) = 1;
      }
    }
LABEL_13:
    v14 = v39;
    v15 = v44;
    v16 = v41;
LABEL_14:
    if ( (v8[1].y & 0x40000) != 0 && v5 != v8 )
    {
      *((_DWORD *)this + 773) = 0;
      CPTPEngine::ResetDragThresholds(this, a2);
      v35 = 0;
      if ( *((_DWORD *)a2 + 12) )
      {
        v36 = (_DWORD *)((char *)a2 + 60);
        do
        {
          v37 = (unsigned int)(*v36 % *((_DWORD *)this + 4));
          v38 = *((_DWORD *)this + 82 * v37 + 278);
          if ( (v38 & 1) != 0 )
          {
            *((_DWORD *)this + 82 * v37 + 278) = v38 & 0x7FFFFFFF;
          }
          ++v35;
          v36 += 36;
        }
        while ( v35 < *((_DWORD *)a2 + 12) );
      }
LABEL_93:
      v16 = v41;
      v15 = v44;
      v14 = v39;
    }
    v8 += 18;
    ++v43;
  }
  while ( v43 < *((_DWORD *)a2 + 12) );
  if ( v16 )
  {
    if ( v6 && ((*v14 & 0x100) != 0 || (*v14 & 0x10) == 0) )
    {
LABEL_98:
      CPTPEngine::HandleTap(this, a2, v5);
    }
    else
    {
      CPTPEngine::HandleMove(this, a2, v15);
    }
  }
  else if ( v6 )
  {
    goto LABEL_98;
  }
}
