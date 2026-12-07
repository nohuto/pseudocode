/*
 * XREFs of ??1CBtLeAudioResourceManager@@UEAA@XZ
 * Callers:
 *     ??_GCBtLeAudioResourceManager@@UEAAPEAXI@Z
 * Callees:
 *     ??1CBtAudioResourceManagerBase@@QEAA@XZ
 */

void __fastcall CBtLeAudioResourceManager::~CBtLeAudioResourceManager(CBtLeAudioResourceManager *this)
{
  *((_DWORD *)this + 137) = -1073741823;
  CBtAudioResourceManagerBase::~CBtAudioResourceManagerBase(this);
}
