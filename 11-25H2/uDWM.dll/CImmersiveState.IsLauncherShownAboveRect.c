/*
 * XREFs of ?IsLauncherShownAboveRect@CImmersiveState@@QEAA_NAEBUtagRECT@@@Z
 * Callers:
 *     ?IsLauncherShownAboveWindow@CImmersiveState@@QEAA_NPEBVCWindowData@@@Z
 * Callees:
 *     ?ContainsRect@@YA_NAEBUtagRECT@@0@Z
 */

bool __fastcall CImmersiveState::IsLauncherShownAboveRect(CImmersiveState *this, const struct tagRECT *a2)
{
  char v2; // r8

  v2 = 0;
  if ( *((_BYTE *)this + 56) )
  {
    return ContainsRect((const struct tagRECT *)((char *)this + 72), a2);
  }
  return v2;
}
