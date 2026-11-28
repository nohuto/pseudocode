/*
 * XREFs of ?IsSystemRadioStateOn@CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x1801C9324
 * Callers:
 *     ?get_IsEnabled@CRadioInstance@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801CAC30 (-get_IsEnabled@CRadioInstance@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180021E48 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

bool __fastcall SystemSettings::DataModel::CRadioDataManagerSingleton::IsSystemRadioStateOn(
        _RTL_CRITICAL_SECTION *this)
{
  bool v1; // bl
  _RTL_CRITICAL_SECTION *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = this;
  EnterCriticalSection(&stru_1803AA810);
  v3 = &stru_1803AA810;
  v1 = (_DWORD)qword_1803AA838 != 0;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v3);
  return v1;
}
