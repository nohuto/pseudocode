/*
 * XREFs of ?SetErrorMessageCode@CBackgroundSingleton@Personalization@SystemSettings@@UEAAXW4ErrorMessageCode@23@@Z @ 0x18019CDE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::CBackgroundSingleton::SetErrorMessageCode(__int64 a1, __int64 a2)
{
  return SystemSettings::Personalization::CSlideshowFolderHelper::SetErrorMessageCode(
           a1 + 40,
           a2,
           a1 & -(__int64)(a1 != 232));
}
