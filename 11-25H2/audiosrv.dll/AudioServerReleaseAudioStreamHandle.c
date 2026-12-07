/*
 * XREFs of AudioServerReleaseAudioStreamHandle
 * Callers:
 *     <none>
 * Callees:
 *     ??0SetActivityIdFromVadServer@@QEAA@PEAX@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?StartADGTerminationTimer@CAudioDGProcess@@AEAAJXZ
 *     __security_check_cookie
 */

__int64 __fastcall AudioServerReleaseAudioStreamHandle(volatile signed __int64 **a1)
{
  LPCRITICAL_SECTION v2; // rbx
  bool v3; // zf
  LPCRITICAL_SECTION v5; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v6[16]; // [rsp+28h] [rbp-30h] BYREF
  GUID ActivityId; // [rsp+38h] [rbp-20h] BYREF

  SetActivityIdFromVadServer::SetActivityIdFromVadServer((SetActivityIdFromVadServer *)v6, *a1);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IUnknown>::Release(*a1);
  *a1 = 0LL;
  v2 = g_ADGProcess;
  EnterCriticalSection(g_ADGProcess);
  v3 = LODWORD(v2[1].DebugInfo)-- == 1;
  v5 = v2;
  if ( v3 )
  {
    CAudioDGProcess::StartADGTerminationTimer((CAudioDGProcess *)v2);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v5);
  EtwEventActivityIdControl(4u, &ActivityId);
  return 0LL;
}
