/*
 * XREFs of ?FreeRoutedAwayTarget@CTouchProcessor@@AEAAXPEAUtagCPointerRoutedAwayTarget@@@Z
 * Callers:
 *     ?GenerateRoutedToMessages@CTouchProcessor@@IEAAXPEBUCPointerInputFrame@@K_KKHH@Z
 *     ?PopRoutedAwayTarget@CTouchProcessor@@AEAA?AVCInputDest@@G@Z
 * Callees:
 *     ??1CInputDest@@QEAA@XZ
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     GreDeleteFastMutex
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CTouchProcessor::FreeRoutedAwayTarget(PERESOURCE *this, struct tagCPointerRoutedAwayTarget ***a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  struct tagCPointerRoutedAwayTarget **v5; // rcx
  struct tagCPointerRoutedAwayTarget **v6; // rax

  if ( !tagDomLock::IsLockedShared(this + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 11473);
  }
  v5 = *a2;
  if ( (*a2)[1] != (struct tagCPointerRoutedAwayTarget *)a2
    || (v6 = a2[1], *v6 != (struct tagCPointerRoutedAwayTarget *)a2) )
  {
    __fastfail(3u);
  }
  *v6 = (struct tagCPointerRoutedAwayTarget *)v5;
  v5[1] = (struct tagCPointerRoutedAwayTarget *)v6;
  CInputDest::~CInputDest((CInputDest *)(a2 + 2), v3, v4);
  GreDeleteFastMutex((char *)a2);
}
