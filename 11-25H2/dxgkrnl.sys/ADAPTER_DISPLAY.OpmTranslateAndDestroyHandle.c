/*
 * XREFs of ?OpmTranslateAndDestroyHandle@ADAPTER_DISPLAY@@QEAAJPEAXPEAPEAX@Z
 * Callers:
 *     DxgkOpmTranslateAndDestroyHandle
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?FindOpmAdapterMapping@ADAPTER_DISPLAY@@AEAAPEAU_OPM_HANDLE_MAPPING@@_K@Z
 *     ?IsCoreResourceSharedOwner@ADAPTER_DISPLAY@@QEBAEXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall ADAPTER_DISPLAY::OpmTranslateAndDestroyHandle(ADAPTER_DISPLAY *this, __int64 a2, void **a3)
{
  struct _OPM_HANDLE_MAPPING *OpmAdapterMapping; // rax
  struct _OPM_HANDLE_MAPPING *v7; // rcx
  struct _OPM_HANDLE_MAPPING **v9; // rdx
  void **v10; // rax

  if ( !ADAPTER_DISPLAY::IsCoreResourceSharedOwner(this) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 6925;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsCoreResourceSharedOwner()", 6925LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *((struct _KTHREAD **)this + 50) != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 6926;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_OpmI2CMutex.IsOwner()", 6926LL, 0LL, 0LL, 0LL, 0LL);
  }
  OpmAdapterMapping = ADAPTER_DISPLAY::FindOpmAdapterMapping(this, a2);
  v7 = OpmAdapterMapping;
  if ( OpmAdapterMapping )
  {
    v9 = *(struct _OPM_HANDLE_MAPPING ***)OpmAdapterMapping;
    *a3 = (void *)*((_QWORD *)OpmAdapterMapping + 2);
    if ( v9[1] != OpmAdapterMapping || (v10 = (void **)*((_QWORD *)OpmAdapterMapping + 1), *v10 != v7) )
    {
      __fastfail(3u);
    }
    *v10 = v9;
    v9[1] = (struct _OPM_HANDLE_MAPPING *)v10;
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v7);
    return 0LL;
  }
  else
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 6935;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"OPM passed in an invalid hOpmAdapterHandle!",
      6935LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3223192844LL;
  }
}
