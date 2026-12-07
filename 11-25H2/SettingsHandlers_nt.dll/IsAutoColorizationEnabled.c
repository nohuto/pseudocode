/*
 * XREFs of ?IsAutoColorizationEnabled@@YA_NXZ
 * Callers:
 *     ?UpdateHistory@AccentColors@@SAJK_N@Z
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 */

char __fastcall IsAutoColorizationEnabled(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  char v4; // bl
  int v6; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0;
  v6 = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"AutoColorization", a4, &v6) >= 0 )
  {
    return v6 != 0;
  }
  return v4;
}
