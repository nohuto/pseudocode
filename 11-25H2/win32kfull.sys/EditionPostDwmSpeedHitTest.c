/*
 * XREFs of EditionPostDwmSpeedHitTest
 * Callers:
 *     <none>
 * Callees:
 *     ?ClassicChildTreeSpeedHitTest@@YAPEAUtagWND@@PEAU1@UtagPOINT@@@Z
 *     ?DCEChildTreeSpeedHitTest@@YAPEAUtagWND@@PEAU1@UtagPOINT@@PEAU2@PEBU_SUBPIXELS@@@Z
 *     ?DCEIsWindowHit@@YAHPEAUtagWND@@PEAUtagPOINT@@PEBU_SUBPIXELS@@@Z
 *     ?GetCompositionInputWindowUIOwner@@YAPEAUtagWND@@PEBU1@@Z
 *     ?IsIndependentInputWindow@@YAHPEBUtagWND@@@Z
 *     ?TopLevelSpeedHitTest@@YAPEAUtagWND@@PEAUtagDESKTOP@@PEAUtagPOINT@@PEBU_SUBPIXELS@@@Z
 *     _GetTopLevelWindow
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     TouchTargetChildTree
 *     xxxTouchTargetWindow
 */

__int64 __fastcall EditionPostDwmSpeedHitTest(
        __int64 a1,
        struct tagPOINT *a2,
        const struct _SUBPIXELS *a3,
        struct tagTOUCHTARGETINGCONTACT *a4,
        __int64 a5,
        __int64 a6)
{
  _DWORD *v6; // r13
  struct tagWND *TopLevelWindow; // rbx
  __int64 v12; // rcx
  __int64 v13; // rdx
  const struct tagWND **v14; // r14
  bool v15; // zf
  __int64 v16; // r14
  __int64 v17; // rax
  struct tagWND *v18; // rax
  struct tagWND *v19; // rbx
  struct tagPOINT v20; // rax
  __int64 v21; // rax
  struct tagWND *CompositionInputWindowUIOwner; // rbx
  const struct tagWND *v23; // rcx
  __int64 result; // rax
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int64 UserSessionState; // rax
  struct tagPOINT v32; // [rsp+48h] [rbp-59h] BYREF
  __int64 v33; // [rsp+50h] [rbp-51h] BYREF
  _OWORD v34[5]; // [rsp+58h] [rbp-49h] BYREF
  __int128 v35; // [rsp+A8h] [rbp+7h]
  __int128 v36; // [rsp+B8h] [rbp+17h]
  unsigned int v37; // [rsp+F8h] [rbp+57h] BYREF

  v6 = (_DWORD *)a6;
  TopLevelWindow = 0LL;
  *(_DWORD *)a6 = 0;
  v12 = *(unsigned int *)(a1 + 92);
  v13 = 2LL;
  if ( (_DWORD)v12 == 2 && (*(_DWORD *)(a1 + 88) & 1) != 0 )
  {
    v14 = (const struct tagWND **)(a1 + 80);
    TopLevelWindow = (struct tagWND *)GetTopLevelWindow(*(_QWORD *)(a1 + 80));
    v15 = TopLevelWindow == 0LL;
  }
  else
  {
    v14 = (const struct tagWND **)(a1 + 80);
    v15 = (_DWORD)v12 == 2;
  }
  if ( !v15 || !*v14 )
  {
    v16 = a5;
    if ( *(_DWORD *)(a5 + 80) )
    {
      LODWORD(a6) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 412);
    }
    v32 = *a2;
    if ( a4 )
    {
      v33 = 0LL;
      v37 = 0;
      LOWORD(a6) = 0;
      if ( !TopLevelWindow )
      {
        goto LABEL_19;
      }
      UserSessionState = W32GetUserSessionState(v12, v13);
      if ( !(unsigned int)xxxTouchTargetWindow(
                            TopLevelWindow,
                            (unsigned __int64)a4,
                            &v32,
                            &v37,
                            (unsigned __int16 *)&a6,
                            (int *)&v33,
                            *(_DWORD *)(**(_QWORD **)(*(_QWORD *)(UserSessionState + 20328) + 8LL) + 64LL) & 1) )
      {
        goto LABEL_19;
      }
      W32GetUserSessionState(v12, v13);
      v18 = TouchTargetChildTree(TopLevelWindow, a4, v32, &v33);
    }
    else
    {
      if ( !TopLevelWindow || !(unsigned int)DCEIsWindowHit(TopLevelWindow, &v32, a3) )
      {
        v17 = W32GetUserSessionState(v12, v13);
        TopLevelWindow = TopLevelSpeedHitTest(*(struct tagDESKTOP **)(v17 + 20328), &v32, a3);
        if ( !TopLevelWindow )
        {
          goto LABEL_19;
        }
      }
      if ( *(_DWORD *)(*(_QWORD *)(W32GetSessionState(v12, v13) + 96) + 120LL) )
      {
        v18 = DCEChildTreeSpeedHitTest(TopLevelWindow, *a2, &v32, a3);
      }
      else
      {
        v18 = ClassicChildTreeSpeedHitTest(TopLevelWindow, v32);
      }
    }
    v19 = v18;
    if ( v18 )
    {
      v20 = v32;
      *v6 = 1;
      *a2 = v20;
      goto LABEL_14;
    }
LABEL_19:
    v32 = *a2;
    v19 = *(struct tagWND **)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v12, v13) + 20328) + 8LL) + 24LL);
    *a2 = v32;
    if ( !v19 )
    {
      v21 = 0LL;
      goto LABEL_21;
    }
LABEL_14:
    v21 = *(_QWORD *)v19;
LABEL_21:
    *(_QWORD *)v16 = v21;
    memset_0(v34, 0, 0x70uLL);
    if ( v19 )
    {
      LODWORD(v34[0]) = 4;
      HIDWORD(v35) = 2;
      *(_QWORD *)&v35 = v19;
    }
    v25 = v34[1];
    *(_OWORD *)a1 = v34[0];
    v26 = v34[2];
    *(_OWORD *)(a1 + 16) = v25;
    v27 = v34[3];
    *(_OWORD *)(a1 + 32) = v26;
    v28 = v34[4];
    *(_OWORD *)(a1 + 48) = v27;
    v29 = v35;
    *(_OWORD *)(a1 + 64) = v28;
    v30 = v36;
    *(_OWORD *)(a1 + 80) = v29;
    *(_OWORD *)(a1 + 96) = v30;
    result = *(unsigned int *)(v16 + 100);
    *(_DWORD *)(a1 + 4) = result;
    return result;
  }
  CompositionInputWindowUIOwner = *v14;
  if ( (unsigned int)IsIndependentInputWindow(*v14) )
  {
    CompositionInputWindowUIOwner = GetCompositionInputWindowUIOwner(v23);
  }
  a6 = ValidateHmonitorNoRip(*(_QWORD *)(*((_QWORD *)CompositionInputWindowUIOwner + 5) + 256LL));
  result = PhysicalToLogicalDPIPoint(
             (__int64)a2,
             (__int64)a2,
             *(unsigned int *)(*((_QWORD *)CompositionInputWindowUIOwner + 5) + 288LL),
             (__int64)&a6);
  *v6 = 1;
  return result;
}
