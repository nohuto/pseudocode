/*
 * XREFs of ??1Shell32Instance@@QEAA@XZ @ 0x1805C20C0
 * Callers:
 *     ?Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z @ 0x1805C2460 (-Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z.c)
 *     ?SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z @ 0x1805C3E40 (-SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z.c)
 *     ?_ShowElevationDialog@CMtPtLocal@@AEAAJXZ @ 0x1805C5458 (-_ShowElevationDialog@CMtPtLocal@@AEAAJXZ.c)
 *     ?_TryClassicEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEBG@Z @ 0x1805C5548 (-_TryClassicEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEBG@Z.c)
 *     ?_NotifyBackgroundFormat@CMountPoint@@CAJPEBG@Z @ 0x1805CB5A0 (-_NotifyBackgroundFormat@CMountPoint@@CAJPEBG@Z.c)
 *     ?_NotifyPreparingEject@CMountPoint@@CAJPEBG@Z @ 0x1805CB754 (-_NotifyPreparingEject@CMountPoint@@CAJPEBG@Z.c)
 *     _lambda_10f0cae87a22e01d48bbe6f5a40e670b_::operator() @ 0x1805ECC18 (_lambda_10f0cae87a22e01d48bbe6f5a40e670b_--operator().c)
 *     _lambda_2777adb436d656e76c35ebd3d17092e2_::operator() @ 0x1805ED710 (_lambda_2777adb436d656e76c35ebd3d17092e2_--operator().c)
 *     _lambda_ba8c8cd0a6af9aa03a2835ac0c36c8a8_::operator() @ 0x1805ED924 (_lambda_ba8c8cd0a6af9aa03a2835ac0c36c8a8_--operator().c)
 *     _CMtPtLocal::Eject_::_1_::dtor$0 @ 0x18060CB59 (_CMtPtLocal--Eject_--_1_--dtor$0.c)
 *     __lambda_ba8c8cd0a6af9aa03a2835ac0c36c8a8_::operator()_::_1_::dtor$3 @ 0x18060CB7D (__lambda_ba8c8cd0a6af9aa03a2835ac0c36c8a8_--operator()_--_1_--dtor$3.c)
 *     _CMtPtLocal::_ShowElevationDialog_::_1_::dtor$0 @ 0x18060CB8F (_CMtPtLocal--_ShowElevationDialog_--_1_--dtor$0.c)
 *     _CMtPtLocal::_TryClassicEject_::_1_::dtor$0 @ 0x18060CBA1 (_CMtPtLocal--_TryClassicEject_--_1_--dtor$0.c)
 *     __lambda_2777adb436d656e76c35ebd3d17092e2_::operator()_::_1_::dtor$0 @ 0x18060D3C4 (__lambda_2777adb436d656e76c35ebd3d17092e2_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Shell32Instance::~Shell32Instance(HMODULE *this)
{
  HMODULE v1; // rcx

  v1 = *this;
  if ( v1 )
    FreeLibrary(v1);
}
