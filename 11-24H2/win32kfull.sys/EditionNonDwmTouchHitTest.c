/*
 * XREFs of EditionNonDwmTouchHitTest
 * Callers:
 *     <none>
 * Callees:
 *     ?ClassicChildTreeSpeedHitTest@@YAPEAUtagWND@@PEAU1@UtagPOINT@@@Z
 *     ?TopLevelSpeedHitTest@@YAPEAUtagWND@@PEAUtagDESKTOP@@PEAUtagPOINT@@PEBU_SUBPIXELS@@@Z
 *     ?TopLevelTouchTarget@@YAPEAUtagWND@@PEAU1@PEAUtagTOUCHTARGETINGCONTACT@@PEAUtagPOINT@@2H@Z
 *     INPUTDEST_FROM_PWND
 *     TouchTargetChildTree
 */

_OWORD *__fastcall EditionNonDwmTouchHitTest(_OWORD *a1, __int64 a2, struct tagTOUCHTARGETINGCONTACT *a3, _DWORD *a4)
{
  __int64 UserSessionState; // rax
  _OWORD *v9; // rax
  __int64 v10; // rcx
  struct tagPOINT *v11; // r14
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int64 v18; // rax
  struct tagWND *v19; // rax
  struct tagWND *v20; // rax
  _OWORD *v21; // rax
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int64 v28; // rcx
  struct tagWND *v29; // r15
  _QWORD *v30; // rax
  int v31; // ebx
  __int64 v32; // rax
  __int64 v33; // rcx
  struct tagWND *v34; // rbx
  _OWORD *v35; // rax
  __int128 v36; // xmm1
  __int128 v37; // xmm0
  __int128 v38; // xmm1
  __int128 v39; // xmm0
  __int128 v40; // xmm1
  __int128 v41; // xmm0
  _DWORD v43[28]; // [rsp+30h] [rbp-88h] BYREF
  struct tagPOINT v44; // [rsp+C0h] [rbp+8h] BYREF

  if ( a4 )
  {
    *a4 = 0;
  }
  UserSessionState = W32GetUserSessionState(a1);
  v9 = INPUTDEST_FROM_PWND(v43, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(UserSessionState + 20328) + 8LL) + 24LL));
  v11 = (struct tagPOINT *)(a2 + 20);
  v12 = v9[1];
  *a1 = *v9;
  v13 = v9[2];
  a1[1] = v12;
  v14 = v9[3];
  a1[2] = v13;
  v15 = v9[4];
  a1[3] = v14;
  v16 = v9[5];
  a1[4] = v15;
  v17 = v9[6];
  a1[5] = v16;
  a1[6] = v17;
  if ( a3 )
  {
    v44 = 0LL;
    v28 = *(_QWORD *)(W32GetUserSessionState(v10) + 20328);
    v29 = *(struct tagWND **)(*(_QWORD *)(v28 + 8) + 24LL);
    v30 = *(_QWORD **)(*(_QWORD *)(W32GetUserSessionState(v28) + 20328) + 8LL);
    v31 = *(_DWORD *)(*v30 + 64LL) & 1;
    v32 = W32GetUserSessionState(*v30);
    v34 = TopLevelTouchTarget(
            *(struct tagWND ***)(*(_QWORD *)(*(_QWORD *)(v32 + 20328) + 8LL) + 24LL),
            a3,
            v11,
            &v44,
            v31);
    if ( v34 )
    {
      if ( a4 )
      {
        *a4 = 1;
      }
      W32GetUserSessionState(v33);
      v29 = TouchTargetChildTree(v34, a3, *v11, &v44);
    }
    v35 = INPUTDEST_FROM_PWND(v43, (__int64)v29);
    v36 = v35[1];
    *a1 = *v35;
    v37 = v35[2];
    a1[1] = v36;
    v38 = v35[3];
    a1[2] = v37;
    v39 = v35[4];
    a1[3] = v38;
    v40 = v35[5];
    a1[4] = v39;
    v41 = v35[6];
    a1[5] = v40;
    a1[6] = v41;
  }
  else if ( !*(_DWORD *)(a2 + 68) )
  {
    v18 = W32GetUserSessionState(v10);
    v19 = TopLevelSpeedHitTest(*(struct tagDESKTOP **)(v18 + 20328), (struct tagPOINT *)(a2 + 20), 0LL);
    if ( v19 )
    {
      v20 = ClassicChildTreeSpeedHitTest(v19, *v11);
      if ( v20 )
      {
        v21 = INPUTDEST_FROM_PWND(v43, (__int64)v20);
        v22 = v21[1];
        *a1 = *v21;
        v23 = v21[2];
        a1[1] = v22;
        v24 = v21[3];
        a1[2] = v23;
        v25 = v21[4];
        a1[3] = v24;
        v26 = v21[5];
        a1[4] = v25;
        v27 = v21[6];
        a1[5] = v26;
        a1[6] = v27;
        if ( a4 )
        {
          *a4 = 1;
        }
      }
    }
  }
  return a1;
}
