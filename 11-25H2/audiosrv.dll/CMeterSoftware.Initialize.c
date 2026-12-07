/*
 * XREFs of ?Initialize@CMeterSoftware@@UEAAJPEAUIMMDevice@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@CMeterControlBase@@UEAAJPEAUIMMDevice@@@Z
 */

// attributes: thunk
__int64 __fastcall CMeterSoftware::Initialize(CMeterSoftware *this, struct IMMDevice *a2)
{
  return CMeterControlBase::Initialize(this, a2);
}
