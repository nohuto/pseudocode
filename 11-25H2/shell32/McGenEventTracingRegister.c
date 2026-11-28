/*
 * XREFs of McGenEventTracingRegister @ 0x1801183D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall McGenEventTracingRegister(
        LPCGUID ControlGuid,
        WMIDPREQUEST RequestAddress,
        PTRACEHANDLE RegistrationHandle,
        _QWORD *a4)
{
  unsigned int v4; // ebx
  int v9; // esi
  ULONG (__cdecl *v10)(WMIDPREQUESTCODE, PVOID, ULONG *, PVOID); // rdx
  HMODULE ModuleHandleW; // rdi
  ULONG (__cdecl *v14)(WMIDPREQUESTCODE, PVOID, ULONG *, PVOID); // rcx
  _TRACE_GUID_REGISTRATION TraceGuidReg; // [rsp+40h] [rbp-178h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+50h] [rbp-168h] BYREF

  v4 = 0;
  if ( a4 )
  {
    if ( *a4 )
      return v4;
    memset_0(&VersionInformation, 0, sizeof(VersionInformation));
    v9 = 0;
    if ( McGenTracingSupportInit )
    {
LABEL_9:
      if ( McGenPreVista )
      {
        if ( !RegistrationHandle )
          return 87;
        v14 = McGenControlCallback;
        if ( RequestAddress )
          v14 = RequestAddress;
        *a4 = RegistrationHandle;
        TraceGuidReg.Guid = ControlGuid;
        TraceGuidReg.RegHandle = 0LL;
        return RegisterTraceGuidsW(
                 v14,
                 RegistrationHandle,
                 ControlGuid,
                 1u,
                 &TraceGuidReg,
                 0LL,
                 0LL,
                 RegistrationHandle);
      }
      else
      {
        v10 = (ULONG (__cdecl *)(WMIDPREQUESTCODE, PVOID, ULONG *, PVOID))McGenControlCallbackV2;
        if ( RequestAddress )
          v10 = RequestAddress;
        return (unsigned int)PfnEventRegister(ControlGuid, v10, RegistrationHandle);
      }
    }
    VersionInformation.dwOSVersionInfoSize = 276;
    if ( !GetVersionExW(&VersionInformation) )
      goto LABEL_15;
    McGenPreVista = VersionInformation.dwMajorVersion < 6;
    if ( VersionInformation.dwMajorVersion > 6
      || VersionInformation.dwMajorVersion == 6 && VersionInformation.dwMinorVersion > 1 )
    {
      v9 = 1;
    }
    if ( VersionInformation.dwMajorVersion >= 6 )
    {
LABEL_15:
      ModuleHandleW = GetModuleHandleW(L"advapi32.dll");
      if ( ModuleHandleW || v9 && (ModuleHandleW = GetModuleHandleW(L"api-ms-win-eventing-provider-l1-1-0.dll")) != 0LL )
      {
        PfnEventWrite = (__int64)GetProcAddress(ModuleHandleW, "EventWrite");
        if ( PfnEventWrite )
        {
          PfnEventRegister = (__int64 (__fastcall *)(LPCGUID, WMIDPREQUEST, PTRACEHANDLE))GetProcAddress(
                                                                                            ModuleHandleW,
                                                                                            "EventRegister");
          if ( PfnEventRegister )
          {
            PfnEventUnregister = (__int64)GetProcAddress(ModuleHandleW, "EventUnregister");
            if ( PfnEventUnregister )
              goto LABEL_8;
          }
          PfnEventRegister = McGenEventTracingRegister;
        }
      }
      McGenPreVista = 1;
    }
LABEL_8:
    McGenTracingSupportInit = 1;
    goto LABEL_9;
  }
  return 87LL;
}
