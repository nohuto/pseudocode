/*
 * XREFs of ?wcschr@@YAPEAGPEAGG@Z @ 0x140088DC8
 * Callers:
 *     ?is_default_system_managed_account@wil@@YA_NPEBG@Z @ 0x140015C80 (-is_default_system_managed_account@wil@@YA_NPEBG@Z.c)
 *     ?_IsFirstToSetEvent@@YAKPEBGAEAH@Z @ 0x140043BA4 (-_IsFirstToSetEvent@@YAKPEBGAEAH@Z.c)
 *     ?GetProcessBaseName@@YAHPEAXPEAGK@Z @ 0x14007FD84 (-GetProcessBaseName@@YAHPEAXPEAGK@Z.c)
 *     ?UpdateRegistryItem@@YAXPEAU_REG_CHANGE@@@Z @ 0x140092934 (-UpdateRegistryItem@@YAXPEAU_REG_CHANGE@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
wchar_t *__cdecl wcschr(const wchar_t *Str, wchar_t Ch)
{
  return __imp_wcschr(Str, Ch);
}
