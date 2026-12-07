/*
 * XREFs of ?IsVSyncAvailable@DXGDEVICE@@QEAAEI@Z
 * Callers:
 *     ?CheckDevicePresentSettings@DXGCONTEXT@@QEAAJHHHI@Z
 *     ?UpdateDodFrontBuffer@DXGDEVICE@@QEAAJPEAVDXGALLOCATION@@@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

char __fastcall DXGDEVICE::IsVSyncAvailable(DXGDEVICE *this, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 v3; // rsi
  char v4; // bl
  __int64 v5; // rdi

  v2 = *((_QWORD *)this + 237);
  v3 = a2;
  if ( !v2 )
  {
    return 1;
  }
  v4 = 1;
  if ( !*(_QWORD *)(v2 + 3168) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 10585;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsDisplayAdapter()", 10585LL, 0LL, 0LL, 0LL, 0LL);
  }
  v5 = *(_QWORD *)(v2 + 3168);
  if ( !v5 )
  {
    return 0;
  }
  if ( (unsigned int)v3 >= *(_DWORD *)(v5 + 96) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 6485;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"VidPnSourceId < m_NumVidPnSources",
      6485LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !*(_BYTE *)(4024 * v3 + *(_QWORD *)(v5 + 128) + 760) )
  {
    return 0;
  }
  return v4;
}
