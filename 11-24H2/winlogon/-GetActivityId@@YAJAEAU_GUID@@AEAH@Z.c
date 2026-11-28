/*
 * XREFs of ?GetActivityId@@YAJAEAU_GUID@@AEAH@Z @ 0x140098ED0
 * Callers:
 *     WinMain @ 0x14005AAA0 (WinMain.c)
 * Callees:
 *     ?GenerateConstrainedGuid@@YAJPEAU_GUID@@K@Z @ 0x140098E44 (-GenerateConstrainedGuid@@YAJPEAU_GUID@@K@Z.c)
 */

__int64 __fastcall GetActivityId(GUID *pguid, int *a2)
{
  HRESULT v3; // ebx
  const WCHAR *CommandLineW; // rax
  LPWSTR *v5; // rax
  LPWSTR *v6; // rdi
  int *pNumArgs; // [rsp+38h] [rbp+10h] BYREF

  pNumArgs = a2;
  v3 = -2147467259;
  CommandLineW = GetCommandLineW();
  LODWORD(pNumArgs) = 0;
  g_bLSMActivityId = 0;
  v5 = CommandLineToArgvW(CommandLineW, (int *)&pNumArgs);
  v6 = v5;
  if ( v5 )
  {
    if ( (int)pNumArgs > 1 )
    {
      v3 = CLSIDFromString(v5[1], pguid);
      if ( v3 >= 0 )
        g_bLSMActivityId = 1;
    }
    LocalFree(v6);
  }
  if ( !g_bLSMActivityId )
    return (unsigned int)GenerateConstrainedGuid(pguid);
  return (unsigned int)v3;
}
