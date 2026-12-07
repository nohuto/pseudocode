/*
 * XREFs of ?ClearTreeEffect@CLayerVisual@@AEAAXXZ
 * Callers:
 *     ??1CLayerVisual@@UEAA@XZ
 *     ?ProcessSetEffect@CLayerVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_LAYERVISUAL_SETEFFECT@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 *     ?UpdateBackdropBlurFlagForTreeEffect@CLayerVisual@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CLayerVisual::ClearTreeEffect(struct CResource ***this)
{
  struct CResource **v2; // rdi
  struct CResource *v3; // rcx

  CResource::UnRegisterNotifierInternal((CResource *)this, *this[86]);
  v2 = this[86];
  if ( v2 )
  {
    v3 = *v2;
    if ( *v2 )
    {
      *v2 = 0LL;
      (*(void (__fastcall **)(struct CResource *))(*(_QWORD *)v3 + 16LL))(v3);
    }
    operator delete(v2);
  }
  this[86] = 0LL;
  CLayerVisual::UpdateBackdropBlurFlagForTreeEffect((CLayerVisual *)this);
}
