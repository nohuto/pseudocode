/*
 * XREFs of ?TouchHitTest@CTouchProcessor@@CA?AVCInputDest@@PEBUtagPOINTEREVENTINT@@W4DIT_HITTESTATTRIBUTES@@KKKPEAHPEAU_InputHitTestResult@@@Z
 * Callers:
 *     ?SetPointerFrameTargetWindows@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@_KIPEAH@Z
 *     ?UpdateInputCaptureAndGetTarget@CTouchProcessor@@QEAA?AVCInputDest@@PEBUCPointerInputFrame@@PEBUtagPOINTEREVENTINT@@PEAUCInputPointerNode@@IPEAGPEAIK@Z
 * Callees:
 *     ??0CInputDest@@QEAA@AEBUtagINPUTDEST@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ApiSetEditionComputeInputSpaceId
 *     ApiSetEditionNonDwmTouchHitTest
 *     CanHitTestInDwm
 *     DCompHitTest
 *     EditionNeedsTouchTargeting
 *     memset
 */

CInputDest *__fastcall CTouchProcessor::TouchHitTest(
        CInputDest *a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        int a6,
        __int64 a7,
        __int64 a8)
{
  unsigned int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  int (*v16)(void); // rax
  unsigned __int64 v17; // rbx
  _OWORD *v18; // rax
  __int128 v19; // xmm0
  int (*v20)(void); // rax
  void (__fastcall *v22)(_OWORD *, __int64 *, _QWORD, unsigned __int64, __int64, __int64); // rax
  _OWORD *v23; // rax
  __int64 v24; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v25[12]; // [rsp+50h] [rbp-B0h] BYREF
  _OWORD v26[7]; // [rsp+B0h] [rbp-50h] BYREF
  _OWORD v27[7]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v28[192]; // [rsp+190h] [rbp+90h] BYREF

  memset(v27, 0, sizeof(v27));
  memset(v25, 0, 0x58uLL);
  LODWORD(v25[0]) = *(_DWORD *)(a2 + 8);
  HIDWORD(v25[0]) = *(_DWORD *)(a2 + 20);
  HIDWORD(v25[1]) = *(_DWORD *)(a2 + 12);
  *(_QWORD *)((char *)&v25[2] + 4) = *(_QWORD *)(a2 + 40);
  v25[4] = *(_QWORD *)(a2 + 24);
  v25[6] = *(_QWORD *)(a2 + 88);
  LODWORD(v25[5]) = *(_DWORD *)(a2 + 72);
  LODWORD(v25[2]) = *(_DWORD *)(a2 + 180);
  LODWORD(v25[7]) = a6;
  LODWORD(v25[10]) = a5;
  v25[8] = __PAIR64__(a4, a3);
  v25[9] = ApiSetEditionComputeInputSpaceId(a4);
  memset(v28, 0, sizeof(v28));
  v12 = 0;
  v14 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48);
  v16 = *(int (**)(void))(v14 + 6088);
  if ( v16 )
  {
    if ( v16() >= 0 )
    {
      v12 = (unsigned int)EditionNeedsTouchTargeting((__int64)v25, a2 + 8, (__int64)v28);
      if ( v12 )
      {
        LODWORD(v25[8]) |= 0x10u;
      }
    }
  }
  v17 = (unsigned __int64)v28 & -(__int64)(v12 != 0);
  if ( CanHitTestInDwm(v14, v13, v15) )
  {
    v18 = DCompHitTest(v26, (__int64)v25, a8);
    v27[0] = *v18;
    v27[1] = v18[1];
    v27[2] = v18[2];
    v27[3] = v18[3];
    v27[4] = v18[4];
    v27[5] = v18[5];
    v19 = v18[6];
    v24 = *(_QWORD *)(a2 + 40);
    v27[6] = v19;
    v20 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 6040LL);
    if ( v20 )
    {
      if ( v20() >= 0 )
      {
        v22 = *(void (__fastcall **)(_OWORD *, __int64 *, _QWORD, unsigned __int64, __int64, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 6048LL);
        if ( v22 )
        {
          v22(v27, &v24, 0LL, v17, a8, a7);
        }
      }
    }
  }
  else
  {
    v23 = ApiSetEditionNonDwmTouchHitTest(v26, (__int64)v25, v17, a7);
    v27[0] = *v23;
    v27[1] = v23[1];
    v27[2] = v23[2];
    v27[3] = v23[3];
    v27[4] = v23[4];
    v27[5] = v23[5];
    v27[6] = v23[6];
  }
  CInputDest::CInputDest(a1, (const struct tagINPUTDEST *)v27);
  return a1;
}
