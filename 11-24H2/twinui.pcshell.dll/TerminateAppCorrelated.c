/*
 * XREFs of ?TerminateAppCorrelated@@YAXIPEBGAEBU_GUID@@I@Z
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_3312e07f40c135b5f718fa7dd6b2d482_@@@ComTaskPool@Internal@Windows@@UEAAXXZ
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63936355@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?EnforceTerminateProcessCorrelated@AppUsageTelemetry@@SAXPEBGIAEBU_GUID@@I@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall TerminateAppCorrelated(DWORD dwProcessId, const unsigned __int16 *a2, const struct _GUID *a3, int a4)
{
  unsigned int v8; // edi
  HANDLE v9; // rax
  signed int LastError; // eax
  void *v11; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_63936355>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63936355>::GetImpl'::`2'::impl);
  v8 = 0;
  v9 = OpenProcess(1u, 0, dwProcessId);
  v11 = v9;
  if ( (((unsigned __int64)v9 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 || !TerminateProcess(v9, 0xFFFFFFFF) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
    {
      v8 = (unsigned __int16)LastError | 0x80070000;
    }
    else
    {
      v8 = LastError;
    }
  }
  AppUsageTelemetry::EnforceTerminateProcessCorrelated(a2, v8, a3, a4);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v11);
}
