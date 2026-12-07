/*
 * XREFs of ?Stop@CKstBase@@QEAAXXZ
 * Callers:
 *     ??1CKstBase@@QEAA@XZ
 *     DwmpShutdownWinlogonMouseThread
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?SignalReset@DWM@KST@InputTraceLogging@@SAXXZ
 */

void __fastcall CKstBase::Stop(HANDLE *this)
{
  const char *v2; // r9
  char *v3; // rsi
  DWORD LastError; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  InputTraceLogging::KST::DWM::SignalReset();
  if ( (char *)this[2] - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    if ( !SetEvent(this[4]) )
    {
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x9D3,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/resource.h",
        v2);
    }
    WaitForSingleObject(this[2], 0xFFFFFFFF);
    v3 = (char *)this[2];
    if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      LastError = GetLastError();
      CloseHandle(v3);
      SetLastError(LastError);
    }
    this[2] = 0LL;
  }
}
