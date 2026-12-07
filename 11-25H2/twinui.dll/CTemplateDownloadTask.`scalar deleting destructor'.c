/*
 * XREFs of ??_GCTemplateDownloadTask@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTemplateDownloadTask@@EEAA@XZ
 *     ??3@YAXPEAX@Z
 */

CTemplateDownloadTask *__fastcall CTemplateDownloadTask::`scalar deleting destructor'(
        CTemplateDownloadTask *this,
        char a2)
{
  CTemplateDownloadTask::~CTemplateDownloadTask(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
