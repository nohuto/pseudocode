/*
 * XREFs of ?_GetSelectedItemCountAndSize@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z
 * Callers:
 *     ?GetValue@CStatusBarPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 * Callees:
 *     ?_FormatStatusBarCountAndSize@CStatusBarPropertyStore@@AEAAJIIAEBUtagPROPVARIANT@@PEAU2@@Z
 *     ?_GetSelectionSize@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CStatusBarPropertyStore::_GetSelectedItemCountAndSize(
        CStatusBarPropertyStore *this,
        struct tagPROPVARIANT *a2)
{
  unsigned int v4; // ebx
  int v5; // edi
  CStatusBarPropertyStore *v6; // rcx
  PROPVARIANT pvar; // [rsp+30h] [rbp-38h] BYREF

  *(_OWORD *)&a2->vt = 0LL;
  a2->bstrblobVal.pData = 0LL;
  v4 = -2147467259;
  v5 = 0;
  if ( *((_DWORD *)this + 14) )
  {
    LOBYTE(v5) = *((_DWORD *)this + 14) != 1;
    memset(&pvar, 0, sizeof(pvar));
    CStatusBarPropertyStore::_GetSelectionSize(this, (const struct _tagpropertykey *)&pvar);
    v4 = CStatusBarPropertyStore::_FormatStatusBarCountAndSize(v6, v5 + 38210, *((_DWORD *)this + 14), &pvar, a2);
    PropVariantClear(&pvar);
  }
  return v4;
}
