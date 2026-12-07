/*
 * XREFs of ?UpdateBackdropBlurFlagForTreeEffect@CLayerVisual@@AEAAXXZ
 * Callers:
 *     ?ClearTreeEffect@CLayerVisual@@AEAAXXZ
 *     ?OnChanged@CLayerVisual@@UEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?ProcessSetEffect@CLayerVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_LAYERVISUAL_SETEFFECT@@@Z
 * Callees:
 *     ?UpdateHasBackdropInputFlag@CVisual@@IEAAX_N@Z
 *     ?UpdateHasWindowBackdropInputFlag@CVisual@@IEAAX_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CLayerVisual::UpdateBackdropBlurFlagForTreeEffect(CLayerVisual *this, __int64 a2)
{
  _QWORD *v2; // rax
  unsigned __int8 v3; // bl
  unsigned __int8 v5; // si
  char v6; // al

  v2 = (_QWORD *)*((_QWORD *)this + 85);
  v3 = 0;
  v5 = 0;
  LOBYTE(a2) = 0;
  if ( v2 && *v2 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v2 + 312LL))(*v2, a2);
    v5 = (v6 & 2) != 0;
    LOBYTE(a2) = (v6 & 8) != 0;
    v3 = v6 & 1;
  }
  *((_BYTE *)this + 102) &= ~1u;
  *((_BYTE *)this + 102) |= a2;
  CVisual::UpdateHasBackdropInputFlag(this, v3);
  CVisual::UpdateHasWindowBackdropInputFlag(this, v5);
}
