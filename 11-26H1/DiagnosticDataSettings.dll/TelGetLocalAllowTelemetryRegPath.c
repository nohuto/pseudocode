/*
 * XREFs of TelGetLocalAllowTelemetryRegPath
 * Callers:
 *     TelGetMaximumAllowedTelemetryLevel
 *     TelpReadUsersPolicySetting
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

const wchar_t *TelGetLocalAllowTelemetryRegPath()
{
  HMODULE ModuleHandleW; // rax
  __int64 (*ProcAddress)(void); // rax
  char v2; // al
  const WCHAR *v3; // rcx

  ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
  if ( !ModuleHandleW )
  {
    return L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection";
  }
  ProcAddress = (__int64 (*)(void))GetProcAddress(ModuleHandleW, "RtlIsStateSeparationEnabled");
  if ( !ProcAddress )
  {
    return L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection";
  }
  v2 = ProcAddress();
  v3 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection";
  if ( v2 )
  {
    return L"OSDATA\\Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection";
  }
  return v3;
}
