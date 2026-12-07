/*
 * XREFs of ?SetVmBusChannel@DXGVAILGUESTOBJECT@@QEAAXPEAVDXGVMBUSCHANNEL@@@Z
 * Callers:
 *     ??1DXGVAILGUESTOBJECT@@IEAA@XZ
 *     ?Initialize@DXGVAILGUESTOBJECT@@QEAAJXZ
 * Callees:
 *     ?DestroyVmBusChannel@@YAXPEAVDXGVMBUSCHANNEL@@@Z
 */

void __fastcall DXGVAILGUESTOBJECT::SetVmBusChannel(DXGVAILGUESTOBJECT *this, struct DXGVMBUSCHANNEL *a2)
{
  struct DXGVMBUSCHANNEL *v4; // rcx

  v4 = (struct DXGVMBUSCHANNEL *)*((_QWORD *)this + 9);
  if ( v4 )
  {
    DestroyVmBusChannel(v4);
  }
  *((_QWORD *)this + 9) = a2;
}
