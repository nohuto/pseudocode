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
  __int64 v2; // rdx
  struct CResource **v3; // rdi
  struct CResource *v4; // rcx

  CResource::UnRegisterNotifierInternal((CResource *)this, *this[85]);
  v3 = this[85];
  if ( v3 )
  {
    v4 = *v3;
    if ( *v3 )
    {
      *v3 = 0LL;
      (*(void (__fastcall **)(struct CResource *))(*(_QWORD *)v4 + 16LL))(v4);
    }
    operator delete(v3);
  }
  this[85] = 0LL;
  CLayerVisual::UpdateBackdropBlurFlagForTreeEffect((CLayerVisual *)this, v2);
}
