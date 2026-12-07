/*
 * XREFs of ?CPL_CategoryIdArrayFromVariant@@YAJAEBUtagVARIANT@@PEAU1@@Z
 * Callers:
 *     ?GetDetailsEx@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z
 *     SHELL32_CPL_CategoryIdArrayFromVariant
 * Callees:
 *     ?ExtractAppletCategories@@YAJAEBUtagVARIANT@@PEAJIPEAI@Z
 *     __security_check_cookie
 */

HRESULT __fastcall CPL_CategoryIdArrayFromVariant(const struct tagVARIANT *a1, struct tagVARIANT *a2, __int64 a3)
{
  HRESULT result; // eax
  ULONG cElems; // [rsp+20h] [rbp-48h] BYREF
  LONG prgn[4]; // [rsp+28h] [rbp-40h] BYREF
  __int128 v7; // [rsp+38h] [rbp-30h]
  __int128 v8; // [rsp+48h] [rbp-20h]

  cElems = 0;
  *(_OWORD *)prgn = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  result = ExtractAppletCategories(a1, prgn, a3, &cElems);
  if ( result >= 0 )
  {
    return InitVariantFromInt32Array(prgn, cElems, a2);
  }
  return result;
}
