/*
 * XREFs of ?AreSystemTimesEqual@@YA_NAEBU_SYSTEMTIME@@0@Z @ 0x1805FA330
 * Callers:
 *     SetUserChoiceAndHash__lambda_8ae475174ef77ae8879de97baf49958a___ @ 0x180554B54 (SetUserChoiceAndHash__lambda_8ae475174ef77ae8879de97baf49958a___.c)
 *     ??$SetUserChoiceAndHash@$$A6AXPEBG@Z@@YAJPEAUHKEY__@@PEAUIMigrationContext@@PEBG22A6AX2@Z@Z @ 0x1805F6694 (--$SetUserChoiceAndHash@$$A6AXPEBG@Z@@YAJPEAUHKEY__@@PEAUIMigrationContext@@PEBG22A6AX2@Z@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall AreSystemTimesEqual(const struct _SYSTEMTIME *a1, const struct _SYSTEMTIME *a2)
{
  _FILETIME FileTime; // [rsp+40h] [rbp+18h] BYREF
  _FILETIME v5; // [rsp+48h] [rbp+20h] BYREF

  v5 = 0LL;
  FileTime = 0LL;
  SystemTimeToFileTime(a1, &v5);
  SystemTimeToFileTime(a2, &FileTime);
  return v5 == FileTime;
}
