/*
 * XREFs of ?ForEachStream@CProcessSubmixProxy@@UEAAXV?$function@$$A6AXPEAUIAudioStreamInfo@@@Z@std@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$function@$$A6AXPEAUIAudioStreamInfo@@@Z@std@@QEAA@AEBV01@@Z
 *     ??1?$_Func_class@X$$V@std@@QEAA@XZ
 *     __security_check_cookie
 *     std::for_each_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_IAudioStreamInfo_________lambda_95aa79fe68308ee8971a6083ea2ebe7c___
 */

__int64 __fastcall CProcessSubmixProxy::ForEachStream(__int64 a1, __int64 a2)
{
  _RTL_CRITICAL_SECTION *v2; // rdi
  __int64 v5; // rdx
  __int64 v6; // rdx
  _BYTE v8[64]; // [rsp+20h] [rbp-98h] BYREF
  _BYTE v9[64]; // [rsp+60h] [rbp-58h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)(a1 + 128);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 128));
  std::function<void (IAudioStreamInfo *)>::function<void (IAudioStreamInfo *)>((__int64)v8, a2);
  std::for_each_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_IAudioStreamInfo_________lambda_95aa79fe68308ee8971a6083ea2ebe7c___(
    (__int64)v9,
    *(_QWORD **)(a1 + 168),
    *(_QWORD **)(a1 + 176),
    (__int64)v8);
  std::_Func_class<void,>::~_Func_class<void,>((__int64)v9, v5);
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
  return std::_Func_class<void,>::~_Func_class<void,>(a2, v6);
}
