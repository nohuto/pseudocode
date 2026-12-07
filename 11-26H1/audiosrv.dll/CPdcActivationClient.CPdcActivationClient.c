/*
 * XREFs of ??0CPdcActivationClient@@QEAA@XZ
 * Callers:
 *     ??0CPowerReferenceManager@@QEAA@XZ
 * Callees:
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 */

CPdcActivationClient *__fastcall CPdcActivationClient::CPdcActivationClient(CPdcActivationClient *this)
{
  int v2; // eax
  _QWORD v4[5]; // [rsp+20h] [rbp-28h] BYREF

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 2LL;
  *(_OWORD *)((char *)this + 56) = 0LL;
  *(_OWORD *)((char *)this + 72) = 0LL;
  *(_OWORD *)((char *)this + 88) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_DWORD *)this + 27) = 0;
  *((_DWORD *)this + 26) = -1;
  v4[0] = 1LL;
  v4[1] = &CPdcActivationClient::PdcTimerActivatorCallback;
  v4[2] = this;
  v2 = Pdcv2ActivationClientRegister(40LL, (__int64)v4, (__int64)this) | 0x10000000;
  if ( v2 < 0 )
  {
    AudSrvTraceLoggingErrorHelper("CPdcActivationClient::CPdcActivationClient", 18, v2);
  }
  return this;
}
