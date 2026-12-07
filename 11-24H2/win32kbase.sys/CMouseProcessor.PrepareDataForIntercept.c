/*
 * XREFs of ?PrepareDataForIntercept@CMouseProcessor@@AEAAXAEBVMouseInputDataEx@1@_NPEAU_MouseInterceptorData@@@Z
 * Callers:
 *     ?HandleMouseInterceptWorker@CMouseProcessor@@AEAA?AW4_MOUSE_INTERCEPTION_RESULT@@PEAVMouseInputDataEx@1@@Z
 * Callees:
 *     ?ApplyAccelerationToDelta@CMouseProcessor@@AEAAXJJUtagPOINT@@_NPEAU_SUBPIXELS@@PEAJ3@Z
 *     ?ComputeMouseSystemStateForInterceptor@CMouseProcessor@@AEBA?AW4_INTERCEPTOR_MOUSE_SYSTEM_STATE@@AEBVMouseInputDataEx@1@@Z
 *     ?GetMouseCoordinateAbsolute@CMouseProcessor@@AEAAXJJKPEAUtagPOINT@@PEAU_SUBPIXELS@@_K2W4GetMouseCoordinateOptions@@@Z
 *     ?GetPublicExtraInfo@MouseInputDataEx@CMouseProcessor@@QEBA_KXZ
 *     ?TestProcessingOption@MouseInputDataEx@CMouseProcessor@@QEBA_NW4MouseInputDataProcessingOptions@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CMouseProcessor::PrepareDataForIntercept(
        CMouseProcessor *this,
        const struct CMouseProcessor::MouseInputDataEx *a2,
        __int64 a3,
        struct _MouseInterceptorData *a4)
{
  char v5; // bl
  __int64 v8; // rax
  __int64 PublicExtraInfo; // rax
  char v10; // r8
  char v11; // r9
  char v12; // dl
  __int16 v13; // bx
  struct tagPOINT *UserSessionState; // rax
  __int64 v15; // [rsp+88h] [rbp+10h] BYREF
  __int64 v16; // [rsp+98h] [rbp+20h] BYREF

  *((_WORD *)a4 + 12) = *((_WORD *)a2 + 1);
  v5 = a3;
  *((_WORD *)a4 + 13) = *((_WORD *)a2 + 2);
  *((_WORD *)a4 + 14) = *((_WORD *)a2 + 3);
  v8 = *((_QWORD *)a2 + 4);
  *(_QWORD *)a4 = v8;
  if ( !v8 )
  {
    LODWORD(v15) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6861);
  }
  *((_DWORD *)a4 + 2) = *((_DWORD *)a2 + 12);
  *((_QWORD *)a4 + 2) = *((_QWORD *)a2 + 7);
  if ( (*((_BYTE *)a2 + 2) & 1) != 0 )
  {
    v15 = 0LL;
    v16 = 0LL;
    CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 16);
    PublicExtraInfo = CMouseProcessor::MouseInputDataEx::GetPublicExtraInfo(a2);
    v12 = v10 | 2;
    if ( v11 >= 0 )
    {
      v12 = v10;
    }
    CMouseProcessor::GetMouseCoordinateAbsolute(
      (__int64)this,
      *((unsigned int *)a2 + 3),
      *((unsigned int *)a2 + 4),
      v11,
      (int *)&v15,
      &v16,
      *((_QWORD *)a2 + 6),
      PublicExtraInfo,
      v12 | 4);
    *((_QWORD *)a4 + 4) = v15;
  }
  else
  {
    *((_DWORD *)a4 + 8) = *((_DWORD *)a2 + 3);
    *((_DWORD *)a4 + 9) = *((_DWORD *)a2 + 4);
    if ( v5 )
    {
      v13 = *((_WORD *)a2 + 1);
      UserSessionState = (struct tagPOINT *)W32GetUserSessionState(this, a2, a3);
      CMouseProcessor::ApplyAccelerationToDelta(
        this,
        *((unsigned int *)a4 + 8),
        *((unsigned int *)a4 + 9),
        UserSessionState[2546],
        (unsigned __int8)v13 >> 7,
        (struct _SUBPIXELS *)&v15,
        (int *)a4 + 8,
        (int *)a4 + 9);
    }
  }
  *((_DWORD *)a4 + 10) = CMouseProcessor::ComputeMouseSystemStateForInterceptor((__int64)this, (__int64)a2);
}
