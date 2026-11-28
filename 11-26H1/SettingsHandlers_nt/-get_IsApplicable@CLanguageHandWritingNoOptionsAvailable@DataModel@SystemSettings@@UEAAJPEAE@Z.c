/*
 * XREFs of ?get_IsApplicable@CLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800F7210
 * Callers:
 *     <none>
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x1800145CC (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800171AC (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?IsCHStoCHTConversionSupported@CHandWritingData@@QEBA_NXZ @ 0x180100AB8 (-IsCHStoCHTConversionSupported@CHandWritingData@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLanguageHandWritingNoOptionsAvailable::get_IsApplicable(
        SystemSettings::DataModel::CLanguageHandWritingNoOptionsAvailable *this,
        bool *a2)
{
  CHandWritingData *v4; // rcx
  bool v5; // bl
  RTL_SRWLOCK *v7; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v7, (RTL_SRWLOCK *)this + 27);
  v4 = (CHandWritingData *)*((_QWORD *)this + 28);
  v5 = 0;
  if ( *((_BYTE *)v4 + 2048) && !CHandWritingData::IsCHStoCHTConversionSupported(v4) )
    v5 = !CHandWritingData::IsCHStoCHTConversionSupported(*((CHandWritingData **)this + 28));
  *a2 = v5;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v7);
  return 0LL;
}
