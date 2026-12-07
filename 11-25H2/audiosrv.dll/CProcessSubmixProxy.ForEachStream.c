/*
 * XREFs of ?ForEachStream@CProcessSubmixProxy@@UEAAXV?$function@$$A6AXPEAUIAudioStreamInfo@@@Z@std@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$function@$$A6AXPEAUIAudioStreamInfo@@@Z@std@@QEAA@$$QEAV01@@Z
 *     ??0?$function@$$A6AXPEAUIAudioStreamInfo@@@Z@std@@QEAA@AEBV01@@Z
 *     ??R?$_Func_class@XPEAUIAudioStreamInfo@@@std@@QEBAXPEAUIAudioStreamInfo@@@Z
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ
 *     __security_check_cookie
 *     _lambda_95aa79fe68308ee8971a6083ea2ebe7c_::__lambda_95aa79fe68308ee8971a6083ea2ebe7c_
 */

__int64 __fastcall CProcessSubmixProxy::ForEachStream(__int64 a1, __int64 a2)
{
  _RTL_CRITICAL_SECTION *v2; // rdi
  __int64 *v5; // rbp
  __int64 *i; // rbx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdx
  _BYTE v11[64]; // [rsp+20h] [rbp-A8h] BYREF
  _BYTE v12[64]; // [rsp+60h] [rbp-68h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)(a1 + 128);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 128));
  std::function<void (IAudioStreamInfo *)>::function<void (IAudioStreamInfo *)>((__int64)v11, a2);
  v5 = *(__int64 **)(a1 + 176);
  for ( i = *(__int64 **)(a1 + 168); i != v5; ++i )
  {
    std::_Func_class<void,IAudioStreamInfo *>::operator()((__int64)v11, *i);
  }
  std::function<void (IAudioStreamInfo *)>::function<void (IAudioStreamInfo *)>((__int64)v12, (__int64)v11);
  lambda_95aa79fe68308ee8971a6083ea2ebe7c_::__lambda_95aa79fe68308ee8971a6083ea2ebe7c_((__int64)v11, v7);
  std::_Func_class<void,>::_Tidy((__int64)v12, v8);
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
  return std::_Func_class<void,>::_Tidy(a2, v9);
}
