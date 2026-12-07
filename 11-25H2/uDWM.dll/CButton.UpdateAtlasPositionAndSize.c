/*
 * XREFs of ?UpdateAtlasPositionAndSize@CButton@@AEAAXXZ
 * Callers:
 *     ?RedrawVisual@CButton@@AEAAJXZ
 *     ?UpdateLayout@CButton@@UEAAJ_N@Z
 *     ?UpdateOffset@CButton@@MEAAJXZ
 * Callees:
 *     ?SetOffset@CAtlasedImage@@QEAAXAEBUtagPOINT@@@Z
 *     ?SetSize@CAtlasedImage@@QEAAXAEBUtagSIZE@@@Z
 */

void __fastcall CButton::UpdateAtlasPositionAndSize(CButton *this)
{
  __int64 v2; // rcx
  const struct tagPOINT *v3; // rdx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  CAtlasedImage::SetSize(*((struct tagSIZE **)this + 31), (const struct tagSIZE *)this + 9);
  v2 = *((_QWORD *)this + 31);
  if ( *(CButton **)(v2 + 80) == this )
  {
    v4 = 0LL;
    v3 = (const struct tagPOINT *)&v4;
  }
  else
  {
    v3 = (const struct tagPOINT *)((char *)this + 64);
  }
  CAtlasedImage::SetOffset((struct tagPOINT *)v2, v3);
}
