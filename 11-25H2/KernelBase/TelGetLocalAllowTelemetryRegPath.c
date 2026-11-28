/*
 * XREFs of TelGetLocalAllowTelemetryRegPath @ 0x18015A928
 * Callers:
 *     TelpReadUsersPolicySetting @ 0x18015AB28 (TelpReadUsersPolicySetting.c)
 * Callees:
 *     GetModuleHandleW @ 0x180009EC0 (GetModuleHandleW.c)
 *     GetProcAddress @ 0x180009F50 (GetProcAddress.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

const wchar_t *TelGetLocalAllowTelemetryRegPath()
{
  HMODULE ModuleHandleW; // rax
  BOOLEAN (*RtlIsStateSeparationEnabled)(void); // rax
  BOOLEAN v2; // al
  const WCHAR *v3; // rcx

  ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
  if ( !ModuleHandleW )
    return L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection";
  RtlIsStateSeparationEnabled = (BOOLEAN (*)(void))GetProcAddress(ModuleHandleW, "RtlIsStateSeparationEnabled");
  if ( !RtlIsStateSeparationEnabled )
    return L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection";
  v2 = RtlIsStateSeparationEnabled();
  v3 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection";
  if ( v2 )
    return L"OSDATA\\Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection";
  return v3;
}
