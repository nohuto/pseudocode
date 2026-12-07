/*
 * XREFs of PpLastGoodDoBootProcessing
 * Callers:
 *     IoInitSystemPreDrivers
 * Callees:
 *     CmIsLastKnownGoodBoot
 *     IopFileUtilRename
 *     PiLastGoodCopyKeyContents
 *     PiLastGoodRevertLastKnownDirectory
 *     RtlInitUnicodeString
 */

void PpLastGoodDoBootProcessing()
{
  int v0; // eax
  UNICODE_STRING v1; // [rsp+20h] [rbp-40h] BYREF
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-30h] BYREF
  UNICODE_STRING v3; // [rsp+40h] [rbp-20h] BYREF
  UNICODE_STRING v4; // [rsp+50h] [rbp-10h] BYREF

  DestinationString = 0LL;
  v4 = 0LL;
  v1 = 0LL;
  v3 = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\SystemRoot\\LastGood");
  RtlInitUnicodeString(&v1, L"\\Registry\\Machine\\System\\LastKnownGoodRecovery\\LastGood");
  RtlInitUnicodeString(&v4, L"\\SystemRoot\\LastGood.Tmp");
  RtlInitUnicodeString(&v3, L"\\Registry\\Machine\\System\\LastKnownGoodRecovery\\LastGood.Tmp");
  if ( CmIsLastKnownGoodBoot() )
  {
    PiLastGoodRevertLastKnownDirectory(&DestinationString, &v1);
    PiLastGoodRevertLastKnownDirectory(&v4, &v3);
  }
  else if ( !InitSafeBootMode )
  {
    v0 = IopFileUtilRename(&DestinationString, &v4, 0);
    if ( (int)(v0 + 0x80000000) < 0 || v0 == -1073741772 )
    {
      PiLastGoodCopyKeyContents(&v1, &v3);
    }
  }
}
