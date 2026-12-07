/*
 * XREFs of ?GetRuntimeClassName@AppInstallInfoRecordImpl@ContentManagement@@WDA@EAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRuntimeClassName@AppInstallInfoRecordImpl@ContentManagement@@UEAAJPEAPEAUHSTRING__@@@Z
 */

HRESULT __fastcall ContentManagement::AppInstallInfoRecordImpl::GetRuntimeClassName(__int64 a1, HSTRING *a2)
{
  return ContentManagement::AppInstallInfoRecordImpl::GetRuntimeClassName(
           (ContentManagement::AppInstallInfoRecordImpl *)(a1 - 48),
           a2);
}
