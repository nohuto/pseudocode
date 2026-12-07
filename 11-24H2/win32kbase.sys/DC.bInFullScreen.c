/*
 * XREFs of ?bInFullScreen@DC@@QEBAHXZ
 * Callers:
 *     ?GrepValidateVisRgn@@YA_NPEAVDC@@PEAVREGION@@AEAVERECTL@@@Z
 *     GreGetClipBox
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall DC::bInFullScreen(DC *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 9);
  return (v1 & 0x1000) != 0 && (v1 & 0x4000) == 0;
}
