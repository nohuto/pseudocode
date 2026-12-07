/*
 * XREFs of ?GetLeftProcessFrameCount@CStreamGroup@@UEAAJPEAI@Z
 * Callers:
 *     ?GetLeftProcessFrameCount@CStreamGroup@@WBI@EAAJPEAI@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CStreamGroup::GetLeftProcessFrameCount(CStreamGroup *this, unsigned int *a2)
{
  *a2 = *((_DWORD *)this + 85);
  return 0LL;
}
