/*
 * XREFs of ?FindGestureAndMarkGesturingContactsAsNonResting@CPTPEngine@@AEAAXPEBUPTPInput@@@Z
 * Callers:
 *     ?ApplyHeuristics@CPTPEngine@@AEAAXPEAUPTPInput@@_N1@Z
 * Callees:
 *     ?AreTheseTwoContactsAPan@CPTPEngine@@AEAAHPEBUCContactState@@0@Z
 *     ?AreTheseTwoContactsAZoom@CPTPEngine@@AEAAHPEBUCContactState@@0@Z
 *     ?SetContactRestingState@CPTPEngine@@AEAAXPEAUCContactState@@_N@Z
 */

void __fastcall CPTPEngine::FindGestureAndMarkGesturingContactsAsNonResting(
        CPTPEngine *this,
        const struct PTPInput *a2)
{
  unsigned int v4; // ecx
  __int64 v5; // rsi
  int v6; // eax
  __int64 i; // rbp
  int v8; // eax
  unsigned int v9; // r8d
  __int64 v10; // rcx
  struct CContactState *v11; // r14
  struct CContactState *v12; // rdi
  __int64 v13; // r9
  __int64 v14; // r9
  int v15; // r13d
  struct CContactState *v16; // rax
  unsigned int v17; // [rsp+50h] [rbp+8h]

  if ( (*((_DWORD *)this + 898) & 4) != 0 )
  {
    v4 = *((_DWORD *)a2 + 12);
    v5 = 0LL;
    v17 = v4;
    while ( (unsigned int)v5 < v4 )
    {
      v6 = *((_DWORD *)a2 + 36 * v5 + 17);
      if ( v6 && (v6 & 0x40000) == 0 )
      {
        for ( i = (unsigned int)(v5 + 1); (unsigned int)i < v4; i = (unsigned int)(i + 1) )
        {
          v8 = *((_DWORD *)a2 + 36 * i + 17);
          if ( v8 && (v8 & 0x40000) == 0 )
          {
            v9 = *((_DWORD *)this + 4);
            v10 = *((_DWORD *)a2 + 36 * i + 15) % v9;
            v11 = (CPTPEngine *)((char *)this + 328 * (*((_DWORD *)a2 + 36 * v5 + 15) % v9) + 1112);
            v12 = (CPTPEngine *)((char *)this + 328 * v10 + 1112);
            if ( (*(_DWORD *)v11 & 0x100000) != 0
              && (*(_DWORD *)v12 & 0x100000) != 0
              && (*((_DWORD *)v11 + 1) & 1) != 0
              && (*((_DWORD *)v12 + 1) & 1) != 0 )
            {
              if ( *((_DWORD *)this + 780) != 2
                || (v16 = (CPTPEngine *)((char *)this + 328 * *((unsigned int *)this + 770) + 1112), v12 == v16)
                || v11 == v16 )
              {
                if ( (v15 = CPTPEngine::AreTheseTwoContactsAPan(
                              this,
                              v11,
                              (CPTPEngine *)((char *)this + 328 * v10 + 1112))) == 0
                  && (unsigned int)CPTPEngine::AreTheseTwoContactsAZoom(this, v11, v12)
                  || v15 )
                {
                  CPTPEngine::SetContactRestingState(this, v11, 0, v13);
                  CPTPEngine::SetContactRestingState(this, v12, 0, v14);
                  return;
                }
              }
            }
            v4 = v17;
          }
        }
      }
      v5 = (unsigned int)(v5 + 1);
    }
  }
}
