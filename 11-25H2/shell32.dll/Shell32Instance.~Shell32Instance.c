/*
 * XREFs of ??1Shell32Instance@@QEAA@XZ
 * Callers:
 *     ?_NotifyBackgroundFormat@CMountPoint@@CAJPEBG@Z
 *     ?_NotifyPreparingEject@CMountPoint@@CAJPEBG@Z
 *     ?_ShowElevationDialog@CMtPtLocal@@AEAAJXZ
 *     ?_TryClassicEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEBG@Z
 *     ?Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z
 *     ?SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z
 *     __lambda_2777adb436d656e76c35ebd3d17092e2_::operator()_::_1_::dtor$0
 *     __lambda_ba8c8cd0a6af9aa03a2835ac0c36c8a8_::operator()_::_1_::dtor$3
 *     _CMtPtLocal::_ShowElevationDialog_::_1_::dtor$0
 *     _CMtPtLocal::_TryClassicEject_::_1_::dtor$0
 *     _CMtPtLocal::Eject_::_1_::dtor$0
 *     _lambda_10f0cae87a22e01d48bbe6f5a40e670b_::operator()
 *     _lambda_2777adb436d656e76c35ebd3d17092e2_::operator()
 *     _lambda_ba8c8cd0a6af9aa03a2835ac0c36c8a8_::operator()
 * Callees:
 *     <none>
 */

void __fastcall Shell32Instance::~Shell32Instance(HMODULE *this)
{
  HMODULE v1; // rcx

  v1 = *this;
  if ( v1 )
  {
    FreeLibrary(v1);
  }
}
