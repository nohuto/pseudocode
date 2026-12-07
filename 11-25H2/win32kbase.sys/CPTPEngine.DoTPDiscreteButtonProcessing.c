/*
 * XREFs of ?DoTPDiscreteButtonProcessing@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 * Callers:
 *     ?ProcessInput@CPTPEngine@@MEAAJPEAUPTPInput@@@Z
 * Callees:
 *     ?SendLastActionTelemetry@CBasePTPEngine@@IEAAXW4tagPTP_ACTION@@@Z
 *     ?SendMouseDownAtPoint@CPTPEngine@@AEAAXIUtagPOINT@@_N@Z
 *     ?SendMouseUpAtPoint@CPTPEngine@@AEAAXIUtagPOINT@@@Z
 */

void __fastcall CPTPEngine::DoTPDiscreteButtonProcessing(struct tagPOINT *this, struct PTPInput *a2)
{
  LONG y; // ebp
  int v3; // esi
  __int64 v4; // r9
  int v5; // r10d
  unsigned int x; // ecx
  _BOOL8 v9; // r8
  int v10; // ebp
  int v11; // edx
  LONG v12; // edx
  int v13; // ecx
  int v14; // edx
  int v15; // ecx
  LONG v16; // eax
  __int64 v17; // r8
  int v18; // eax
  int v19; // edx
  int v20; // eax

  y = this[389].y;
  v3 = 0;
  v4 = 0LL;
  v5 = y & 0x20;
  x = this[421].x;
  v9 = v5 != 0;
  v10 = y & 0x40;
  v11 = v10 != 0;
  if ( (unsigned __int8)(x & 2) >> 1 != v9 )
  {
    v4 = 1LL;
    x = x & 0xFFFFFFFD | (2 * v9);
    this[421].x = x;
  }
  if ( (unsigned __int8)(x & 4) >> 2 != v11 )
  {
    v3 = 1;
    x = x & 0xFFFFFFFB | (4 * v11);
    this[421].x = x;
  }
  if ( (_DWORD)v4 )
  {
    if ( !v5 )
    {
      if ( __CFSHR__(x, 17) )
      {
        if ( (x & 0x10) != 0 && (x & 0x40) != 0 && (x & 0x100) == 0 )
        {
          this[417] = *(struct tagPOINT *)a2;
          CPTPEngine::SendMouseUpAtPoint((CPTPEngine *)this, 16, *(struct tagPOINT *)((char *)a2 + 28), v4);
        }
        this[421].x &= ~0x40u;
      }
      else
      {
        if ( (x & 8) != 0 && (x & 0x20) != 0 && (x & 0x80u) == 0 )
        {
          this[417] = *(struct tagPOINT *)a2;
          CPTPEngine::SendMouseUpAtPoint((CPTPEngine *)this, 4, *(struct tagPOINT *)((char *)a2 + 28), v4);
        }
        this[421].x &= ~0x20u;
      }
      goto LABEL_6;
    }
    v12 = this[385].y;
    if ( __CFSHR__(x, 17) )
    {
      v13 = x | 0x40;
      this[421].x = v13;
      if ( v12 == 16 )
      {
        this[385].y = 0;
      }
      if ( (v13 & 0x10) != 0 )
      {
        goto LABEL_6;
      }
      CBasePTPEngine::SendLastActionTelemetry((__int64)this, 6, v9, v4);
      v14 = 8;
    }
    else
    {
      v15 = x | 0x20;
      this[421].x = v15;
      if ( v12 == 4 )
      {
        this[385].y = 0;
      }
      if ( (v15 & 8) != 0 )
      {
        goto LABEL_6;
      }
      CBasePTPEngine::SendLastActionTelemetry((__int64)this, 5, v9, v4);
      v14 = 2;
    }
    CPTPEngine::SendMouseDownAtPoint(this, v14, *(struct tagPOINT *)((char *)a2 + 28), 0LL);
  }
LABEL_6:
  if ( !v3 )
  {
    return;
  }
  v16 = this[421].x;
  if ( !v10 )
  {
    if ( __CFSHR__(this[421].x, 17) )
    {
      if ( (v16 & 8) != 0 && (v16 & 0x20) != 0 && (v16 & 0x80u) == 0 )
      {
        this[417] = *(struct tagPOINT *)a2;
        CPTPEngine::SendMouseUpAtPoint((CPTPEngine *)this, 4, *(struct tagPOINT *)((char *)a2 + 28), v4);
      }
      this[421].x &= ~0x20u;
    }
    else
    {
      if ( (v16 & 0x10) != 0 && (v16 & 0x40) != 0 && (v16 & 0x100) == 0 )
      {
        this[417] = *(struct tagPOINT *)a2;
        CPTPEngine::SendMouseUpAtPoint((CPTPEngine *)this, 16, *(struct tagPOINT *)((char *)a2 + 28), v4);
      }
      this[421].x &= ~0x40u;
    }
    return;
  }
  v17 = (unsigned int)this[385].y;
  if ( __CFSHR__(this[421].x, 17) )
  {
    v18 = v16 | 0x20;
    this[421].x = v18;
    if ( (_DWORD)v17 == 4 )
    {
      this[385].y = 0;
    }
    if ( (v18 & 8) == 0 )
    {
      CBasePTPEngine::SendLastActionTelemetry((__int64)this, 5, v17, v4);
      v19 = 2;
LABEL_51:
      CPTPEngine::SendMouseDownAtPoint(this, v19, *(struct tagPOINT *)((char *)a2 + 28), 0LL);
    }
  }
  else
  {
    v20 = v16 | 0x40;
    this[421].x = v20;
    if ( (_DWORD)v17 == 16 )
    {
      this[385].y = 0;
    }
    if ( (v20 & 0x10) == 0 )
    {
      CBasePTPEngine::SendLastActionTelemetry((__int64)this, 6, v17, v4);
      v19 = 8;
      goto LABEL_51;
    }
  }
}
