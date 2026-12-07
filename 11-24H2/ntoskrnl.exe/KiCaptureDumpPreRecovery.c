/*
 * XREFs of KiCaptureDumpPreRecovery
 * Callers:
 *     KiAttemptBugcheckRecovery
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IoCapturePristineTriageDump
 */

__int64 __fastcall KiCaptureDumpPreRecovery(__int64 a1, _BYTE *a2)
{
  bool v2; // zf

  v2 = KiPristineTriageDump == 0LL;
  *a2 = 0;
  if ( !v2 && (KiBugcheckRecoveryDumpPolicy & 0xF) != 1 )
  {
    return IoCapturePristineTriageDump(
             KiBugCheckData,
             qword_140F47928,
             (_QWORD *)xmmword_140F47930,
             *((__int64 *)&xmmword_140F47930 + 1),
             qword_140F47940,
             (_QWORD *)KiCrashDumpContext,
             (_KTHREAD *)qword_140F238A8,
             qword_140F238B0 == 0);
  }
  if ( CrashdmpDumpBlock && qword_140E66080 )
  {
    guard_dispatch_icall_no_overrides(6LL);
    *a2 = 1;
    return IoCapturePristineTriageDump(
             KiBugCheckData,
             qword_140F47928,
             (_QWORD *)xmmword_140F47930,
             *((__int64 *)&xmmword_140F47930 + 1),
             qword_140F47940,
             (_QWORD *)KiCrashDumpContext,
             (_KTHREAD *)qword_140F238A8,
             qword_140F238B0 == 0);
  }
  return 3221225473LL;
}
