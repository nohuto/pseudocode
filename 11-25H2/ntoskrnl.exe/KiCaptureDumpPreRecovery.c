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
  __int64 v5; // [rsp+60h] [rbp+8h] BYREF

  v5 = a1;
  v2 = KiPristineTriageDump == 0LL;
  *a2 = 0;
  if ( !v2 && (KiBugcheckRecoveryDumpPolicy & 0xF) != 1 )
  {
    return IoCapturePristineTriageDump(
             KiBugCheckData,
             qword_140F23948,
             (_QWORD *)xmmword_140F23950,
             *((__int64 *)&xmmword_140F23950 + 1),
             qword_140F23960,
             (_QWORD *)KiCrashDumpContext,
             (_KTHREAD *)qword_140F47988,
             qword_140F47990 == 0);
  }
  LODWORD(v5) = 0;
  if ( CrashdmpDumpBlock )
  {
    if ( qword_140E661D0 )
    {
      guard_dispatch_icall_no_overrides(6LL, &v5);
      if ( (int)v5 >= 0 )
      {
        *a2 = 1;
        return IoCapturePristineTriageDump(
                 KiBugCheckData,
                 qword_140F23948,
                 (_QWORD *)xmmword_140F23950,
                 *((__int64 *)&xmmword_140F23950 + 1),
                 qword_140F23960,
                 (_QWORD *)KiCrashDumpContext,
                 (_KTHREAD *)qword_140F47988,
                 qword_140F47990 == 0);
      }
    }
  }
  return 3221225473LL;
}
