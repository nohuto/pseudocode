/*
 * XREFs of ?Release@ContextualSuggestionsManager@ContentManagement@@WCI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@PhoneShellNamespaceHelper@ContentManagement@@UEAAKXZ
 */

__int64 __fastcall ContentManagement::ContextualSuggestionsManager::Release(__int64 a1, volatile int *a2)
{
  return ContentManagement::PhoneShellNamespaceHelper::Release(a1 - 40, a2);
}
