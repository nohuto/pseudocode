/*
 * XREFs of SeQuerySecurityAttributesTokenAccessInformation
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     SepInternalQuerySecurityAttributesTokenEx
 *     SepTokenFromAccessInformation
 */

__int64 __fastcall SeQuerySecurityAttributesTokenAccessInformation(
        _DWORD **a1,
        __int64 a2,
        unsigned int a3,
        void *a4,
        int a5,
        __int64 a6)
{
  char v10; // dl
  size_t v12; // [rsp+30h] [rbp-628h]
  _BYTE v13[1488]; // [rsp+40h] [rbp-618h] BYREF

  memset_0(v13, 0, sizeof(v13));
  if ( a5 )
  {
    if ( a4 )
    {
LABEL_3:
      SepTokenFromAccessInformation(a1, (__int64)v13);
      LODWORD(v12) = a5;
      return SepInternalQuerySecurityAttributesTokenEx((__int64)v13, v10, a2, a3, 0, a4, v12, a6);
    }
  }
  else if ( !a4 )
  {
    goto LABEL_3;
  }
  return 3221225485LL;
}
