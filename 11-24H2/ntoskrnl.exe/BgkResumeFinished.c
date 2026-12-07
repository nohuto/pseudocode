/*
 * XREFs of BgkResumeFinished
 * Callers:
 *     BgkNotifyDisplayOwnershipChange
 *     PopFreeHiberContext
 * Callees:
 *     BgFreeContext
 *     BgkpUnlockBgfxCodeSection
 */

void BgkResumeFinished()
{
  if ( qword_140E65F68 )
  {
    BgFreeContext();
    qword_140E65F68 = 0LL;
    BgkpUnlockBgfxCodeSection();
    byte_140E65F76 = 0;
  }
  else
  {
    BgkpUnlockBgfxCodeSection();
  }
}
