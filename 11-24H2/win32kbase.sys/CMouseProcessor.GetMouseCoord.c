/*
 * XREFs of ?GetMouseCoord@CMouseProcessor@@AEAAXPEBVMouseInputDataEx@1@PEAUtagPOINT@@PEAU_SUBPIXELS@@@Z
 * Callers:
 *     ?ProcessMouseInputData@CMouseProcessor@@AEAAXPEAVMouseInputDataEx@1@PEAUMouseInputProcessingState@@AEAU_MousePacketPerf@@PEBU_MOUSE_INPUT_DATA@@PEBUtagUIPI_INFO_INT@@@Z
 * Callees:
 *     ?GetMouseCoordinateAbsolute@CMouseProcessor@@AEAAXJJKPEAUtagPOINT@@PEAU_SUBPIXELS@@_K2W4GetMouseCoordinateOptions@@@Z
 *     ?GetMouseCoordinateRelative@CMouseProcessor@@AEAAXJJPEAUtagPOINT@@PEAU_SUBPIXELS@@_K2W4GetMouseCoordinateOptions@@@Z
 *     ?GetPublicExtraInfo@MouseInputDataEx@CMouseProcessor@@QEBA_KXZ
 *     ?TestProcessingOption@MouseInputDataEx@CMouseProcessor@@QEBA_NW4MouseInputDataProcessingOptions@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     W32GetCurrentThreadDpiAwarenessContext
 */

void __fastcall CMouseProcessor::GetMouseCoord(
        CMouseProcessor *this,
        const struct CMouseProcessor::MouseInputDataEx *a2,
        struct tagPOINT *a3,
        struct _SUBPIXELS *a4)
{
  __int16 v6; // si
  bool v9; // r10
  char v10; // di
  __int64 PublicExtraInfo; // rax
  __int64 v12; // r8
  __int64 v13; // rdx

  *(_QWORD *)a4 = 0LL;
  v6 = *((_WORD *)a2 + 1);
  v9 = CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 16);
  v10 = v9 | 2;
  if ( (v6 & 0x80u) == 0 )
  {
    v10 = v9;
  }
  if ( (v10 & 1) == 0 && (W32GetCurrentThreadDpiAwarenessContext() & 0xF) != 2 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2982);
  }
  PublicExtraInfo = CMouseProcessor::MouseInputDataEx::GetPublicExtraInfo(a2);
  v12 = *((unsigned int *)a2 + 4);
  v13 = *((unsigned int *)a2 + 3);
  if ( (v6 & 1) != 0 )
  {
    CMouseProcessor::GetMouseCoordinateAbsolute(
      (__int64)this,
      v13,
      v12,
      v6,
      (int *)a3,
      a4,
      *((_QWORD *)a2 + 6),
      PublicExtraInfo,
      v10);
  }
  else
  {
    CMouseProcessor::GetMouseCoordinateRelative(this, v13, v12, a3, a4, *((_QWORD *)a2 + 6), PublicExtraInfo, v10);
  }
}
