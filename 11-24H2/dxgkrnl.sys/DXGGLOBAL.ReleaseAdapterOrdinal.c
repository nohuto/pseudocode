/*
 * XREFs of ?ReleaseAdapterOrdinal@DXGGLOBAL@@QEAAXK@Z
 * Callers:
 *     ?Destroy@DXGADAPTER@@QEAAXXZ
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?GetMaximumGlobalAdapterCount@DXGGLOBAL@@QEBAKXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGGLOBAL::ReleaseAdapterOrdinal(DXGGLOBAL *this, unsigned int a2)
{
  ULONG v2; // ebx
  RTL_BITMAP *v4; // rcx

  v2 = a2;
  if ( a2 >= 0x400 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4130;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"Ordinal < MAX_ADAPTERS_CEILING",
      4130LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGFASTMUTEX::Acquire((DXGGLOBAL *)((char *)this + 816));
  if ( v2 < (unsigned int)DXGGLOBAL::GetMaximumGlobalAdapterCount(this) )
  {
    v4 = (RTL_BITMAP *)((char *)this + 864);
  }
  else
  {
    v2 -= DXGGLOBAL::GetMaximumGlobalAdapterCount(this);
    v4 = (RTL_BITMAP *)((char *)this + 880);
  }
  RtlClearBits(v4, v2, 1u);
  DXGFASTMUTEX::Release((DXGGLOBAL *)((char *)this + 816));
}
