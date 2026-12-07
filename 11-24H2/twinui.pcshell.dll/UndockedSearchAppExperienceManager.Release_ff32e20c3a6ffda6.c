/*
 * XREFs of ?Release@UndockedSearchAppExperienceManager@@UEAAKXZ
 * Callers:
 *     ?Release@UndockedSearchAppExperienceManager@@W7EAAKXZ
 *     ?Release@UndockedSearchAppExperienceManager@@WBA@EAAKXZ
 *     ?Release@UndockedSearchAppExperienceManager@@WBI@EAAKXZ
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICortanaExperienceManager@Experience@Shell@Internal@Windows@@UIInitializeTrustedComponentForegroundControl@@VIDeferralMessage@@@Details@WRL@Microsoft@@UEAAKXZ
 */

// attributes: thunk
__int64 __fastcall UndockedSearchAppExperienceManager::Release(volatile signed __int64 *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ICortanaExperienceManager,IInitializeTrustedComponentForegroundControl,IDeferralMessage>::Release(this);
}
