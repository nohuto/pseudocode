/*
 * XREFs of ?GetPossibleRedirectTarget@CCommonLayoutDefinition@@UEAAJAEBU_GUID@@PEAHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801CB440
 * Callers:
 *     ?GetLayoutDefinitionAllowRedirect@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@AEBU_GUID@@PEAPEAUIFrameLayoutDefinition@@@Z @ 0x180093038 (-GetLayoutDefinitionAllowRedirect@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@A.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommonLayoutDefinition::GetPossibleRedirectTarget(
        CCommonLayoutDefinition *this,
        const struct _GUID *a2,
        int *a3,
        struct _ITEMIDLIST_ABSOLUTE **a4)
{
  __int64 result; // rax

  *a3 = 0;
  result = 0LL;
  *a4 = 0LL;
  return result;
}
