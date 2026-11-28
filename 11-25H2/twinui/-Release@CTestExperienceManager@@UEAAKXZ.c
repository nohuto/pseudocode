/*
 * XREFs of ?Release@CTestExperienceManager@@UEAAKXZ @ 0x18010FF30
 * Callers:
 *     ?Release@CTestExperienceManager@@W7EAAKXZ @ 0x18020CC80 (-Release@CTestExperienceManager@@W7EAAKXZ.c)
 *     ?Release@CTestExperienceManager@@WBA@EAAKXZ @ 0x18020CC90 (-Release@CTestExperienceManager@@WBA@EAAKXZ.c)
 *     ?Release@CTestExperienceManager@@WBI@EAAKXZ @ 0x18020CCA0 (-Release@CTestExperienceManager@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CTestExperienceManager::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ITestExperienceManager,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::Release(this);
}
