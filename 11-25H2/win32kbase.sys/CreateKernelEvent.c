/*
 * XREFs of CreateKernelEvent
 * Callers:
 *     ?PrepareForMarshaling@MouseInterceptState@CMouseProcessor@@AEAA_NPEBU_MouseInterceptorData@@@Z
 *     ?UserInitialize@@YAJXZ
 *     IVStartupWorkerThread
 *     VideoPortCallout
 *     Win32kBaseDriverEntry
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 */

_KEVENT *__fastcall CreateKernelEvent(EVENT_TYPE Type, BOOLEAN a2)
{
  _KEVENT *v4; // rax
  _KEVENT *v5; // rbx

  v4 = (_KEVENT *)Win32AllocPoolZInitImpl(64LL, 0x18uLL, 1699443541LL);
  v5 = v4;
  if ( v4 )
  {
    KeInitializeEvent(v4, Type, a2);
  }
  return v5;
}
