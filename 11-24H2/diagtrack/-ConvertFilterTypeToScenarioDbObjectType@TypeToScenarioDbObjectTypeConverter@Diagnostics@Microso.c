/*
 * XREFs of ?ConvertFilterTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microsoft@@SA?AVScenarioDbObjectType@23@VFilterType@23@@Z @ 0x18014DA38
 * Callers:
 *     ?ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800DF0A0 (-ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175D40 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

_WORD *__fastcall Microsoft::Diagnostics::TypeToScenarioDbObjectTypeConverter::ConvertFilterTypeToScenarioDbObjectType(
        _WORD *a1,
        __int16 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    switch ( a2 )
    {
      case 1:
        *a1 = 6;
        break;
      case 2:
        *a1 = 7;
        break;
      case 3:
        *a1 = 8;
        break;
      case 4:
        *a1 = 9;
        break;
      case 5:
        *a1 = 10;
        break;
      case 6:
        *a1 = 11;
        break;
      default:
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x3B4,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\DiagTrackCommon.h",
          a4);
    }
  }
  else
  {
    *a1 = 5;
  }
  return a1;
}
