/*
 * XREFs of ??1DXGK_LOG@@QEAA@XZ
 * Callers:
 *     ??1VIDMM_GLOBAL@@QEAA@XZ
 * Callees:
 *     ??3@YAXPEAX@Z
 */

void __fastcall DXGK_LOG::~DXGK_LOG(void **this)
{
  void *v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    operator delete(v2);
    *this = 0LL;
  }
}
