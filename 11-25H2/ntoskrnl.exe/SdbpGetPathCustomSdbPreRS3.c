/*
 * XREFs of SdbpGetPathCustomSdbPreRS3
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     AslLogCallPrintf
 *     AslPathCombine
 *     SdbpGetPathAppPatch
 *     SdbpGetProcessHostGuestArchitectures
 */

__int64 __fastcall SdbpGetPathCustomSdbPreRS3(wchar_t *a1, size_t a2, const wchar_t *a3, __int16 *a4)
{
  wchar_t *v9; // rsi
  int ProcessHostGuestArchitectures; // eax
  unsigned int v11; // ebx
  const char *v12; // r9
  __int64 v13; // r8
  int v14; // [rsp+20h] [rbp-E0h]
  __int16 v15[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v16; // [rsp+34h] [rbp-CCh] BYREF
  wchar_t pszSrc[8]; // [rsp+38h] [rbp-C8h] BYREF
  _OWORD v18[2]; // [rsp+48h] [rbp-B8h] BYREF
  wchar_t v19[264]; // [rsp+70h] [rbp-90h] BYREF

  wcscpy(pszSrc, L"Custom");
  v18[0] = *(_OWORD *)L"Custom\\Custom64";
  v18[1] = *(_OWORD *)L"ustom64";
  if ( a2 < 7 )
  {
    return 3221225507LL;
  }
  v16 = -1;
  *a1 = 0;
  v9 = pszSrc;
  v19[0] = 0;
  v15[0] = -1;
  ProcessHostGuestArchitectures = SdbpGetProcessHostGuestArchitectures(&v16, v15, a4);
  v11 = ProcessHostGuestArchitectures;
  if ( ProcessHostGuestArchitectures >= 0 )
  {
    if ( v15[0] == 9 || v15[0] == 12 )
    {
      v9 = (wchar_t *)v18;
    }
    if ( !a3 )
    {
      a3 = &cchOriginalDestLength;
    }
    ProcessHostGuestArchitectures = AslPathCombine(v9, (__int64)a3, v19, 0x104uLL);
    v11 = ProcessHostGuestArchitectures;
    if ( ProcessHostGuestArchitectures >= 0 )
    {
      return (unsigned int)SdbpGetPathAppPatch(a1, a2, v19, (__int64)a4);
    }
    v12 = "AslPathCombine failed [%x]";
    v13 = 1265LL;
  }
  else
  {
    v12 = "SdbpGetProcessHostGuestArchitectures failed [%x]";
    v13 = 1251LL;
  }
  v14 = ProcessHostGuestArchitectures;
  AslLogCallPrintf(1LL, (__int64)"SdbpGetPathCustomSdbPreRS3", v13, (__int64)v12, v14);
  return v11;
}
