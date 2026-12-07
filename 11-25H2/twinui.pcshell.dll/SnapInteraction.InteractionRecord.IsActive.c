/*
 * XREFs of ?IsActive@InteractionRecord@SnapInteraction@@QEAAX_N@Z
 * Callers:
 *     ?OnViewFocused@InteractionTracker@SnapInteraction@@AEAAXAEBU?$com_ptr@UIApplicationView@@@winrt@@@Z
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?CommitInteraction@InteractionRecord@SnapInteraction@@AEAAXAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     ?now@steady_clock@chrono@std@@SA?AV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@23@XZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall SnapInteraction::InteractionRecord::IsActive(RTL_SRWLOCK *this, char a2)
{
  RTL_SRWLOCK *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  RTL_SRWLOCK *v7; // [rsp+30h] [rbp+8h] BYREF

  v4 = this + 5;
  AcquireSRWLockExclusive(this + 5);
  v7 = v4;
  if ( a2 == BYTE1(this[1].Ptr) )
  {
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v7);
  }
  else
  {
    BYTE1(this[1].Ptr) = a2;
    if ( LOBYTE(this[1].Ptr) )
    {
      if ( a2 )
      {
        v6 = *std::chrono::steady_clock::now((__int64 *)&v7);
        if ( !LOBYTE(this[3].Ptr) )
        {
          LOBYTE(this[3].Ptr) = 1;
        }
        this[2].Ptr = (PVOID)v6;
      }
      else
      {
        SnapInteraction::InteractionRecord::CommitInteraction((__int64)this, v5);
        LOBYTE(this[3].Ptr) = 0;
      }
    }
    if ( v4 )
    {
      ReleaseSRWLockExclusive(v4);
    }
  }
}
