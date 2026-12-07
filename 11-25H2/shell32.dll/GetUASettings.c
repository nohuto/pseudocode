/*
 * XREFs of ?GetUASettings@@YAXXZ
 * Callers:
 *     ?Initialize@CUserAssist@@AEAAJXZ
 * Callees:
 *     ?Reg_GetVals@@YAXPEAUHKEY__@@PEBGQEBQEBGPEAPEAKH@Z
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 *     ?UAIsTrackingEnabledInRegistry@@YAHPEBG@Z
 */

void GetUASettings(void)
{
  HKEY v0; // rax
  const unsigned __int16 *v1; // rdx
  const unsigned __int16 *const *v2; // r8
  unsigned int **v3; // r9
  int v4; // ebx
  HKEY v5; // rdi
  bool *v6; // rdi
  __int64 v7; // rsi
  const WCHAR *v8; // rcx
  int v9; // [rsp+40h] [rbp+8h] BYREF

  LODWORD(v0) = SHGetShellKeyEx((LPCWSTR)1);
  v4 = 0;
  v5 = v0;
  if ( v0 )
  {
    Reg_GetVals(v0, v1, v2, v3);
    if ( (g_dwSessTime & 0x80000000) != 0 )
    {
      g_dwSessTime = 172800000;
    }
    v9 = 0;
    SHRegGetBOOLWithREGSAM(v5, L"UserAssist\\Settings", L"TestLogEnabled", 0, &v9);
    byte_18075CFD8 = v9 != 0;
    RegCloseKey(v5);
  }
  v6 = (bool *)&unk_18075CF98;
  v7 = 9LL;
  do
  {
    v8 = (const WCHAR *)*((_QWORD *)v6 + 1);
    if ( v8 )
    {
      *v6 = (unsigned int)UAIsTrackingEnabledInRegistry(v8) != 0;
    }
    v6 += 32;
    --v7;
  }
  while ( v7 );
  LOBYTE(v4) = (unsigned int)UAIsTrackingEnabledInRegistry(L"Start_TrackEnabled") == 0;
  g_fNoUA = v4;
}
