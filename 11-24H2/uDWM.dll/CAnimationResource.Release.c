/*
 * XREFs of ?Release@CAnimationResource@@UEAAKXZ
 * Callers:
 *     ??1?$com_ptr_t@VCAnimationResource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CAnimatedTransitionVisual@@MEAA@XZ
 *     ?Create@CAnimationResource@@SAJPEAPEAV1@@Z
 *     ?reset@?$com_ptr_t@VCAnimationResource@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 * Callees:
 *     ??1CAnimationResource@@IEAA@XZ
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 */

__int64 __fastcall CAnimationResource::Release(CAnimationResource *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CAnimationResource::~CAnimationResource(this);
    DefaultHeap::Free(this);
  }
  return v2;
}
