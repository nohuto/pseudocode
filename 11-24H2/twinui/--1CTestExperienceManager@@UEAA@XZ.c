/*
 * XREFs of ??1CTestExperienceManager@@UEAA@XZ @ 0x18020D7B8
 * Callers:
 *     ??_ECTestExperienceManager@@UEAAPEAXI@Z @ 0x18020D7F0 (--_ECTestExperienceManager@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180025140 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CSingleViewShellExperience@@QEAA@XZ @ 0x1800FD998 (--1CSingleViewShellExperience@@QEAA@XZ.c)
 */

void __fastcall CTestExperienceManager::~CTestExperienceManager(CTestExperienceManager *this)
{
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 37);
  CSingleViewShellExperience::~CSingleViewShellExperience((CTestExperienceManager *)((char *)this + 80));
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Feedback::IFeedbackBroker,Windows::Internal::Feedback::IStepsRecorder,Microsoft::WRL::FtmBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Feedback::IFeedbackBroker,Windows::Internal::Feedback::IStepsRecorder,Microsoft::WRL::FtmBase>((__int64)this);
}
