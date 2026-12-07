/*
 * XREFs of ?GetMaximumAdapterCountInSession@DXGGLOBAL@@QEBAKXZ
 * Callers:
 *     ?ApplyTopologyWorker@CCD_TOPOLOGY@@AEAAJIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?CopyTopology@CCD_TOPOLOGY@@AEAAJPEBV1@@Z
 *     ?DxgkEnumAdapters2Impl@@YAJPEAU_D3DKMT_ENUMADAPTERS2@@DEW4_KWAIT_REASON@@@Z
 *     ?DxgkEnumAdapters3Impl@@YAJPEAU_D3DKMT_ENUMADAPTERS3@@DEW4_KWAIT_REASON@@@Z
 *     ?DxgkGetMaximumAdapterCountInSession@@YAKXZ
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGGLOBAL::GetMaximumAdapterCountInSession(DXGGLOBAL *this)
{
  unsigned int v2; // ecx

  if ( !*((_DWORD *)this + 341) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3067;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"m_MaximumGlobalAdapterCount > 0",
      3067LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v2 = 1024;
  if ( (unsigned int)(*((_DWORD *)this + 341) + 2) < 0x400 )
  {
    return (unsigned int)(*((_DWORD *)this + 341) + 2);
  }
  return v2;
}
