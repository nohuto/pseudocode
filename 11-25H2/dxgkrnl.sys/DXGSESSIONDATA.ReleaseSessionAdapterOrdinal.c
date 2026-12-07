/*
 * XREFs of ?ReleaseSessionAdapterOrdinal@DXGSESSIONDATA@@QEAAXK@Z
 * Callers:
 *     ?Destroy@DXGADAPTER@@QEAAXXZ
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGSESSIONDATA::ReleaseSessionAdapterOrdinal(DXGSESSIONDATA *this, ULONG a2)
{
  _BYTE v4[24]; // [rsp+50h] [rbp-18h] BYREF

  if ( a2 >= 2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5276;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"SessionAdapterOrdinal < MAX_SESSIONIZED_ADAPTERS_PER_SESSION",
      5276LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v4, (DXGSESSIONDATA *)((char *)this + 19320), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v4);
  RtlClearBits((PRTL_BITMAP)((char *)this + 19368), a2, 1u);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v4);
}
