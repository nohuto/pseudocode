/*
 * XREFs of ?OpmTranslateHandle@ADAPTER_DISPLAY@@QEAAJPEAXPEAPEAX@Z
 * Callers:
 *     DxgkOpmTranslateHandle
 * Callees:
 *     ?FindOpmAdapterMapping@ADAPTER_DISPLAY@@AEAAPEAU_OPM_HANDLE_MAPPING@@_K@Z
 *     ?IsCoreResourceSharedOwner@ADAPTER_DISPLAY@@QEBAEXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall ADAPTER_DISPLAY::OpmTranslateHandle(ADAPTER_DISPLAY *this, __int64 a2, void **a3)
{
  struct _OPM_HANDLE_MAPPING *OpmAdapterMapping; // rax

  if ( !ADAPTER_DISPLAY::IsCoreResourceSharedOwner(this) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 6884;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsCoreResourceSharedOwner()", 6884LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *((struct _KTHREAD **)this + 50) != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 6885;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_OpmI2CMutex.IsOwner()", 6885LL, 0LL, 0LL, 0LL, 0LL);
  }
  OpmAdapterMapping = ADAPTER_DISPLAY::FindOpmAdapterMapping(this, a2);
  if ( OpmAdapterMapping )
  {
    if ( *((_BYTE *)OpmAdapterMapping + 32) )
    {
      return 3221225473LL;
    }
    else
    {
      *a3 = (void *)*((_QWORD *)OpmAdapterMapping + 2);
      return 0LL;
    }
  }
  else
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 6894;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"OPM passed in an invalid hOpmAdapterHandle!",
      6894LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3223192844LL;
  }
}
