/*
 * XREFs of ?ProcessRoutedAwayList@CTouchProcessor@@AEAAXGHPEBUCPointerInputFrame@@KK@Z
 * Callers:
 *     ?CancelActivePointer@CTouchProcessor@@AEAAXPEAUCInputPointerNode@@PEAH@Z
 *     ?CleanupManipulationThreadData@CTouchProcessor@@QEAAXXZ
 *     ?GenerateMessagesCore@CTouchProcessor@@QEAAHHHHPEBUCPointerInputFrame@@@Z
 *     ?SetManipulationInputTarget@CTouchProcessor@@QEAAHIIPEAIPEAXPEAUTELEMETRY_POINTER_FRAME_TIMES@@H@Z
 * Callees:
 *     ??0CInputDest@@QEAA@AEBV0@@Z
 *     ??1CInputDest@@QEAA@XZ
 *     ??4CInputDest@@QEAAAEAV0@$$QEAV0@@Z
 *     ?GenerateRoutedReleasedMessage@CTouchProcessor@@IEAAXPEBUCPointerInputFrame@@KKHHVCInputDest@@@Z
 *     ?PopRoutedAwayTarget@CTouchProcessor@@AEAA?AVCInputDest@@G@Z
 *     __security_check_cookie
 *     HMAssignmentUnlock
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CTouchProcessor::ProcessRoutedAwayList(
        CTouchProcessor *this,
        __int16 a2,
        int a3,
        const struct CPointerInputFrame *a4,
        unsigned int a5,
        unsigned int a6)
{
  __int64 v10; // rdx
  __int64 v11; // r8
  struct CInputDest *v12; // rax
  CInputDest *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  _DWORD v16[20]; // [rsp+50h] [rbp-138h] BYREF
  __int64 v17; // [rsp+A0h] [rbp-E8h] BYREF
  int v18; // [rsp+ACh] [rbp-DCh]
  _BYTE v19[128]; // [rsp+D0h] [rbp-B8h] BYREF

  if ( a3 && !a4 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 10521);
  }
  CTouchProcessor::PopRoutedAwayTarget((__int64)this, (__int64)v16, a2);
  while ( v16[0] )
  {
    if ( a3 )
    {
      if ( a4 )
      {
        v12 = CInputDest::CInputDest((CInputDest *)v19, (const struct CInputDest *)v16);
        CTouchProcessor::GenerateRoutedReleasedMessage(
          (__int64)this,
          (__int64)a4,
          a5,
          a6,
          -__CFSHR__(*(_DWORD *)(*((_QWORD *)a4 + 32) + 368LL), 4),
          -__CFSHR__(*(_DWORD *)(*((_QWORD *)a4 + 32) + 368LL), 5),
          v12);
      }
    }
    v13 = (CInputDest *)CTouchProcessor::PopRoutedAwayTarget((__int64)this, (__int64)v19, a2);
    CInputDest::operator=((CInputDest *)v16, v13);
    CInputDest::~CInputDest((CInputDest *)v19, v14, v15);
  }
  if ( v18 )
  {
    HMAssignmentUnlock(&v17, v10, v11);
  }
}
