/*
 * XREFs of ?Save@CQuickLinks@@UEAAJPEAUIStream@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_SaveOrderStream@CQuickLinks@@EEAAJXZ
 *     ?Save@CISFBand@@UEAAJPEAUIStream@@H@Z
 */

__int64 __fastcall CQuickLinks::Save(CQuickLinks *this, struct IStream *a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rdx
  const char *v5; // r8

  v3 = CISFBand::Save(this, a2);
  CQuickLinks::_SaveOrderStream((CQuickLinks *)((char *)this + 72), v4, v5);
  return v3;
}
