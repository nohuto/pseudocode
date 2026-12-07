/*
 * XREFs of AuthzBasepAllocateSecurityAttributesList
 * Callers:
 *     AuthzBasepInitializeSystemSecurityAttributes
 *     SepCreateClaimAttributes
 *     SepDuplicateClaimAttributes
 *     SepInternalQuerySecurityAttributesTokenEx
 *     SepSetUserClaimAttributesToken
 *     SepVerifyDesktopAppxPackageName
 * Callees:
 *     AuthzBasepMemAlloc
 */

_DWORD *__fastcall AuthzBasepAllocateSecurityAttributesList(__int64 a1, __int64 a2)
{
  _DWORD *result; // rax

  result = AuthzBasepMemAlloc(0x30uLL, a2, 0x74416553u);
  if ( result )
  {
    result[1] = 0;
    *((_QWORD *)result + 2) = 0LL;
    result[7] = 0;
    *((_QWORD *)result + 5) = 0LL;
    *((_QWORD *)result + 2) = result + 2;
    *((_QWORD *)result + 1) = result + 2;
    *result = 0;
    *((_QWORD *)result + 5) = result + 8;
    *((_QWORD *)result + 4) = result + 8;
    result[6] = 0;
  }
  return result;
}
