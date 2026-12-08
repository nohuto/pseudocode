/*
 * XREFs of ?xxxSendNCHitTest@@YAXPEAUtagWND@@UtagPOINT@@1PEAU2@PEAHPEAUtagPNTRWINDOWHITTTESTARGS@@@Z
 * Callers:
 *     ?xxxPointerInsideNCTargeting@@YAXPEAUtagWND@@UtagPOINT@@PEAUtagPNTRWINDOWHITTTESTARGS@@UtagRECT@@K@Z
 *     ?xxxTargetingHitTest@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@1PEAUtagPNTRWINDOWHITTTESTARGS@@PEAHUtagRECT@@KW4tagTARGETING_PROPERTY@@@Z
 *     ?xxxWindowHitTestWithTargeting@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@PEAUtagPNTRWINDOWHITTTESTARGS@@UtagRECT@@W4tagTARGETING_PROPERTY@@@Z
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     DwmSyncHitTestQuery
 *     IsToplevelWindowDesktopComposed
 *     PtInRect
 *     xxxSendTransformableMessage
 */

void __fastcall xxxSendNCHitTest(
        struct tagWND *a1,
        struct tagPOINT a2,
        POINT a3,
        struct tagPOINT *a4,
        int *a5,
        struct tagPNTRWINDOWHITTTESTARGS *a6)
{
  int v6; // ebp
  __int64 v7; // rbx
  float *v9; // rax
  int v10; // eax
  int v11; // ecx
  POINT v12; // r8
  __int64 v13; // r9
  BOOL v14; // edi
  struct tagPNTRWINDOWHITTTESTARGS *v15; // r14
  int *v16; // r15
  __int64 v17; // rdx
  __int64 v18; // rcx
  void *v19; // rdi
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // [rsp+80h] [rbp+8h] BYREF
  struct tagPOINT v23; // [rsp+88h] [rbp+10h]
  POINT v24; // [rsp+90h] [rbp+18h]

  v24 = a3;
  v23 = a2;
  v6 = 0;
  v7 = (__int64)a2;
  if ( a4 )
  {
    v24.x += a4->x;
    v24.y += a4->y;
    v22 = (__int64)*a4;
    if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) && (v9 = (float *)*((_QWORD *)a1 + 27)) != 0LL )
    {
      v11 = (int)(float)((float)(int)v22 * *v9);
      v10 = (int)(float)((float)SHIDWORD(v22) * v9[5]);
    }
    else
    {
      v10 = HIDWORD(v22);
      v11 = v22;
    }
    v23.x += v11;
    v23.y += v10;
    v7 = (__int64)v23;
    a3 = v24;
  }
  if ( PtInRect((const RECT *)(*((_QWORD *)a1 + 5) + 88LL), a3) )
  {
    v14 = (*(_BYTE *)(v13 + 31) & 0x20) != 0 || !PtInRect((const RECT *)(v13 + 104), v12);
    if ( *((struct tagTHREADINFO **)a1 + 2) == PtiCurrent() )
    {
      v15 = a6;
      v16 = a5;
      if ( *((_DWORD *)a6 + 21)
        && (unsigned int)IsToplevelWindowDesktopComposed((__int64)a1)
        && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 26LL) & 8) != 0
        && v14 )
      {
        v19 = (void *)ReferenceDwmApiPort(v18, v17);
        LODWORD(v22) = 1;
        UserSessionSwitchLeaveCrit(v21, v20);
        DwmSyncHitTestQuery(
          v19,
          *(_QWORD *)a1,
          *(_DWORD *)v15,
          v7,
          *((_QWORD *)v15 + 1),
          *((_QWORD *)v15 + 2),
          -2,
          v16,
          &v22);
        EnterCrit(1LL, 0LL);
        v6 = v22;
      }
      if ( !*((_DWORD *)v15 + 21) || !v6 )
      {
        *v16 = xxxSendTransformableMessage(
                 (const struct tagTHREADINFO **)a1,
                 132LL,
                 0LL,
                 (ULONG_PTR *)(LOWORD(v24.x) | (LOWORD(v24.y) << 16)),
                 0);
      }
    }
    else
    {
      *a5 = 1;
    }
  }
  else
  {
    *a5 = 0;
  }
}
