/*
 * XREFs of DpiMiracastGetDeviceContextFromName
 * Callers:
 *     DxgkMiracastQueryMiracastStatus
 *     DxgkMiracastStartMiracastSession
 *     DxgkMiracastStopMiracastSession
 * Callees:
 *     ?AcquireMiniportListMutex@@YAXXZ
 *     ?ReleaseMiniportListMutex@@YAXXZ
 *     DpiMiracastAddRefMiracastDeviceContext
 */

__int64 __fastcall DpiMiracastGetDeviceContextFromName(PCWSTR SourceString)
{
  __int64 i; // rbx
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  AcquireMiniportListMutex();
  for ( i = qword_14016C3D0; ; i = *(_QWORD *)i )
  {
    if ( (__int64 *)i == &qword_14016C3D0 )
    {
      i = 0LL;
      goto LABEL_6;
    }
    if ( !RtlCompareUnicodeString(&DestinationString, (PCUNICODE_STRING)(i + 160), 1u) )
    {
      break;
    }
  }
  DpiMiracastAddRefMiracastDeviceContext(i, i);
LABEL_6:
  ReleaseMiniportListMutex();
  return i;
}
