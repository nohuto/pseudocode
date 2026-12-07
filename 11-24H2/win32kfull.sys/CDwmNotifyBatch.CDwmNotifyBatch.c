/*
 * XREFs of ??0CDwmNotifyBatch@@IEAA@XZ
 * Callers:
 *     ??0CDwmSwpNotifyBatch@@QEAA@PEAUtagSMWP@@@Z
 *     ??0CDwmWindowNotifyBatch@@QEAA@PEAUtagWND@@@Z
 * Callees:
 *     <none>
 */

CDwmNotifyBatch *__fastcall CDwmNotifyBatch::CDwmNotifyBatch(CDwmNotifyBatch *this)
{
  __int64 v2; // rcx
  bool v3; // bl

  v3 = 0;
  if ( *(_QWORD *)(W32GetUserSessionState(this) + 20328) )
  {
    v3 = (*(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v2) + 20328) + 48LL) & 0x400) != 0;
  }
  *(_BYTE *)this = v3;
  return this;
}
