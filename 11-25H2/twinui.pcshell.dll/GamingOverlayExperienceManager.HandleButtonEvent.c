/*
 * XREFs of ?HandleButtonEvent@GamingOverlayExperienceManager@@AEAAX_N0_K@Z
 * Callers:
 *     ?OnGameInputSystemButtonCallback@GamingOverlayExperienceManager@@AEAAXPEAUIGameInputDevice@@_KW4GameInputSystemButtons@@@Z
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?HandleTrackedButtonChange@GamingOverlayExperienceManager@@AEAAXUwrite_lock_required@wil@@_N_K@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall GamingOverlayExperienceManager::HandleButtonEvent(
        RTL_SRWLOCK *this,
        char a2,
        char a3,
        unsigned __int64 a4)
{
  int Ptr_high; // eax
  char v9; // r8
  char v10; // [rsp+20h] [rbp-38h]
  __int128 v11; // [rsp+28h] [rbp-30h]
  RTL_SRWLOCK *v12; // [rsp+38h] [rbp-20h] BYREF

  v12 = 0LL;
  wil::AcquireSRWLockExclusive(&v12, this + 28);
  Ptr_high = HIDWORD(this[41].Ptr);
  if ( Ptr_high )
  {
    if ( Ptr_high == 2 )
    {
      v9 = a2;
    }
    else
    {
      if ( Ptr_high != 1 )
      {
        goto LABEL_12;
      }
      v9 = a3;
    }
    GamingOverlayExperienceManager::HandleTrackedButtonChange((__int64)this, v10, v9, a4);
    goto LABEL_12;
  }
  if ( a2 )
  {
    HIDWORD(this[41].Ptr) = 2;
LABEL_6:
    *(_QWORD *)&v11 = a4;
    BYTE8(v11) = 1;
    *(_OWORD *)&this[42].Ptr = v11;
    goto LABEL_12;
  }
  if ( a3 )
  {
    HIDWORD(this[41].Ptr) = 1;
    goto LABEL_6;
  }
LABEL_12:
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v12);
}
