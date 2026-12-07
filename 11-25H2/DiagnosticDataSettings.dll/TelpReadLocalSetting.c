/*
 * XREFs of TelpReadLocalSetting
 * Callers:
 *     TelEvaluateActiveSettingAuthority
 *     TelpEvaluateWithoutLicenseCheck
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     TelpReadRegistryDword
 */

__int64 __fastcall TelpReadLocalSetting(_DWORD *a1, void *a2)
{
  __int64 result; // rax
  LSTATUS RegistryDword; // ebx
  HMODULE ModuleHandleW; // rax
  __int64 v7; // r8
  unsigned __int8 (*ProcAddress)(void); // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  result = CPSSPeekDwordSetting(0LL, 0LL, (__int64)L"AllowTelemetry", (__int64)a2);
  RegistryDword = result;
  if ( (int)result < 0 )
  {
    ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
    if ( ModuleHandleW )
    {
      ProcAddress = (unsigned __int8 (*)(void))GetProcAddress(ModuleHandleW, "RtlIsStateSeparationEnabled");
      if ( ProcAddress )
      {
        if ( ProcAddress() )
        {
          RegistryDword = TelpReadRegistryDword(
                            a2,
                            HKEY_LOCAL_MACHINE,
                            L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection",
                            L"AllowTelemetry");
        }
      }
    }
    if ( RegistryDword == -2147024894 )
    {
      *a1 = 0;
      return 0LL;
    }
    else
    {
      *a1 = 1;
      if ( RegistryDword < 0 )
      {
        wil::details::in1diag3::Return_Hr(retaddr, 885LL, v7, (const char *)(unsigned int)RegistryDword);
      }
      return (unsigned int)RegistryDword;
    }
  }
  else
  {
    *a1 = 1;
  }
  return result;
}
