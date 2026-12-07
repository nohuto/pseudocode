/*
 * XREFs of ?MouseHitTest@CMouseProcessor@@AEAA?AVCInputDest@@PEAUtagPOINT@@PEBU_SUBPIXELS@@AEBVCMouseEvent@1@W4MouseHitTestOptions@@PEAI@Z
 * Callers:
 *     ?ProcessMouseButton@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@@Z
 *     ?ProcessMouseMove@CMouseProcessor@@AEAAXAEBVCMoveEvent@1@@Z
 *     ?ProcessMouseWheel@CMouseProcessor@@AEAAXAEBVCWheelEvent@1@@Z
 * Callees:
 *     ??0CInputDest@@QEAA@AEBUtagINPUTDEST@@@Z
 *     ??0CInputDest@@QEAA@AEBV0@@Z
 *     ?CheckAndSendPointerPositionEffectsUpdate@CSpatialProcessor@@IEAAXKUtagPOINT@@_KIK@Z
 *     ?GetHitTestContext@CMouseEvent@CMouseProcessor@@QEBAKXZ
 *     ?GetNextInputStreamToken@CInputStreamTokenGenerator@CSpatialProcessor@@SAKXZ
 *     ?GetWindowHandle@CInputDest@@QEBAPEAUHWND__@@XZ
 *     ?MouseSpeedHitTest@CMouseProcessor@@CA?AUtagINPUTDEST@@PEAUtagPOINT@@PEBU_SUBPIXELS@@GG_KKPEAXW4DIT_HITTESTATTRIBUTES@@KKPEAHPEAU_InputHitTestResult@@@Z
 *     ?SpeedHitTest@Mouse@InputTraceLogging@@SAX_KAEBUtagPOINT@@1AEBVCInputDest@@K_N@Z
 *     ?UpdateTargetForCapture@Mouse@InputTraceLogging@@SAX_KPEAUHWND__@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ApiSetEditionPhysicalToLogicalDPIPointWithInputDestHint
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

struct CInputDest *__fastcall CMouseProcessor::MouseHitTest(
        __int64 a1,
        struct CInputDest *a2,
        struct tagPOINT *a3,
        __int64 a4,
        CMouseProcessor::CMouseEvent *a5,
        int a6,
        LONG *a7)
{
  LONG v8; // r13d
  struct tagPOINT v9; // rax
  char v13; // si
  __int64 v14; // rcx
  int v15; // eax
  unsigned int v16; // r12d
  int v17; // eax
  __int64 v18; // rcx
  int v19; // ebx
  __int64 v20; // rsi
  int v21; // r14d
  __int64 v22; // r15
  __int16 v23; // di
  __int16 v24; // ax
  struct tagPOINT *v25; // rdi
  _OWORD *v26; // rax
  struct CInputDest *v27; // rbx
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  LONG *v34; // rcx
  unsigned int HitTestContext; // eax
  struct tagPOINT *v37; // r8
  HWND WindowHandle; // rax
  __int64 v39; // r8
  __int64 v40; // r9
  __int16 v41; // [rsp+20h] [rbp-E0h]
  int v42; // [rsp+70h] [rbp-90h]
  int v43; // [rsp+74h] [rbp-8Ch] BYREF
  int v44; // [rsp+78h] [rbp-88h]
  CMouseProcessor::CMouseEvent *v45; // [rsp+80h] [rbp-80h]
  __int64 v46; // [rsp+88h] [rbp-78h]
  struct tagPOINT *v47; // [rsp+90h] [rbp-70h]
  struct CInputDest *v48; // [rsp+98h] [rbp-68h]
  LONG *v49; // [rsp+A0h] [rbp-60h]
  struct tagPOINT v50; // [rsp+A8h] [rbp-58h] BYREF
  _OWORD v51[7]; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v52[7]; // [rsp+120h] [rbp+20h] BYREF
  _DWORD v53[28]; // [rsp+190h] [rbp+90h] BYREF

  v8 = 0;
  v9 = *a3;
  v46 = a4;
  v47 = a3;
  v48 = a2;
  v45 = a5;
  v49 = a7;
  v50 = v9;
  if ( a7 )
  {
    *a7 = 0;
  }
  v13 = 1;
  if ( (a6 & 1) != 0 )
  {
    HitTestContext = CMouseProcessor::CMouseEvent::GetHitTestContext(a5);
    CSpatialProcessor::CheckAndSendPointerPositionEffectsUpdate(
      (CSpatialProcessor *)a1,
      4LL,
      *v37,
      *(_QWORD *)(*((_QWORD *)a5 + 1) + 96LL),
      0,
      HitTestContext);
    CInputDest::CInputDest(a2, (const struct CInputDest *)(a1 + 4296));
    if ( !_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 4416), 1, 1) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7347);
    }
    ApiSetEditionPhysicalToLogicalDPIPointWithInputDestHint((__int64 *)a3, (__int64)*a3, a4, (__int64)a2);
    WindowHandle = CInputDest::GetWindowHandle(a2);
    InputTraceLogging::Mouse::UpdateTargetForCapture(*(_QWORD *)(*((_QWORD *)a5 + 1) + 96LL), WindowHandle, v39, v40);
    return a2;
  }
  else
  {
    v14 = *(_QWORD *)(*((_QWORD *)a5 + 1) + 96LL);
    *(_QWORD *)(a1 + 16) = v14;
    *(_QWORD *)(a1 + 24) = 4LL;
    if ( a6 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7365);
    }
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 4416), 1, 1) )
    {
      v42 = 512;
    }
    else
    {
      v13 = 0;
      v42 = 0;
    }
    if ( *((_DWORD *)a5 + 4) == 3 )
    {
      *(_DWORD *)(a1 + 4172) = CSpatialProcessor::CInputStreamTokenGenerator::GetNextInputStreamToken(
                                 v14,
                                 (__int64)a2,
                                 (__int64)a3);
    }
    else if ( !v13 )
    {
      *(_DWORD *)(a1 + 4168) = CSpatialProcessor::CInputStreamTokenGenerator::GetNextInputStreamToken(
                                 v14,
                                 (__int64)a2,
                                 (__int64)a3);
    }
    v43 = 0;
    memset(v53, 0, sizeof(v53));
    if ( *((_DWORD *)a5 + 4) == 3 )
    {
      v15 = *(_DWORD *)(a1 + 4172);
    }
    else
    {
      v15 = *(_DWORD *)(a1 + 4168);
    }
    v44 = v15;
    v16 = CMouseProcessor::CMouseEvent::GetHitTestContext(a5);
    v17 = (*(__int64 (__fastcall **)(CMouseProcessor::CMouseEvent *))(*(_QWORD *)a5 + 16LL))(a5);
    v18 = *((_QWORD *)a5 + 1);
    v19 = v17;
    v20 = *(_QWORD *)(v18 + 8);
    v21 = *(_DWORD *)(v18 + 88);
    v22 = *(_QWORD *)(v18 + 96);
    v23 = (*(__int64 (__fastcall **)(CMouseProcessor::CMouseEvent *))(*(_QWORD *)a5 + 8LL))(a5);
    v24 = (**(__int64 (__fastcall ***)(CMouseProcessor::CMouseEvent *))v45)(v45);
    v41 = v23;
    v25 = v47;
    v26 = CMouseProcessor::MouseSpeedHitTest(
            v52,
            (__int64 *)v47,
            v46,
            v24,
            v41,
            v22,
            v21,
            v20,
            v19 | (unsigned int)v42,
            v16,
            v44,
            &v43,
            (__int64)v53);
    v27 = v48;
    v28 = v26[1];
    v51[0] = *v26;
    v29 = v26[2];
    v51[1] = v28;
    v30 = v26[3];
    v51[2] = v29;
    v31 = v26[4];
    v51[3] = v30;
    v32 = v26[5];
    v51[4] = v31;
    v33 = v26[6];
    v51[5] = v32;
    v51[6] = v33;
    CInputDest::CInputDest(v48, (const struct tagINPUTDEST *)v51);
    v34 = v49;
    if ( v49 )
    {
      *v49 = v53[20];
    }
    if ( v34 )
    {
      v8 = *v34;
    }
    InputTraceLogging::Mouse::SpeedHitTest(*(void **)(*((_QWORD *)v45 + 1) + 96LL), &v50, v25, v27, v8, v43 != 0);
    return v27;
  }
}
