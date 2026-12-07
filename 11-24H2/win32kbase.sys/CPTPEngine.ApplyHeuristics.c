/*
 * XREFs of ?ApplyHeuristics@CPTPEngine@@AEAAXPEAUPTPInput@@_N1@Z
 * Callers:
 *     ?ProcessInputFrame@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 * Callees:
 *     ?FindGestureAndMarkGesturingContactsAsNonResting@CPTPEngine@@AEAAXPEBUPTPInput@@@Z
 *     ?ResetDragThresholds@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     ?SetContactRestingState@CPTPEngine@@AEAAXPEAUCContactState@@_N@Z
 */

void __fastcall CPTPEngine::ApplyHeuristics(CPTPEngine *this, struct PTPInput *a2, char a3, char a4)
{
  int v8; // r9d
  _DWORD *v9; // rcx
  _DWORD *v10; // rdx
  int v11; // r8d
  unsigned int v12; // r8d
  __int64 v13; // r9
  unsigned int v14; // r12d
  char *v15; // r13
  char *v16; // rdi
  int v17; // ecx
  unsigned int v18; // ebp
  _DWORD *v19; // r15
  char *v20; // rsi
  unsigned int j; // r8d
  int v22; // r10d
  unsigned __int64 v23; // rdx
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // r8
  int v26; // eax
  __int64 v27; // r9
  unsigned int v28; // edi
  unsigned int v29; // edx
  unsigned int v30; // r9d
  __int64 v31; // r11
  unsigned int v32; // ecx
  __int64 v33; // rax
  char *v34; // r8
  __int64 v35; // r10
  char *v36; // r9
  __int64 v37; // r10
  int v38; // eax
  char *v39; // r10
  __int64 v40; // rsi
  int v41; // edx
  bool v42; // cl
  bool v43; // al
  unsigned __int64 v44; // rcx
  unsigned __int64 v45; // r8
  unsigned __int64 v46; // rcx
  unsigned int i; // [rsp+50h] [rbp+8h]
  unsigned int v48; // [rsp+50h] [rbp+8h]

  if ( !*((_DWORD *)this + 6) )
  {
    if ( (unsigned int)(*((_DWORD *)this + 780) - 1) <= 1 && *((_DWORD *)this + 772) >= 2u && !*((_DWORD *)this + 779) )
    {
      CPTPEngine::FindGestureAndMarkGesturingContactsAsNonResting(this, a2);
    }
    v8 = *((_DWORD *)this + 780);
    if ( v8 != 2 )
    {
      goto LABEL_7;
    }
    if ( *((_DWORD *)this + 772) >= 2u )
    {
      v33 = *((unsigned int *)this + 770);
      if ( (*((_DWORD *)this + 82 * v33 + 278) & 0x4000000) != 0
        || *(_QWORD *)a2 - *((_QWORD *)this + 41 * v33 + 151) < *((_QWORD *)this + 12)
                                                              * (unsigned __int64)*((unsigned int *)this + 882)
                                                              / 0x3E8 )
      {
        if ( a3 )
        {
          *((_DWORD *)this + 842) |= 0x20000u;
          *((_DWORD *)this + 780) = 1;
          CPTPEngine::ResetDragThresholds(this, a2);
          v8 = *((_DWORD *)this + 780);
        }
      }
    }
    if ( *((_DWORD *)this + 776) >= 2u )
    {
      *((_DWORD *)this + 780) = 1;
    }
    else
    {
LABEL_7:
      if ( v8 != 1 )
      {
        return;
      }
    }
    if ( a3 )
    {
      v36 = (char *)this + 1116;
      v37 = 6LL;
      do
      {
        v38 = *((_DWORD *)v36 - 1);
        if ( (v38 & 1) != 0
          && (v38 & 0x20000) == 0
          && *(_QWORD *)a2 - *(_QWORD *)(v36 + 60) >= *((_QWORD *)this + 12)
                                                    * (unsigned __int64)*((unsigned int *)this + 857)
                                                    / 0x3E8 )
        {
          *(_DWORD *)v36 &= ~1u;
        }
        v36 += 328;
        --v37;
      }
      while ( v37 );
    }
    v9 = (_DWORD *)((char *)this + 3108);
    v10 = (_DWORD *)((char *)this + 3088);
    if ( (unsigned int)(*((_DWORD *)this + 772) + *((_DWORD *)this + 777)) > 1
      && (*((_DWORD *)this + 842) & 0x20000) == 0
      && (a3 || a4) )
    {
      v28 = *((_DWORD *)this + 4);
      v9 = (_DWORD *)((char *)this + 3108);
      v48 = v28;
      v10 = (_DWORD *)((char *)this + 3088);
      if ( v28 )
      {
        v29 = *((_DWORD *)this + 4);
        v30 = 1;
        do
        {
          v31 = 328LL * (v30 - 1);
          v32 = v29;
          if ( _bittest((const signed __int32 *)((char *)this + v31 + 1112), 0x1Du)
            && (*(_DWORD *)((_BYTE *)this + v31 + 1340) & 0xFFFFFFFB) == 0
            && v30 < v29 )
          {
            v39 = (char *)this + 328 * v30 + 1184;
            v40 = v28 - v30;
            do
            {
              v41 = *((_DWORD *)v39 - 18);
              if ( (v41 & 0x20000000) != 0 && (*((_DWORD *)v39 + 39) & 0xFFFFFFFB) == 0 )
              {
                v42 = (*(_DWORD *)((_BYTE *)this + v31 + 1112) & 2) != 0
                   || *(_QWORD *)((char *)this + v31 + 1184) == *(_QWORD *)a2;
                v43 = (v41 & 2) != 0 || *(_QWORD *)v39 == *(_QWORD *)a2;
                if ( v42 || v43 )
                {
                  v44 = *(_QWORD *)((char *)this + v31 + 1184);
                  v45 = *(_QWORD *)v39 - v44;
                  if ( *(_QWORD *)v39 <= v44 )
                  {
                    v45 = *(_QWORD *)((char *)this + v31 + 1184) - *(_QWORD *)v39;
                  }
                  if ( v45 <= *((_QWORD *)this + 12) * (unsigned __int64)*((unsigned int *)this + 858) / 0x3E8 )
                  {
                    *((_DWORD *)this + 842) |= 0x20000u;
                  }
                }
              }
              v39 += 328;
              --v40;
            }
            while ( v40 );
            v28 = v48;
            v32 = v48;
          }
          ++v30;
          v29 = v32;
        }
        while ( v30 - 1 < v32 );
        v9 = (_DWORD *)((char *)this + 3108);
        v10 = (_DWORD *)((char *)this + 3088);
      }
    }
    v11 = *((_DWORD *)this + 842);
    if ( (v11 & 0x20000) != 0 && *v9 + *v10 == 1 )
    {
      *((_DWORD *)this + 842) = v11 & 0xFFF9FFFF;
    }
    v12 = *((_DWORD *)a2 + 12);
    v13 = (__int64)a2 + 56;
    v14 = 0;
    v15 = (char *)a2 + 56;
    for ( i = 0; v14 < v12; i = v14 )
    {
      v16 = (char *)this + 328 * (unsigned int)(*((_DWORD *)v15 + 1) % *((_DWORD *)this + 4)) + 1112;
      v17 = *(_DWORD *)v16;
      if ( (*(_DWORD *)v16 & 1) != 0 && (*((_DWORD *)v15 + 3) & 0x40000) == 0 )
      {
        if ( (v17 & 0x100) != 0 && (v17 & 4) != 0 && (*((_DWORD *)v16 + 1) & 2) != 0 )
        {
          for ( j = 0; j < 6; ++j )
          {
            v13 = (__int64)this + 328 * j + 1112;
            if ( v16 != (char *)v13 )
            {
              v22 = *(_DWORD *)v13;
              if ( (*(_DWORD *)v13 & 1) != 0
                && ((v22 & 0x100) == 0
                 || __CFSHR__(v22, 18)
                 || *(_QWORD *)a2 - *(_QWORD *)(v13 + 64) < *((_QWORD *)this + 12)
                                                          * (unsigned __int64)*((unsigned int *)this + 857)
                                                          / 0x3E8
                 && __CFSHR__(v22, 3)
                 && __CFSHR__(*(_DWORD *)(v13 + 4), 2)) )
              {
                goto LABEL_68;
              }
            }
          }
          v34 = (char *)this + 1116;
          v35 = 6LL;
          do
          {
            if ( v16 != v34 - 4 && (*((_DWORD *)v34 - 1) & 1) != 0 )
            {
              v13 = *(_DWORD *)v34 & 0xFFFFFFFD;
              *(_DWORD *)v34 = v13;
              v46 = *((_QWORD *)this + 12) * (unsigned __int64)*((unsigned int *)this + 857) / 0x3E8;
              if ( *(_QWORD *)a2 - *(_QWORD *)(v34 + 60) >= v46 && *(_QWORD *)a2 - *((_QWORD *)v16 + 8) < v46 )
              {
                v13 = (unsigned int)v13 & 0xFFFFFFFE;
                *(_DWORD *)v34 = v13;
              }
            }
            v34 += 328;
            --v35;
          }
          while ( v35 );
          CPTPEngine::SetContactRestingState(this, (struct CContactState *)v16, 0, v13);
          v14 = i;
LABEL_68:
          v13 = (__int64)a2 + 56;
        }
        v12 = *((_DWORD *)a2 + 12);
        v18 = 0;
        if ( v12 )
        {
          v19 = (_DWORD *)(v13 + 12);
          do
          {
            v20 = (char *)this + 328 * (unsigned int)(*(v19 - 2) % *((_DWORD *)this + 4)) + 1112;
            if ( (*(_DWORD *)v20 & 1) != 0
              && v20 != v16
              && (*v19 & 0x40000) == 0
              && ((*(_DWORD *)v20 & 0x100) != 0 || (*(_DWORD *)v16 & 0x100) != 0) )
            {
              v23 = *((_QWORD *)v20 + 8);
              v24 = *((_QWORD *)v16 + 8);
              v25 = v23 - v24;
              if ( v23 <= v24 )
              {
                v25 = *((_QWORD *)v16 + 8) - v23;
              }
              if ( v25 < *((_QWORD *)this + 12) * (unsigned __int64)*((unsigned int *)this + 882) / 0x3E8 )
              {
                v26 = *((_DWORD *)this + 827);
                if ( *((_DWORD *)v16 + 5) >= v26
                  && *((_DWORD *)v20 + 5) >= v26
                  && (*((_DWORD *)v16 + 1) & 1) != 0
                  && (*((_DWORD *)v20 + 1) & 1) != 0
                  && (*(_DWORD *)v16 & 0x100000) != 0
                  && (*(_DWORD *)v20 & 0x100000) != 0
                  && (int)((HIDWORD(*((_QWORD *)v16 + 2)) - HIDWORD(*((_QWORD *)v20 + 2)))
                         * (HIDWORD(*((_QWORD *)v16 + 2)) - HIDWORD(*((_QWORD *)v20 + 2)))
                         + (*((_QWORD *)v16 + 2) - *((_QWORD *)v20 + 2)) * (*((_QWORD *)v16 + 2) - *((_QWORD *)v20 + 2))) <= (unsigned __int64)*((unsigned int *)this + 875) )
                {
                  CPTPEngine::SetContactRestingState(this, (struct CContactState *)v16, 0, v13);
                  CPTPEngine::SetContactRestingState(this, (struct CContactState *)v20, 0, v27);
                  *(_DWORD *)v16 |= 0x400u;
                  *(_DWORD *)v20 |= 0x400u;
                }
              }
            }
            v12 = *((_DWORD *)a2 + 12);
            ++v18;
            v19 += 36;
          }
          while ( v18 < v12 );
          v14 = i;
        }
        v13 = (__int64)a2 + 56;
      }
      ++v14;
      v15 += 144;
    }
  }
}
