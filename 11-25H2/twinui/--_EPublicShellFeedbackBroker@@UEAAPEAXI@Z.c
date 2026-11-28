/*
 * XREFs of ??_EPublicShellFeedbackBroker@@UEAAPEAXI@Z @ 0x18021C760
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1PublicShellFeedbackBroker@@UEAA@XZ @ 0x18021C6D0 (--1PublicShellFeedbackBroker@@UEAA@XZ.c)
 */

PublicShellFeedbackBroker *__fastcall PublicShellFeedbackBroker::`vector deleting destructor'(
        PublicShellFeedbackBroker *this,
        char a2)
{
  PublicShellFeedbackBroker::~PublicShellFeedbackBroker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x58);
  return this;
}
