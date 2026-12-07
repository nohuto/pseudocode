/*
 * XREFs of ??_GWinlogonNotifyProvider@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ
 *     ??3@YAXPEAX@Z
 */

WinlogonNotifyProvider *__fastcall WinlogonNotifyProvider::`scalar deleting destructor'(
        WinlogonNotifyProvider *this,
        char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
