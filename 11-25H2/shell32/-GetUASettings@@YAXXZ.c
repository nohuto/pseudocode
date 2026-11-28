/*
 * XREFs of ?GetUASettings@@YAXXZ @ 0x180181970
 * Callers:
 *     ?Initialize@CUserAssist@@AEAAJXZ @ 0x1800776AC (-Initialize@CUserAssist@@AEAAJXZ.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800CF120 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?UAIsTrackingEnabledInRegistry@@YAHPEBG@Z @ 0x180181A5C (-UAIsTrackingEnabledInRegistry@@YAHPEBG@Z.c)
 *     ?Reg_GetVals@@YAXPEAUHKEY__@@PEBGQEBQEBGPEAPEAKH@Z @ 0x180181AE0 (-Reg_GetVals@@YAXPEAUHKEY__@@PEBGQEBQEBGPEAPEAKH@Z.c)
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
  int v9; // [rsp+20h] [rbp-18h]
  int v10; // [rsp+40h] [rbp+8h] BYREF

  LODWORD(v0) = SHGetShellKeyEx((LPCWSTR)1);
  v4 = 0;
  v5 = v0;
  if ( v0 )
  {
    Reg_GetVals(v0, v1, v2, v3, v9);
    if ( (g_dwSessTime & 0x80000000) != 0 )
      g_dwSessTime = 172800000;
    v10 = 0;
    SHRegGetBOOLWithREGSAM(v5, L"UserAssist\\Settings", L"TestLogEnabled", 0, &v10);
    byte_18075CFD8 = v10 != 0;
    RegCloseKey(v5);
  }
  v6 = byte_18075CF98;
  v7 = 9LL;
  do
  {
    v8 = (const WCHAR *)*((_QWORD *)v6 + 1);
    if ( v8 )
      *v6 = (unsigned int)UAIsTrackingEnabledInRegistry(v8) != 0;
    v6 += 32;
    --v7;
  }
  while ( v7 );
  LOBYTE(v4) = (unsigned int)UAIsTrackingEnabledInRegistry(L"Start_TrackEnabled") == 0;
  g_fNoUA = v4;
}
