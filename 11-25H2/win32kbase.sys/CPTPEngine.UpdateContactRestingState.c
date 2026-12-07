/*
 * XREFs of ?UpdateContactRestingState@CPTPEngine@@AEAAXUtagPOINT@@_KPEAUCContactState@@@Z
 * Callers:
 *     ?UpdateTPStateIndicator@CPTPEngine@@AEAAXPEAUPTPInput@@PEAUCContactState@@PEAUPTPEnginePointerNode@@@Z
 * Callees:
 *     ?AreTheseTwoContactsAPan@CPTPEngine@@AEAAHPEBUCContactState@@0@Z
 *     ?SetContactRestingState@CPTPEngine@@AEAAXPEAUCContactState@@_N@Z
 */

void __fastcall CPTPEngine::UpdateContactRestingState(
        CPTPEngine *this,
        struct tagPOINT a2,
        __int64 a3,
        struct CContactState *a4)
{
  unsigned __int64 v4; // r13
  __int64 v5; // r11
  __int64 v7; // r9
  __int64 v8; // rax
  int v10; // ecx
  __int64 v11; // rsi
  int v12; // r10d
  unsigned __int8 v14; // di
  char v15; // r8
  unsigned int v16; // r12d
  __int16 v17; // si
  struct CContactState *v18; // r8
  __int64 v19; // rax
  unsigned int v20; // ecx
  LONG y; // [rsp+6Ch] [rbp+14h]

  y = a2.y;
  v4 = *((_QWORD *)a4 + 8);
  v5 = a3 - *((_QWORD *)a4 + 11);
  v7 = *(unsigned int *)a4;
  v8 = a3 - v4;
  v10 = *((_DWORD *)this + 780);
  v11 = a3;
  v12 = -__CFSHR__(v7, 9);
  v14 = 0;
  if ( v10 == 3 || (v15 = 0, v10 == 6) )
  {
    v15 = 1;
  }
  if ( (v7 & 0x200) == 0 )
  {
    if ( v8 )
    {
      if ( !*((_DWORD *)a4 + 36) )
      {
        LODWORD(v7) = v7 | 0x200;
        *(_DWORD *)a4 = v7;
      }
      goto LABEL_5;
    }
LABEL_24:
    if ( !v15 && !*((_DWORD *)this + 6) )
    {
      v14 = 1;
    }
    goto LABEL_16;
  }
  if ( !v8 )
  {
    goto LABEL_24;
  }
LABEL_5:
  if ( 10 * v5 < *((_QWORD *)this + 12) * (unsigned __int64)*((unsigned int *)this + 857) / 0x3E8 )
  {
    return;
  }
  v16 = 0;
  if ( (v7 & 0x400) != 0 )
  {
    v7 = 0LL;
  }
  else if ( v15 )
  {
    v7 = (unsigned int)-__CFSHR__(v7, 12);
  }
  else
  {
    v17 = v7;
    if ( *((_DWORD *)this + 780) == 2 )
    {
      if ( v12 )
      {
        v18 = (CPTPEngine *)((char *)this + 328 * *((unsigned int *)this + 770) + 1112);
        if ( a4 != v18
          && (*(_DWORD *)v18 & 0x100) == 0
          && (a2.y >= *((_DWORD *)this + 827) || v4 < *((_QWORD *)v18 + 12))
          && !(unsigned int)CPTPEngine::AreTheseTwoContactsAPan(this, a4, v18) )
        {
          v16 = 1;
        }
      }
    }
    if ( (v17 & 0x200) != 0 )
    {
      v19 = *((unsigned int *)a4 + 36);
    }
    else
    {
      v19 = 0LL;
    }
    v7 = v16;
    v11 = a3;
    if ( (int)((*(_QWORD *)((char *)a4 + 8 * v19 + 148) - a2.x) * (*(_QWORD *)((char *)a4 + 8 * v19 + 148) - a2.x)
             + (HIDWORD(*(_QWORD *)((char *)a4 + 8 * v19 + 148)) - y)
             * (HIDWORD(*(_QWORD *)((char *)a4 + 8 * v19 + 148)) - y)) <= (unsigned __int64)*((unsigned int *)this + 856) )
    {
      v7 = 1LL;
    }
  }
  v14 = (_DWORD)v7 != 0;
LABEL_16:
  CPTPEngine::SetContactRestingState(this, a4, v14, v7);
  *(struct tagPOINT *)((char *)a4 + 8 * *((unsigned int *)a4 + 36) + 148) = a2;
  v20 = *((_DWORD *)a4 + 36) + 1;
  *((_QWORD *)a4 + 11) = v11;
  *((_DWORD *)a4 + 36) = v20 % 0xA;
}
