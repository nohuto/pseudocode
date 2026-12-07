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
  if ( qword_140E66070 )
  {
    BgFreeContext();
    qword_140E66070 = 0LL;
    BgkpUnlockBgfxCodeSection();
    byte_140E66080 = 0;
  }
  else
  {
    BgkpUnlockBgfxCodeSection();
  }
}
