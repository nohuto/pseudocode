/*
 * XREFs of ?HasGpuClipsInScope@CScopedClipStack@@QEBA_NXZ
 * Callers:
 *     ?Initialize@CSubDrawingContext@@AEAAJXZ
 * Callees:
 *     <none>
 */

bool __fastcall CScopedClipStack::HasGpuClipsInScope(CScopedClipStack *this)
{
  __int64 v1; // rax

  v1 = *((_QWORD *)this + 1);
  return v1 != *(_QWORD *)this && *(_QWORD *)(v1 - 184);
}
