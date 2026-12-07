/*
 * XREFs of IdpFireDiagEvent
 * Callers:
 *     IdpCalloutClassifyV4
 *     IdpCalloutClassifyV6
 * Callees:
 *     __security_check_cookie
 *     IdpPopulateIdpDrop
 *     memset
 */

__int64 __fastcall IdpFireDiagEvent(unsigned __int16 *a1, unsigned __int16 a2, unsigned int a3, __int64 a4)
{
  __int64 result; // rax
  _QWORD v9[30]; // [rsp+20h] [rbp-E0h] BYREF
  _OWORD v10[2]; // [rsp+110h] [rbp+10h] BYREF
  __int64 v11; // [rsp+130h] [rbp+30h]
  int v12; // [rsp+138h] [rbp+38h]

  memset(v9, 0, sizeof(v9));
  v11 = 0LL;
  v12 = 0;
  memset(v10, 0, sizeof(v10));
  result = FwpmEventProviderIsNetEventTypeEnabled0(gIdpDiagEventHandle, 5LL, 0LL);
  if ( (_DWORD)result )
  {
    if ( !a1 || *a1 != 8 )
    {
      HIDWORD(v9[1]) = 1;
    }
    LODWORD(v9[1]) = 256;
    IdpPopulateIdpDrop(a1, a2, a3, v10);
    v9[18] = v10;
    LODWORD(v9[17]) = 5;
    return FwpmEventProviderFireNetEvent0(gIdpDiagEventHandle, (__int64)v9, a4, 0LL);
  }
  return result;
}
