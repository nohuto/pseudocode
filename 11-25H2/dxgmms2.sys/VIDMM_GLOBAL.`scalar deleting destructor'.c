/*
 * XREFs of ??_GVIDMM_GLOBAL@@QEAAPEAXI@Z
 * Callers:
 *     ?VidMmiInit@@YAPEAVVIDMM_GLOBAL@@PEAVADAPTER_RENDER@@I@Z
 *     VidMmTerminateAdapter
 * Callees:
 *     ??1VIDMM_GLOBAL@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 */

VIDMM_GLOBAL *__fastcall VIDMM_GLOBAL::`scalar deleting destructor'(VIDMM_GLOBAL *this)
{
  VIDMM_GLOBAL::~VIDMM_GLOBAL(this);
  operator delete(this);
  return this;
}
