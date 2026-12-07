/*
 * XREFs of ?Release@ActionHelper@ContentManagement@@WDA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@PhoneShellNamespaceHelper@ContentManagement@@UEAAKXZ
 */

__int64 __fastcall ContentManagement::ActionHelper::Release(__int64 a1, volatile int *a2)
{
  return ContentManagement::PhoneShellNamespaceHelper::Release(a1 - 48, a2);
}
