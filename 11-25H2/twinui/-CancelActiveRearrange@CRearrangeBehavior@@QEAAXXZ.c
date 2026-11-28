/*
 * XREFs of ?CancelActiveRearrange@CRearrangeBehavior@@QEAAXXZ @ 0x18024F340
 * Callers:
 *     ?GestureDetected@CRearrangeBehavior@@UEAAXW4GESTURE_PROVIDER_GESTURE@@NNUCPoint@Geometry@@PEA_N@Z @ 0x18024F640 (-GestureDetected@CRearrangeBehavior@@UEAAXW4GESTURE_PROVIDER_GESTURE@@NNUCPoint@Geometry@@PEA_N@.c)
 *     ?SetEnabled@CRearrangeBehavior@@QEAAX_N@Z @ 0x180250038 (-SetEnabled@CRearrangeBehavior@@QEAAX_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CRearrangeBehavior::CancelActiveRearrange(CRearrangeBehavior *this)
{
  if ( *((_BYTE *)this + 49) )
    (*(void (__fastcall **)(CRearrangeBehavior *))(*(_QWORD *)this + 176LL))(this);
}
