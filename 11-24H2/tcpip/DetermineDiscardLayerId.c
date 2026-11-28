/*
 * XREFs of DetermineDiscardLayerId @ 0x14005BCF0
 * Callers:
 *     WfpNlShimInspectForwardDatagram @ 0x14005B170 (WfpNlShimInspectForwardDatagram.c)
 *     WfpShimIndicateDiscardGeneral @ 0x14005BAB0 (WfpShimIndicateDiscardGeneral.c)
 *     WfpIsLayerOffloadPossible @ 0x14005CC40 (WfpIsLayerOffloadPossible.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WPP_SF_sd @ 0x14005AF8C (WPP_SF_sd.c)
 */

__int64 __fastcall DetermineDiscardLayerId(unsigned __int16 a1, _WORD *a2)
{
  __int64 result; // rax
  __int64 v3; // rbx

  result = 0LL;
  if ( a1 == 44 )
  {
    *a2 = 45;
  }
  else if ( a1 == 16 )
  {
    *a2 = 17;
  }
  else
  {
    switch ( a1 )
    {
      case 0u:
        *a2 = 1;
        break;
      case 2u:
        *a2 = 3;
        break;
      case 4u:
        *a2 = 5;
        break;
      case 6u:
        *a2 = 7;
        break;
      case 8u:
        *a2 = 9;
        break;
      case 0xAu:
        *a2 = 11;
        break;
      case 0xCu:
        *a2 = 13;
        break;
      case 0xEu:
        *a2 = 15;
        break;
      case 0x12u:
        *a2 = 19;
        break;
      case 0x14u:
        *a2 = 21;
        break;
      case 0x16u:
        *a2 = 23;
        break;
      case 0x18u:
        *a2 = 25;
        break;
      case 0x1Au:
        *a2 = 27;
        break;
      case 0x1Cu:
        *a2 = 29;
        break;
      case 0x1Eu:
        *a2 = 31;
        break;
      case 0x20u:
        *a2 = 33;
        break;
      case 0x22u:
        *a2 = 35;
        break;
      case 0x24u:
        *a2 = 37;
        break;
      case 0x26u:
        *a2 = 39;
        break;
      case 0x28u:
        *a2 = 41;
        break;
      case 0x2Au:
        *a2 = 43;
        break;
      case 0x2Eu:
        *a2 = 47;
        break;
      case 0x30u:
        *a2 = 49;
        break;
      case 0x32u:
        *a2 = 51;
        break;
      case 0x34u:
        *a2 = 53;
        break;
      case 0x36u:
        *a2 = 55;
        break;
      default:
        result = WfpReportSysErrorAsNtStatus(a1, (int)"DetermineDiscardLayerId", -1073741811);
        v3 = result;
        if ( result
          && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
        {
          WPP_SF_sd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xFu,
            (__int64)&WPP_c15558396cc63da9014e9889efdb8f36_Traceguids,
            "DetermineDiscardLayerId",
            result);
          result = v3;
        }
        break;
    }
  }
  return result;
}
