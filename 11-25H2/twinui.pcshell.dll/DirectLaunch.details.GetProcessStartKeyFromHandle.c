/*
 * XREFs of ?GetProcessStartKeyFromHandle@details@DirectLaunch@@YA_KPEAX@Z
 * Callers:
 *     ?EmitManifestedLaunchDelivery@details@DirectLaunch@@YAXW4DirectLaunchScenario@12@PEAUHWND__@@@Z
 *     ?GetProcessStartKeyForProcessId@details@DirectLaunch@@YA_KK@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _Init_thread_footer
 *     _Init_thread_header
 *     memset_0
 */

__int64 __fastcall DirectLaunch::details::GetProcessStartKeyFromHandle(DirectLaunch::details *this, void *a2)
{
  int v3; // eax
  HMODULE ModuleHandleW; // rax
  _BYTE v6[8]; // [rsp+40h] [rbp-78h] BYREF
  __int64 v7; // [rsp+48h] [rbp-70h]

  if ( __TSS0__1__GetProcessStartKeyFromHandle_details_DirectLaunch__YA_KPEAX_Z_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                                                  + (unsigned int)tls_index)
                                                                                                + 16LL) )
  {
    Init_thread_header(&__TSS0__1__GetProcessStartKeyFromHandle_details_DirectLaunch__YA_KPEAX_Z_4HA);
    if ( __TSS0__1__GetProcessStartKeyFromHandle_details_DirectLaunch__YA_KPEAX_Z_4HA == -1 )
    {
      ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
      `DirectLaunch::details::GetProcessStartKeyFromHandle'::`2'::queryInformationProcess = (__int64)GetProcAddress(ModuleHandleW, "NtQueryInformationProcess");
      Init_thread_footer(&__TSS0__1__GetProcessStartKeyFromHandle_details_DirectLaunch__YA_KPEAX_Z_4HA);
    }
  }
  if ( `DirectLaunch::details::GetProcessStartKeyFromHandle'::`2'::queryInformationProcess
    && ((memset_0(v6, 0, 0x60uLL),
         v3 = ((__int64 (__fastcall *)(DirectLaunch::details *, __int64, _BYTE *))`DirectLaunch::details::GetProcessStartKeyFromHandle'::`2'::queryInformationProcess)(
                this,
                64LL,
                v6),
         (int)(v3 + 0x80000000) < 0)
     || v3 == -2147483643) )
  {
    return v7;
  }
  else
  {
    return 0LL;
  }
}
