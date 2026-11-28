/*
 * XREFs of ?_LoadRegIndirectString@@YAJPEAUHKEY__@@PEBGPEAGI@Z @ 0x180141104
 * Callers:
 *     ?_GetNewFileSpec@CNewMenu@@AEAAXPEBUNEWOBJECTINFO@@PEBUNEWFILEINFO@@PEAGI@Z @ 0x1804EBA18 (-_GetNewFileSpec@CNewMenu@@AEAAXPEBUNEWOBJECTINFO@@PEBUNEWFILEINFO@@PEAGI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall _LoadRegIndirectString(HKEY a1, const unsigned __int16 *a2, unsigned __int16 *a3, UINT a4)
{
  unsigned int v6; // ebx
  int ValueW; // eax
  bool v8; // zf
  WCHAR v9; // cx
  DWORD pcbData[4]; // [rsp+40h] [rbp-258h] BYREF
  WCHAR pszSource[264]; // [rsp+50h] [rbp-248h] BYREF

  pcbData[0] = 520;
  v6 = -2147467259;
  ValueW = RegGetValueW(a1, 0LL, a2, 2u, 0LL, pszSource, pcbData);
  v8 = ValueW == 0;
  if ( !ValueW )
  {
    v9 = pszSource[0];
LABEL_5:
    v8 = ValueW == 0;
    goto LABEL_6;
  }
  v9 = 0;
  pszSource[0] = 0;
  if ( ValueW > 0 )
  {
    ValueW = (unsigned __int16)ValueW | 0x80070000;
    goto LABEL_5;
  }
LABEL_6:
  if ( v8 && v9 == 64 )
    return (unsigned int)SHLoadIndirectString(pszSource, a3, a4, 0LL);
  return v6;
}
