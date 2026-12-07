/*
 * XREFs of ??_EAppInstallInfoRecordImpl@ContentManagement@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1AppInstallInfoRecordImpl@ContentManagement@@UEAA@XZ
 */

HSTRING *__fastcall ContentManagement::AppInstallInfoRecordImpl::`vector deleting destructor'(HSTRING *this, char a2)
{
  ContentManagement::AppInstallInfoRecordImpl::~AppInstallInfoRecordImpl(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
