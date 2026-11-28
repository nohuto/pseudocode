/*
 * XREFs of ?MetadataTypeCodeFromTdhType@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA?AVMetadataTypeCode@23@W4_TDH_IN_TYPE@@W4_TDH_OUT_TYPE@@@Z @ 0x18010F880
 * Callers:
 *     ?BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800650FC (-BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?Fire@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXXZ @ 0x1802CF130 (-Fire@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180063EEC (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

_BYTE *__fastcall Microsoft::Diagnostics::AsimovMetadataSectionUtil::MetadataTypeCodeFromTdhType(
        _BYTE *a1,
        int a2,
        int a3)
{
  bool v4; // zf
  unsigned int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 != 4 )
  {
    if ( a2 > 300 )
    {
      switch ( a2 )
      {
        case 301:
        case 302:
        case 303:
        case 304:
        case 305:
        case 306:
        case 307:
          goto LABEL_10;
        case 308:
LABEL_14:
          *a1 = 5;
          return a1;
        default:
LABEL_19:
          wil::details::in1diag3::Throw_Win32(
            retaddr,
            (void *)0xA1,
            (int)"onecore\\base\\telemetry\\utc\\service\\include\\AsimovMetadataSectionUtil.h",
            (const char *)0x65E,
            v5);
      }
    }
    if ( a2 != 300 )
    {
      switch ( a2 )
      {
        case 0:
        case 1:
        case 2:
        case 14:
        case 19:
        case 22:
        case 23:
        case 25:
          goto LABEL_10;
        case 3:
        case 5:
        case 7:
          *a1 = 2;
          return a1;
        case 6:
          v4 = a3 == 1;
          goto LABEL_9;
        case 8:
          goto LABEL_4;
        case 9:
          *a1 = 4;
          return a1;
        case 10:
        case 16:
        case 21:
          goto LABEL_14;
        case 11:
        case 12:
          *a1 = 6;
          return a1;
        case 13:
          goto LABEL_11;
        case 15:
          *a1 = 8;
          return a1;
        case 17:
        case 18:
          *a1 = 9;
          return a1;
        case 20:
          v4 = a3 == 23;
LABEL_9:
          if ( v4 )
            goto LABEL_10;
          goto LABEL_4;
        default:
          goto LABEL_19;
      }
    }
    goto LABEL_10;
  }
  if ( a3 == 1 )
  {
LABEL_10:
    *a1 = 1;
    return a1;
  }
  if ( a3 == 13 )
  {
LABEL_11:
    *a1 = 7;
    return a1;
  }
  else
  {
LABEL_4:
    *a1 = 3;
    return a1;
  }
}
