/*
 * XREFs of ?GetSearchHostAppSessionGuid@CUndockedSearchAppExperienceManagerConfig@@UEAA?AU_GUID@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61159592@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     __security_check_cookie
 *     memset_0
 */

struct _GUID *__fastcall CUndockedSearchAppExperienceManagerConfig::GetSearchHostAppSessionGuid(
        CUndockedSearchAppExperienceManagerConfig *this,
        struct _GUID *__return_ptr retstr,
        __int64 (__fastcall ***a3)(__int64 a1, int *a2, __int64 a3))
{
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v5; // rdx
  HWND v6; // rax
  HANDLE v7; // rbx
  NTSTATUS v8; // eax
  unsigned __int16 v9; // cx
  unsigned __int16 v10; // dx
  __int64 v11; // r8
  DWORD dwProcessId; // [rsp+38h] [rbp-39h] BYREF
  ULONG ReturnLength; // [rsp+3Ch] [rbp-35h] BYREF
  void *v15; // [rsp+40h] [rbp-31h] BYREF
  _BYTE ProcessInformation[4]; // [rsp+48h] [rbp-29h] BYREF
  unsigned int v17; // [rsp+4Ch] [rbp-25h]
  __int64 v18; // [rsp+58h] [rbp-19h]
  unsigned __int16 v19; // [rsp+80h] [rbp+Fh]
  unsigned __int16 v20; // [rsp+84h] [rbp+13h]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61159592>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61159592>::GetImpl'::`2'::impl);
  if ( a3
    && (v6 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(a3, v5)) != 0LL
    && (dwProcessId = 0, GetWindowThreadProcessId(v6, &dwProcessId)) )
  {
    v7 = OpenProcess(0x1000u, 0, dwProcessId);
    v15 = v7;
    if ( (((unsigned __int64)v7 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      memset_0(ProcessInformation, 0, 0x60uLL);
      ReturnLength = 0;
      v8 = NtQueryInformationProcess(v7, ProcessTelemetryIdInformation, ProcessInformation, 0x60u, &ReturnLength);
      if ( v8 >= 0 || v8 == STATUS_BUFFER_OVERFLOW && ReturnLength )
      {
        v9 = v19;
        v10 = v20;
        v11 = v18;
        retstr->Data1 = v17;
        retstr->Data2 = v9;
        retstr->Data3 = v10;
        *(_QWORD *)retstr->Data4 = v11;
      }
      else
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          714LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
          (const char *)(v8 | 0x10000000u));
        *retstr = GUID_NULL;
      }
    }
    else
    {
      *retstr = GUID_NULL;
    }
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v15);
  }
  else
  {
    *retstr = GUID_NULL;
  }
  return retstr;
}
