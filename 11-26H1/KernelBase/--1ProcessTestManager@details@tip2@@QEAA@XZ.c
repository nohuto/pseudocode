/*
 * XREFs of ??1ProcessTestManager@details@tip2@@QEAA@XZ @ 0x1800F5DC0
 * Callers:
 *     TipInitialize @ 0x1800F5AA4 (TipInitialize.c)
 *     TipInitializeGlobals @ 0x1800F5B60 (TipInitializeGlobals.c)
 * Callees:
 *     ??1?$unique_ptr@UProcessTestData@details@tip2@@U?$default_delete@UProcessTestData@details@tip2@@@std@@@std@@QEAA@XZ @ 0x18003F9C8 (--1-$unique_ptr@UProcessTestData@details@tip2@@U-$default_delete@UProcessTestData@details@tip2@@.c)
 *     ?TestFailRemaining@ProcessTestManager@details@tip2@@QEAAXW4TestKnownFailureReason@@@Z @ 0x180109C2C (-TestFailRemaining@ProcessTestManager@details@tip2@@QEAAXW4TestKnownFailureReason@@@Z.c)
 */

void __fastcall tip2::details::ProcessTestManager::~ProcessTestManager(PVOID *this)
{
  unsigned __int64 v2; // rdi

  tip2::details::ProcessTestManager::TestFailRemaining(this, 16405LL);
  if ( this[1] )
  {
    v2 = 0LL;
    if ( this[3] )
    {
      do
        std::unique_ptr<tip2::details::ProcessTestData>::~unique_ptr<tip2::details::ProcessTestData>((tip2::details::ProcessTestData **)this[1] + v2++);
      while ( v2 < (unsigned __int64)this[3] );
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, this[1]);
    this[1] = 0LL;
  }
  this[2] = 0LL;
  this[3] = 0LL;
}
