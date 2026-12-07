/*
 * XREFs of ?HasCpuClipsInScope@CScopedClipStack@@QEBA_NXZ
 * Callers:
 *     ?BeginFrame@CSubDrawingContext@@AEAAJAEBVCMILMatrix@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall CScopedClipStack::HasCpuClipsInScope(CScopedClipStack *this)
{
  __int64 v1; // rax

  v1 = *((_QWORD *)this + 1);
  return v1 != *(_QWORD *)this && *(_QWORD *)(v1 - 176);
}
