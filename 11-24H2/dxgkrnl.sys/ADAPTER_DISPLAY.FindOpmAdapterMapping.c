/*
 * XREFs of ?FindOpmAdapterMapping@ADAPTER_DISPLAY@@AEAAPEAU_OPM_HANDLE_MAPPING@@_K@Z
 * Callers:
 *     ?OpmCreateHandle@ADAPTER_DISPLAY@@QEAAJPEAXPEAPEAX@Z
 *     ?OpmTranslateAndDestroyHandle@ADAPTER_DISPLAY@@QEAAJPEAXPEAPEAX@Z
 *     ?OpmTranslateHandle@ADAPTER_DISPLAY@@QEAAJPEAXPEAPEAX@Z
 * Callees:
 *     ?IsCoreResourceSharedOwner@ADAPTER_DISPLAY@@QEBAEXZ
 *     DxgkLogInternalTriageEvent
 */

struct _OPM_HANDLE_MAPPING *__fastcall ADAPTER_DISPLAY::FindOpmAdapterMapping(ADAPTER_DISPLAY *this, __int64 a2)
{
  struct _OPM_HANDLE_MAPPING *result; // rax

  if ( !ADAPTER_DISPLAY::IsCoreResourceSharedOwner(this) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 7008;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsCoreResourceSharedOwner()", 7008LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *((struct _KTHREAD **)this + 50) != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 7009;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_OpmI2CMutex.IsOwner()", 7009LL, 0LL, 0LL, 0LL, 0LL);
  }
  for ( result = (struct _OPM_HANDLE_MAPPING *)*((_QWORD *)this + 44);
        result != (ADAPTER_DISPLAY *)((char *)this + 352);
        result = *(struct _OPM_HANDLE_MAPPING **)result )
  {
    if ( *((_QWORD *)result + 3) == a2 )
    {
      return result;
    }
  }
  return 0LL;
}
