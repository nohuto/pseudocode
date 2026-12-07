/*
 * XREFs of CIncludeInLibraryExecute_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ?s_CreateInstance@CExecuteCommon@@SAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@ZAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CIncludeInLibraryExecute_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CExecuteCommon::s_CreateInstance(
           (int (*)(struct IUnknown *, struct IShellItemArray *, struct IBindCtx *))_OnIncludeInLibrary,
           a2,
           a3);
}
