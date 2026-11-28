/*
 * XREFs of ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x1805C6444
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
