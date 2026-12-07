/*
 * XREFs of ??_GCUploadQueueManager@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CUploadQueueManager@@EEAA@XZ
 *     ??3@YAXPEAX@Z
 */

CUploadQueueManager *__fastcall CUploadQueueManager::`scalar deleting destructor'(CUploadQueueManager *this, char a2)
{
  CUploadQueueManager::~CUploadQueueManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
