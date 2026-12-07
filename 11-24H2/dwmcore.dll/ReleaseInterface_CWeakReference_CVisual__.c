/*
 * XREFs of ??$ReleaseInterface@V?$CWeakReference@VCVisual@@@@@@YAXAEAPEAV?$CWeakReference@VCVisual@@@@@Z
 * Callers:
 *     ??1CInteraction@@MEAA@XZ
 *     ?FinalRelease@CVisual@@MEAAXXZ
 *     ?SetInteraction@CVisual@@IEAAJPEAVCInteraction@@@Z
 *     ?SetVisual@CInteraction@@QEAAJPEAVCVisual@@@Z
 *     ?UnRegisterNotifiers@CInteraction@@UEAAXXZ
 * Callees:
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 *     ?InternalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall ReleaseInterface<CWeakReference<CVisual>>(CResourceWeakRef **a1)
{
  CResourceWeakRef *v2; // rcx
  __int64 (__fastcall *v3)(CResource *); // rax

  v2 = *a1;
  if ( v2 )
  {
    v3 = *(__int64 (__fastcall **)(CResource *))(*(_QWORD *)v2 + 16LL);
    if ( v3 == CMILCOMBaseT<IUnknownWeakRef,IUnknownWeakRef,CMilObjectDeleter>::Release )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::InternalRelease(v2);
    }
    else
    {
      if ( v3 == CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease )
      {
        CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v2);
        *a1 = 0LL;
        return;
      }
      ((void (*)(void))v3)();
    }
    *a1 = 0LL;
  }
}
