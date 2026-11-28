/*
 * XREFs of ?SharedLocalIsEnabled@Policy@@SAJPEAH@Z @ 0x1800052E8
 * Callers:
 *     AppXPreCreationExtension @ 0x180004A90 (AppXPreCreationExtension.c)
 *     SharedLocalIsEnabled @ 0x180005260 (SharedLocalIsEnabled.c)
 * Callees:
 *     RegGetValueW @ 0x18004CE30 (RegGetValueW.c)
 */

__int64 __fastcall Policy::SharedLocalIsEnabled(int *a1)
{
  int v1; // ebx
  BOOLEAN IsStateSeparationEnabled; // al
  const WCHAR *v4; // rdx
  LSTATUS ValueW; // eax
  unsigned int v6; // ecx
  int pvData; // [rsp+58h] [rbp+10h] BYREF
  DWORD pcbData; // [rsp+60h] [rbp+18h] BYREF

  v1 = 0;
  pcbData = 4;
  pvData = 0;
  IsStateSeparationEnabled = RtlIsStateSeparationEnabled();
  v4 = L"OSDATA\\SOFTWARE\\Policies\\Microsoft\\Windows\\CurrentVersion\\AppModel\\StateManager";
  if ( !IsStateSeparationEnabled )
    v4 = L"SOFTWARE\\Policies\\Microsoft\\Windows\\CurrentVersion\\AppModel\\StateManager";
  ValueW = RegGetValueW(HKEY_LOCAL_MACHINE, v4, L"AllowSharedLocalAppData", 0x10u, 0LL, &pvData, &pcbData);
  v6 = ValueW;
  if ( !ValueW )
  {
    LOBYTE(v1) = pvData != 0;
    goto LABEL_6;
  }
  if ( (unsigned int)(ValueW - 2) <= 1 )
  {
    v6 = 0;
LABEL_6:
    *a1 = v1;
  }
  return v6;
}
