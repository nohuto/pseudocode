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
  __int64 v12; // rdx
  __int64 v13; // rcx
  POINT v14; // r8
  __int64 v15; // r9
  BOOL v16; // edi
  struct tagPNTRWINDOWHITTTESTARGS *v17; // r14
  int *v18; // r15
  __int64 v19; // rdx
  __int64 v20; // rcx
  void *v21; // rdi
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // [rsp+80h] [rbp+8h] BYREF
  struct tagPOINT v25; // [rsp+88h] [rbp+10h]
  POINT v26; // [rsp+90h] [rbp+18h]

  v26 = a3;
  v25 = a2;
  v6 = 0;
  v7 = (__int64)a2;
  if ( a4 )
  {
    v26.x += a4->x;
    v26.y += a4->y;
    v24 = (__int64)*a4;
    if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) && (v9 = (float *)*((_QWORD *)a1 + 27)) != 0LL )
    {
      v11 = (int)(float)((float)(int)v24 * *v9);
      v10 = (int)(float)((float)SHIDWORD(v24) * v9[5]);
    }
    else
    {
      v10 = HIDWORD(v24);
      v11 = v24;
    }
    v25.x += v11;
    v25.y += v10;
    v7 = (__int64)v25;
    a3 = v26;
  }
  if ( PtInRect((const RECT *)(*((_QWORD *)a1 + 5) + 88LL), a3) )
  {
    v16 = (*(_BYTE *)(v15 + 31) & 0x20) != 0 || !PtInRect((const RECT *)(v15 + 104), v14);
    if ( *((struct tagTHREADINFO **)a1 + 2) == PtiCurrent(v13, v12) )
    {
      v17 = a6;
      v18 = a5;
      if ( *((_DWORD *)a6 + 21)
        && (unsigned int)IsToplevelWindowDesktopComposed((__int64)a1)
        && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 26LL) & 8) != 0
        && v16 )
      {
        v21 = (void *)ReferenceDwmApiPort(v20, v19);
        LODWORD(v24) = 1;
        UserSessionSwitchLeaveCrit(v23, v22);
        DwmSyncHitTestQuery(
          v21,
          *(_QWORD *)a1,
          *(_DWORD *)v17,
          v7,
          *((_QWORD *)v17 + 1),
          *((_QWORD *)v17 + 2),
          -2,
          v18,
          &v24);
        EnterCrit(1LL, 0LL);
        v6 = v24;
      }
      if ( !*((_DWORD *)v17 + 21) || !v6 )
      {
        *v18 = xxxSendTransformableMessage(a1, 0x84u, 0LL, LOWORD(v26.x) | (LOWORD(v26.y) << 16), 0);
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
