/*
 * XREFs of ?PrePaint@CProperTreeHost@@UEAAJPEAUHDC__@@PEAUtagRECT@@PEA_J@Z @ 0x1801915D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProperTreeHost::PrePaint(CProperTreeHost *this, HDC a2, struct tagRECT *a3, __int64 *a4)
{
  __int64 result; // rax

  result = 0LL;
  *a4 = *((_BYTE *)this + 81) != 0 ? 0x20 : 0;
  return result;
}
