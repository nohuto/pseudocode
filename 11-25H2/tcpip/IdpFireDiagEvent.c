/*
 * XREFs of IdpFireDiagEvent @ 0x140282148
 * Callers:
 *     IdpCalloutClassifyV4 @ 0x1402836B0 (IdpCalloutClassifyV4.c)
 *     IdpCalloutClassifyV6 @ 0x140283870 (IdpCalloutClassifyV6.c)
 * Callees:
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memset @ 0x1401B7600 (memset.c)
 *     IdpPopulateIdpDrop @ 0x140282278 (IdpPopulateIdpDrop.c)
 */

__int64 __fastcall IdpFireDiagEvent(_WORD *a1, unsigned int a2, __int64 a3, __int64 a4)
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
      HIDWORD(v9[1]) = 1;
    LODWORD(v9[1]) = 256;
    IdpPopulateIdpDrop(a1, a2, a3, v10);
    v9[18] = v10;
    LODWORD(v9[17]) = 5;
    return ((__int64 (__fastcall *)(__int64, _QWORD *, __int64, _QWORD))FwpmEventProviderFireNetEvent0)(
             gIdpDiagEventHandle,
             v9,
             a4,
             0LL);
  }
  return result;
}
