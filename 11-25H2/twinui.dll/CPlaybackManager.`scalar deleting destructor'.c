/*
 * XREFs of ??_GCPlaybackManager@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECPlaybackManager@@GCI@EAAPEAXI@Z
 * Callees:
 *     ??1CPlaybackManager@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CPlaybackManager *__fastcall CPlaybackManager::`scalar deleting destructor'(CPlaybackManager *this, char a2)
{
  CPlaybackManager::~CPlaybackManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x140);
  }
  return this;
}
