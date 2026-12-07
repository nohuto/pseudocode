/*
 * XREFs of ??0CRenderThreadWaitTick@@QEAA@PEC_K@Z
 * Callers:
 *     ?WaitForWork@CScheduler@@QEAAXPEAUIMessageLoopExtensions@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?IsKernelDebuggerPresent@@YAHXZ
 *     _tlgKeywordOn
 */

CRenderThreadWaitTick *__fastcall CRenderThreadWaitTick::CRenderThreadWaitTick(
        CRenderThreadWaitTick *this,
        volatile unsigned __int64 *a2)
{
  __int64 v3; // rsi
  ULONGLONG TickCount64; // rax
  int v5; // edi
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  volatile unsigned __int64 *v11; // [rsp+48h] [rbp+10h] BYREF

  v11 = a2;
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = qword_1803F9B68;
  *(_QWORD *)this = &qword_1803F9B68;
  qword_1803F9B68 = 0LL;
  v3 = *((_QWORD *)this + 1);
  if ( v3 )
  {
    TickCount64 = GetTickCount64();
    v5 = TickCount64 - v3;
    if ( TickCount64 - v3 > (unsigned int)CCommonRegistryData::RenderThreadTimeoutMilliseconds
      && !IsDebuggerPresent()
      && !(unsigned int)IsKernelDebuggerPresent()
      && (unsigned int)dword_1803F7850 > 5
      && tlgKeywordOn((__int64)&dword_1803F7850, 0x400000000000LL) )
    {
      LODWORD(v11) = v5;
      v10 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
        v6,
        byte_1803CD64A,
        v7,
        v8,
        (__int64)&v10,
        (__int64)&v11);
    }
  }
  return this;
}
