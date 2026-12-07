/*
 * XREFs of AcpiParseULong64
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall AcpiParseULong64(__int64 a1, _QWORD *a2, unsigned int a3)
{
  if ( a3 < 8 )
  {
    return 3221225485LL;
  }
  if ( *(_WORD *)(a1 + 2) <= 8u )
  {
    *a2 = 0LL;
    memmove(a2, (const void *)(a1 + 4), *(unsigned __int16 *)(a1 + 2));
    return 0LL;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)1,
        0x4Eu,
        (LPGUID)&WPP_ad03f161c8953f077410ebe7707aa7e8_Traceguids);
    }
    return 3222536200LL;
  }
}
