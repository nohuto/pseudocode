/*
 * XREFs of ?SetAnimatedProperty@CResource@@IEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 * Callers:
 *     _lambda_92c1352e395b0dee0bf92c01361ae6de_::_lambda_invoker_cdecl_
 * Callees:
 *     ?InvalidateAnimationSources@CResource@@IEAAXI@Z
 *     ?ModifyProperty@CResource@@IEAA_NPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     ?NotifyOnChanged@CGeometry@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CResource::SetAnimatedProperty(
        CResource *this,
        const struct AnimationHelper::AnimatedProperty *a2,
        const void *a3)
{
  __int64 (__fastcall *v5)(__int64, unsigned int, CMaskBrush *); // rax

  if ( CResource::ModifyProperty(this, a2, a3) )
  {
    CResource::InvalidateAnimationSources(this, *(_DWORD *)a2);
    v5 = *(__int64 (__fastcall **)(__int64, unsigned int, CMaskBrush *))(*(_QWORD *)this + 80LL);
    if ( v5 == CGeometry::NotifyOnChanged )
    {
      CGeometry::NotifyOnChanged((__int64)this, 0, 0LL);
    }
    else
    {
      v5((__int64)this, 0, 0LL);
    }
  }
  return 0LL;
}
