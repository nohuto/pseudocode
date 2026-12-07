/*
 * XREFs of ?MouseSpeedHitTest@CMouseProcessor@@CA?AUtagINPUTDEST@@PEAUtagPOINT@@PEBU_SUBPIXELS@@GG_KKPEAXW4DIT_HITTESTATTRIBUTES@@KKPEAHPEAU_InputHitTestResult@@@Z
 * Callers:
 *     ?MouseHitTest@CMouseProcessor@@AEAA?AVCInputDest@@PEAUtagPOINT@@PEBU_SUBPIXELS@@AEBVCMouseEvent@1@W4MouseHitTestOptions@@PEAI@Z
 * Callees:
 *     ?GetInputSpaceId@Mouse@InputConfig@@SA?AU_LUID@@XZ
 *     ApiSetEditionNonDwmSpeedHitTest
 *     ApiSetEditionPhysicalToLogicalDPIPointWithInputDestHint
 *     ApiSetEditionPostDwmSpeedHitTest
 *     CanHitTestInDwm
 *     DCompHitTest
 *     INPUTDEST_FROM_PWND
 *     memset
 *     MouseButtonToPointerFlags
 */

_OWORD *__fastcall CMouseProcessor::MouseSpeedHitTest(
        _OWORD *a1,
        __int64 *a2,
        __int64 a3,
        __int16 a4,
        __int16 a5,
        __int64 a6,
        int a7,
        __int64 a8,
        unsigned int a9,
        unsigned int a10,
        int a11,
        _DWORD *a12,
        __int64 a13)
{
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  int v20; // esi
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  _OWORD *v27; // rax
  __int128 v28; // xmm1
  __int128 v29; // xmm2
  __int128 v30; // xmm3
  __int128 v31; // xmm4
  __int128 v32; // xmm5
  __int128 v33; // xmm6
  __int64 UserSessionState; // rax
  _OWORD *v36; // rax
  __int64 v37; // rax
  _OWORD *v38; // rax
  __int128 v39; // xmm1
  __int128 v40; // xmm2
  __int128 v41; // xmm3
  __int128 v42; // xmm4
  __int128 v43; // xmm5
  __int128 v44; // xmm6
  _OWORD *v45; // rax
  __int128 v46; // xmm1
  __int128 v47; // xmm2
  __int128 v48; // xmm3
  __int128 v49; // xmm4
  __int128 v50; // xmm5
  __int128 v51; // xmm6
  _QWORD v52[12]; // [rsp+38h] [rbp-D0h] BYREF
  _OWORD v53[8]; // [rsp+98h] [rbp-70h] BYREF

  v20 = 0;
  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 17288) )
  {
    UserSessionState = W32GetUserSessionState(v18, v17, v19);
    v36 = INPUTDEST_FROM_PWND(v53, *(_QWORD *)(UserSessionState + 17288));
    *a1 = *v36;
    a1[1] = v36[1];
    a1[2] = v36[2];
    a1[3] = v36[3];
    a1[4] = v36[4];
    a1[5] = v36[5];
    a1[6] = v36[6];
    ApiSetEditionPhysicalToLogicalDPIPointWithInputDestHint(a2, *a2, a3, (__int64)a1);
    *a12 = 1;
  }
  else
  {
    memset(a1, 0, 0x70uLL);
    memset(v52, 0, 0x58uLL);
    *(_QWORD *)((char *)&v52[2] + 4) = *a2;
    v52[6] = a6;
    LODWORD(v52[5]) = a7;
    v52[4] = a8;
    LODWORD(v52[0]) = 4;
    HIDWORD(v52[1]) = 0;
    HIDWORD(v52[0]) = MouseButtonToPointerFlags(a4);
    LOWORD(v52[1]) = a5;
    LODWORD(v52[7]) = 1;
    if ( CanHitTestInDwm(v22, v21, v23) )
    {
      v52[8] = __PAIR64__(a10, a9);
      v52[9] = InputConfig::Mouse::GetInputSpaceId(v25, v24, v26);
      LODWORD(v52[10]) = a11;
      v27 = DCompHitTest(v53, (__int64)v52, a13);
      v28 = v27[1];
      v29 = v27[2];
      v30 = v27[3];
      v31 = v27[4];
      v32 = v27[5];
      v33 = v27[6];
      *a1 = *v27;
      a1[1] = v28;
      a1[2] = v29;
      a1[3] = v30;
      a1[4] = v31;
      a1[5] = v32;
      a1[6] = v33;
      LOBYTE(v20) = *(_DWORD *)a1 != 0;
      *a12 = v20;
      ApiSetEditionPostDwmSpeedHitTest((__int64)a1, (__int64)a2, a3, 0LL, a13, (__int64)a12);
    }
    else if ( a10 )
    {
      v37 = W32GetUserSessionState(v25, v24, v26);
      v38 = INPUTDEST_FROM_PWND(v53, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v37 + 20328) + 8LL) + 24LL));
      v39 = v38[1];
      v40 = v38[2];
      v41 = v38[3];
      v42 = v38[4];
      v43 = v38[5];
      v44 = v38[6];
      *a1 = *v38;
      a1[1] = v39;
      a1[2] = v40;
      a1[3] = v41;
      a1[4] = v42;
      a1[5] = v43;
      a1[6] = v44;
      *a12 = 0;
    }
    else
    {
      v45 = ApiSetEditionNonDwmSpeedHitTest(v53, (__int64)a2, a3, (__int64)a12);
      v46 = v45[1];
      v47 = v45[2];
      v48 = v45[3];
      v49 = v45[4];
      v50 = v45[5];
      v51 = v45[6];
      *a1 = *v45;
      a1[1] = v46;
      a1[2] = v47;
      a1[3] = v48;
      a1[4] = v49;
      a1[5] = v50;
      a1[6] = v51;
    }
  }
  return a1;
}
