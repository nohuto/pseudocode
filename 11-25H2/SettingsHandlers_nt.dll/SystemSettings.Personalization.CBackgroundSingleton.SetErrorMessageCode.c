/*
 * XREFs of ?SetErrorMessageCode@CBackgroundSingleton@Personalization@SystemSettings@@UEAAXW4ErrorMessageCode@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetErrorMessageCode@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAXW4ErrorMessageCode@23@PEAVISlideshowSingleton@23@@Z
 */

__int64 __fastcall SystemSettings::Personalization::CBackgroundSingleton::SetErrorMessageCode(__int64 a1, int a2)
{
  return SystemSettings::Personalization::CSlideshowFolderHelper::SetErrorMessageCode(
           a1 + 40,
           a2,
           (struct IShellLibrary *)(a1 & -(__int64)(a1 != 232)));
}
