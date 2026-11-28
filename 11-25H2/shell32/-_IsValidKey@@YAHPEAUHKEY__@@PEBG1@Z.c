/*
 * XREFs of ?_IsValidKey@@YAHPEAUHKEY__@@PEBG1@Z @ 0x18044ABA8
 * Callers:
 *     ?_RegIsRestricted@CRegTreeOptions@@IEAAHPEAX@Z @ 0x18044B2F8 (-_RegIsRestricted@CRegTreeOptions@@IEAAHPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall _IsValidKey(HKEY a1, const unsigned __int16 *a2, const unsigned __int16 *a3)
{
  unsigned int v3; // ebx
  bool v4; // zf
  DWORD pdwType; // [rsp+30h] [rbp-238h] BYREF
  DWORD pcbData[3]; // [rsp+34h] [rbp-234h] BYREF
  _DWORD pvData[132]; // [rsp+40h] [rbp-228h] BYREF

  pcbData[0] = 520;
  v3 = 0;
  pdwType = 0;
  if ( SHGetValueW(a1, a2, a3, &pdwType, pvData, pcbData) )
    return 0LL;
  if ( pdwType == 4 )
    v4 = pvData[0] == 0;
  else
    v4 = LOWORD(pvData[0]) == 0;
  LOBYTE(v3) = !v4;
  return v3;
}
