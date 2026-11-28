/*
 * XREFs of ?_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x1800B73C4
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x1800B5898 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?BuildNewObjectInfoCache@CNewMenu@@AEAAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@PEAG@Z @ 0x1804DBBC0 (-BuildNewObjectInfoCache@CNewMenu@@AEAAXAEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CSi.c)
 *     ?_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFILEINFO@@@Z @ 0x1804DF6A4 (-_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFIL.c)
 * Callees:
 *     ?_GetConfigFlags@@YAXPEAUHKEY__@@PEAK@Z @ 0x1800B7554 (-_GetConfigFlags@@YAXPEAUHKEY__@@PEAK@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

void __fastcall _GetNewObjectInfoForKey(HKEY hkey, struct NEWOBJECTINFO *a2)
{
  int ValueW; // eax
  bool v5; // zf
  WCHAR v6; // cx
  HKEY hKey; // [rsp+40h] [rbp-C0h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR pszSource[264]; // [rsp+50h] [rbp-B0h] BYREF

  *((_DWORD *)a2 + 4) = 0;
  hKey = 0LL;
  if ( !RegOpenKeyExW(hkey, L"Config", 0, 0x20019u, &hKey) )
  {
    _GetConfigFlags(hKey, (unsigned int *)a2 + 4);
    RegCloseKey(hKey);
  }
  pcbData = 520;
  if ( RegGetValueW(hkey, 0LL, L"HelpText", 2u, 0LL, (char *)a2 + 148, &pcbData) )
    *((_WORD *)a2 + 74) = 0;
  pcbData = 520;
  ValueW = RegGetValueW(hkey, 0LL, L"MenuText", 2u, 0LL, pszSource, &pcbData);
  v5 = ValueW == 0;
  if ( ValueW )
  {
    v6 = 0;
    pszSource[0] = 0;
    if ( ValueW <= 0 )
      goto LABEL_10;
    ValueW = (unsigned __int16)ValueW | 0x80070000;
  }
  else
  {
    v6 = pszSource[0];
  }
  v5 = ValueW == 0;
LABEL_10:
  if ( v5 && v6 == 64 )
    SHLoadIndirectString(pszSource, (PWSTR)a2 + 10, 0x40u, 0LL);
}
