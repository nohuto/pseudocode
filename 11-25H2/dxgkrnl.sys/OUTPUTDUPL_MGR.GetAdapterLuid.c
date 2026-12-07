/*
 * XREFs of ?GetAdapterLuid@OUTPUTDUPL_MGR@@QEAA?AU_LUID@@XZ
 * Callers:
 *     ?Initialize@OUTPUTDUPL_CONTEXT@@QEAAJPEBU_D3DKMT_CREATE_OUTPUTDUPL@@@Z
 *     ?ReleaseSessionReference@OUTPUTDUPL_CONTEXT@@AEAAXPEAVDXGSESSIONDATA@@@Z
 *     ?SeedDDACursorForNewContext@OUTPUTDUPL_MGR@@AEAAXPEAVOUTPUTDUPL_CONTEXT@@I@Z
 * Callees:
 *     ?IsCoreResourceSharedOwner@ADAPTER_DISPLAY@@QEBAEXZ
 *     DxgkLogInternalTriageEvent
 */

struct _LUID __fastcall OUTPUTDUPL_MGR::GetAdapterLuid(ADAPTER_DISPLAY **this, __int64 a2)
{
  ADAPTER_DISPLAY *v4; // rcx
  __int64 v5; // rax

  v4 = *this;
  if ( v4 && !ADAPTER_DISPLAY::IsCoreResourceSharedOwner(v4) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2562;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(m_pDisplayCore == NULL) || (m_pDisplayCore->IsCoreResourceSharedOwner())",
      2562LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( *((_BYTE *)this + 88) )
  {
    v5 = (__int64)(this + 12);
    if ( !this )
    {
      v5 = 120LL;
    }
    *(_QWORD *)a2 = *(_QWORD *)v5;
  }
  else if ( *this )
  {
    *(_QWORD *)a2 = *(_QWORD *)(*((_QWORD *)*this + 2) + 412LL);
  }
  else
  {
    *(_DWORD *)a2 = 0;
    *(_DWORD *)(a2 + 4) = 0;
  }
  return (struct _LUID)a2;
}
