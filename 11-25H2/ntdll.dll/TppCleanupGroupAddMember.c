/*
 * XREFs of TppCleanupGroupAddMember
 * Callers:
 *     TpAllocIoCompletion
 *     TpAllocJobNotification
 *     TpAllocTimer
 *     TpAllocWait
 *     TpAllocWork
 *     TppAllocAlpcCompletion
 *     TppInitializeTimer
 *     TpSimpleTryPost
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 */

void __fastcall TppCleanupGroupAddMember(__int64 a1)
{
  _RTL_SRWLOCK *v2; // rdi
  _RTL_SRWLOCK **Value; // rax
  _RTL_SRWLOCK *v4; // [rsp+30h] [rbp+8h]

  v4 = *(_RTL_SRWLOCK **)(a1 + 16);
  RtlAcquireSRWLockExclusive(v4 + 1);
  v2 = (_RTL_SRWLOCK *)(a1 + 40);
  Value = (_RTL_SRWLOCK **)v4[3].Value;
  if ( *Value != &v4[2] )
  {
    __fastfail(3u);
  }
  v2->Value = (unsigned __int64)&v4[2];
  v2[1].Value = (unsigned __int64)Value;
  *Value = v2;
  v4[3].Value = (unsigned __int64)v2;
  RtlReleaseSRWLockExclusive(v4 + 1);
}
