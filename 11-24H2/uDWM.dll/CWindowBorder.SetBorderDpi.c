/*
 * XREFs of ?SetBorderDpi@CWindowBorder@@QEAAJH@Z
 * Callers:
 *     ?SetDpi@CAcrylicSheet@@QEAAJH@Z
 * Callees:
 *     ?SetDirtyFlags@CVisual@@UEAAXK@Z
 */

__int64 __fastcall CWindowBorder::SetBorderDpi(CWindowBorder *this, int a2)
{
  if ( a2 != *((_DWORD *)this + 69) )
  {
    *((_DWORD *)this + 69) = a2;
    CVisual::SetDirtyFlags(this, 4096);
  }
  return 0LL;
}
