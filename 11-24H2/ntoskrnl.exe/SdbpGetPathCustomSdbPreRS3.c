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
  wchar_t *v8; // rsi
  int ProcessHostGuestArchitectures; // eax
  unsigned int v10; // ebx
  const char *v11; // r9
  __int64 v12; // r8
  int v13; // [rsp+20h] [rbp-E0h]
  __int16 v14[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v15; // [rsp+34h] [rbp-CCh] BYREF
  wchar_t pszSrc[8]; // [rsp+38h] [rbp-C8h] BYREF
  _OWORD v17[2]; // [rsp+48h] [rbp-B8h] BYREF
  wchar_t v18[264]; // [rsp+70h] [rbp-90h] BYREF

  wcscpy(pszSrc, L"Custom");
  v17[0] = *(_OWORD *)L"Custom\\Custom64";
  v17[1] = *(_OWORD *)L"ustom64";
  if ( a2 < 7 )
  {
    return 3221225507LL;
  }
  v15 = -1;
  *a1 = 0;
  v8 = pszSrc;
  v18[0] = 0;
  v14[0] = -1;
  ProcessHostGuestArchitectures = SdbpGetProcessHostGuestArchitectures(&v15, v14, a4);
  v10 = ProcessHostGuestArchitectures;
  if ( ProcessHostGuestArchitectures >= 0 )
  {
    if ( v14[0] == 9 || v14[0] == 12 )
    {
      v8 = (wchar_t *)v17;
    }
    if ( !a3 )
    {
      a3 = &cchOriginalDestLength;
    }
    ProcessHostGuestArchitectures = AslPathCombine(v8, (__int64)a3, v18, 0x104uLL);
    v10 = ProcessHostGuestArchitectures;
    if ( ProcessHostGuestArchitectures >= 0 )
    {
      return (unsigned int)SdbpGetPathAppPatch(a1, a2, v18);
    }
    v11 = "AslPathCombine failed [%x]";
    v12 = 1265LL;
  }
  else
  {
    v11 = "SdbpGetProcessHostGuestArchitectures failed [%x]";
    v12 = 1251LL;
  }
  v13 = ProcessHostGuestArchitectures;
  AslLogCallPrintf(1LL, (__int64)"SdbpGetPathCustomSdbPreRS3", v12, (__int64)v11, v13);
  return v10;
}
