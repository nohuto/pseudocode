/*
 * XREFs of ?wcschr@@YAPEAGPEAGG@Z
 * Callers:
 *     ?_IsFirstToSetEvent@@YAKPEBGAEAH@Z
 *     ?GetProcessBaseName@@YAHPEAXPEAGK@Z
 *     ?is_default_system_managed_account@wil@@YA_NPEBG@Z
 *     ?UpdateRegistryItem@@YAXPEAU_REG_CHANGE@@@Z
 * Callees:
 *     <none>
 */

// attributes: thunk
wchar_t *__cdecl wcschr(const wchar_t *Str, wchar_t Ch)
{
  return __imp_wcschr(Str, Ch);
}
