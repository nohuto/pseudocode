/*
 * XREFs of ?GetUserType@CMVPToken@@UEAAJKPEAPEAG@Z @ 0x180412540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMVPToken::GetUserType(CMVPToken *this, __int64 a2, char **a3)
{
  return _AllocString<CTCoAllocPolicy>((__int64)this, a2, &pszStart, a3);
}
