/*
 * XREFs of ?SharedLocalIsEnabled@Policy@@SAJPEAH@Z @ 0x1800741B8
 * Callers:
 *     SharedLocalIsEnabled @ 0x180072860 (SharedLocalIsEnabled.c)
 *     AppXPreCreationExtension @ 0x180074260 (AppXPreCreationExtension.c)
 * Callees:
 *     RegGetValueW @ 0x180059500 (RegGetValueW.c)
 */

__int64 __fastcall Policy::SharedLocalIsEnabled(int *a1)
{
  BOOLEAN IsStateSeparationEnabled; // al
  const WCHAR *v3; // rdx
  LSTATUS ValueW; // eax
  unsigned int v5; // edx
  int pvData; // [rsp+58h] [rbp+10h] BYREF
  DWORD pcbData; // [rsp+60h] [rbp+18h] BYREF

  pvData = 0;
  pcbData = 4;
  IsStateSeparationEnabled = RtlIsStateSeparationEnabled();
  v3 = L"OSDATA\\SOFTWARE\\Policies\\Microsoft\\Windows\\CurrentVersion\\AppModel\\StateManager";
  if ( !IsStateSeparationEnabled )
    v3 = L"SOFTWARE\\Policies\\Microsoft\\Windows\\CurrentVersion\\AppModel\\StateManager";
  ValueW = RegGetValueW(HKEY_LOCAL_MACHINE, v3, L"AllowSharedLocalAppData", 0x10u, 0LL, &pvData, &pcbData);
  v5 = ValueW;
  if ( ValueW )
  {
    if ( (unsigned int)(ValueW - 2) <= 1 )
    {
      *a1 = 0;
      return 0;
    }
  }
  else
  {
    *a1 = pvData != 0;
  }
  return v5;
}
