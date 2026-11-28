/*
 * XREFs of ?wcschr@@YAPEAGPEAGG@Z @ 0x140089048
 * Callers:
 *     ?is_default_system_managed_account@wil@@YA_NPEBG@Z @ 0x140015C80 (-is_default_system_managed_account@wil@@YA_NPEBG@Z.c)
 *     ?_IsFirstToSetEvent@@YAKPEBGAEAH@Z @ 0x140043E34 (-_IsFirstToSetEvent@@YAKPEBGAEAH@Z.c)
 *     ?GetProcessBaseName@@YAHPEAXPEAGK@Z @ 0x140080004 (-GetProcessBaseName@@YAHPEAXPEAGK@Z.c)
 *     ?UpdateRegistryItem@@YAXPEAU_REG_CHANGE@@@Z @ 0x140092BB4 (-UpdateRegistryItem@@YAXPEAU_REG_CHANGE@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
wchar_t *__cdecl wcschr(const wchar_t *Str, wchar_t Ch)
{
  return __imp_wcschr(Str, Ch);
}
