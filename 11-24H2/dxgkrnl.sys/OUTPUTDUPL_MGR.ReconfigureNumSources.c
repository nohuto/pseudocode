/*
 * XREFs of ?ReconfigureNumSources@OUTPUTDUPL_MGR@@QEAAJI@Z
 * Callers:
 *     OutputDuplRemoteSessionReconnected
 * Callees:
 *     ?CreateSourceContextLists@OUTPUTDUPL_MGR@@AEAAJXZ
 *     ?DestroySourceContextLists@OUTPUTDUPL_MGR@@AEAAXXZ
 *     ?QueryActiveContextCount@OUTPUTDUPL_MGR@@QEAAII@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall OUTPUTDUPL_MGR::ReconfigureNumSources(OUTPUTDUPL_MGR *this, __int64 a2, __int64 a3)
{
  unsigned int v3; // esi
  __int64 result; // rax
  unsigned int i; // edi

  v3 = a2;
  if ( *((_DWORD *)this + 18) )
  {
    WdLogSingleEntry0(1LL, a2, a3);
    WdLogGlobalForLineNumber = 2455;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"IsNewConnectionAllowed() == FALSE",
      2455LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( v3 <= 0x10 )
  {
    for ( i = 0; i < *((_DWORD *)this + 19); ++i )
    {
      if ( (unsigned int)OUTPUTDUPL_MGR::QueryActiveContextCount(this, i) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2469;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"Cannot reconfigure the number of sources if any are active",
          2469LL,
          0LL,
          0LL,
          0LL,
          0LL);
        return 3223192386LL;
      }
    }
    OUTPUTDUPL_MGR::DestroySourceContextLists(this, a2, a3);
    *((_DWORD *)this + 19) = v3;
    result = OUTPUTDUPL_MGR::CreateSourceContextLists(this);
    if ( (int)result < 0 )
    {
      *((_DWORD *)this + 19) = 0;
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, 16LL);
    WdLogGlobalForLineNumber = 2460;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Output duplication manager only support 0x%I64x sources\n",
      16LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  return result;
}
