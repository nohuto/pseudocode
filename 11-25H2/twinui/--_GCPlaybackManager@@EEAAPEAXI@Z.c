/*
 * XREFs of ??_GCPlaybackManager@@EEAAPEAXI@Z @ 0x1802C21EC
 * Callers:
 *     ??_ECPlaybackManager@@GCI@EAAPEAXI@Z @ 0x1802C2140 (--_ECPlaybackManager@@GCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CPlaybackManager@@EEAA@XZ @ 0x1802C1F1C (--1CPlaybackManager@@EEAA@XZ.c)
 */

CPlaybackManager *__fastcall CPlaybackManager::`scalar deleting destructor'(CPlaybackManager *this, char a2)
{
  CPlaybackManager::~CPlaybackManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x140);
  return this;
}
