/*
 * XREFs of ??1SvcHostModule@Internal@Windows@@UEAA@XZ
 * Callers:
 *     ??_ESvcHostModule@Internal@Windows@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$OutOfProcModuleBase@VSvcHostModule@Internal@Windows@@@Details@WRL@Microsoft@@UEAA@XZ
 *     ??1ServiceModuleBase@Internal@Windows@@QEAA@XZ
 */

void __fastcall Windows::Internal::SvcHostModule::~SvcHostModule(
        Windows::Internal::SvcHostModule *this,
        __int64 a2,
        const unsigned __int16 *a3)
{
  Microsoft::WRL::Details::OutOfProcModuleBase<Windows::Internal::SvcHostModule>::~OutOfProcModuleBase<Windows::Internal::SvcHostModule>(
    (Windows::Internal::SvcHostModule *)((char *)this + 40),
    a2,
    a3);
  Windows::Internal::ServiceModuleBase::~ServiceModuleBase(this);
}
