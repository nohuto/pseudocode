/*
 * XREFs of ??1COccluderClipStack@@QEAA@XZ
 * Callers:
 *     ??1COcclusionContext@@QEAA@XZ
 * Callees:
 *     ??3@YAXPEAX@Z
 */

void __fastcall COccluderClipStack::~COccluderClipStack(void **this)
{
  operator delete(this[3]);
  operator delete(*this);
}
