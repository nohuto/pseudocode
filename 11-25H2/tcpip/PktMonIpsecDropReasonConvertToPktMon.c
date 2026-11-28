/*
 * XREFs of PktMonIpsecDropReasonConvertToPktMon @ 0x14018D338
 * Callers:
 *     IpSecEspInitInbound @ 0x14005E780 (IpSecEspInitInbound.c)
 *     IpsecReportPacketDropToPktMon @ 0x1401332A8 (IpsecReportPacketDropToPktMon.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PktMonIpsecDropReasonConvertToPktMon(int a1)
{
  unsigned int v1; // edx
  __int64 result; // rax

  if ( a1 > -1070202872 )
  {
    switch ( a1 )
    {
      case -1070202871:
        return 1409LL;
      case -1070170112:
        return 1410LL;
      case -1070170111:
        return 1411LL;
      case -1070170110:
        return 1412LL;
      case -1070170109:
        return 1413LL;
      case -1070170108:
        return 1414LL;
      case -1070170107:
        return 1415LL;
      default:
        result = 1416LL;
        if ( a1 != -1070170106 )
          return 0LL;
        break;
    }
  }
  else
  {
    switch ( a1 )
    {
      case -1070202872:
        return 1408LL;
      case -1073741823:
        return 1418LL;
      case -1073741801:
        return 1417LL;
      case -1070202879:
        return 1401LL;
      case -1070202878:
        return 1402LL;
      case -1070202877:
        return 1403LL;
      case -1070202876:
        return 1404LL;
      case -1070202875:
        return 1405LL;
      case -1070202874:
        return 1406LL;
      default:
        v1 = 0;
        if ( a1 == -1070202873 )
          return 1407;
        return v1;
    }
  }
  return result;
}
