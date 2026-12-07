/*
 * XREFs of ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ
 * Callers:
 *     ?_NotifyBackgroundFormat@CMountPoint@@CAJPEBG@Z
 *     ?_NotifyPreparingEject@CMountPoint@@CAJPEBG@Z
 *     ?_ShowElevationDialog@CMtPtLocal@@AEAAJXZ
 *     ?_TryClassicEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEBG@Z
 *     ?Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z
 *     ?SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z
 *     _lambda_10f0cae87a22e01d48bbe6f5a40e670b_::operator()
 *     _lambda_2777adb436d656e76c35ebd3d17092e2_::operator()
 *     _lambda_ba8c8cd0a6af9aa03a2835ac0c36c8a8_::operator()
 * Callees:
 *     <none>
 */

HINSTANCE __fastcall Shell32Instance::get(HINSTANCE *this)
{
  HINSTANCE result; // rax

  result = *this;
  if ( !*this )
  {
    result = LoadLibraryExW(L"shell32.dll", 0LL, 2u);
    *this = result;
  }
  return result;
}
