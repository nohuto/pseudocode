/*
 * XREFs of GetCharExpansion @ 0x180134C34
 * Callers:
 *     FoldLigatures @ 0x180134B24 (FoldLigatures.c)
 * Callees:
 *     <none>
 */

const wchar_t *__fastcall GetCharExpansion(unsigned __int16 a1)
{
  const wchar_t *result; // rax
  int v2; // edx

  if ( a1 > 0xFC68u )
  {
    if ( a1 <= 0xFDF9u )
    {
      if ( a1 == 65017 )
        return (const wchar_t *)&unk_1802DD9F0;
      switch ( a1 )
      {
        case 0xFC69u:
          return (const wchar_t *)&unk_1802DE030;
        case 0xFC6Au:
          result = (const wchar_t *)&unk_1802DE358;
          break;
        case 0xFC6Bu:
          result = (const wchar_t *)&unk_1802DE350;
          break;
        case 0xFC6Cu:
        case 0xFC9Fu:
        case 0xFCE1u:
          return (const wchar_t *)&unk_1802DE050;
        case 0xFC6Du:
          result = (const wchar_t *)&unk_1802DE368;
          break;
        case 0xFC6Eu:
          return (const wchar_t *)&unk_1802DE068;
        case 0xFC6Fu:
          return (const wchar_t *)&unk_1802DE060;
        case 0xFC70u:
          result = (const wchar_t *)&unk_1802DE360;
          break;
        case 0xFC71u:
          result = (const wchar_t *)&unk_1802DE378;
          break;
        case 0xFC72u:
        case 0xFCA4u:
        case 0xFCE3u:
          return (const wchar_t *)&unk_1802DE080;
        case 0xFC73u:
          result = (const wchar_t *)&unk_1802DE370;
          break;
        case 0xFC74u:
          return (const wchar_t *)&unk_1802DE098;
        case 0xFC75u:
LABEL_513:
          result = (const wchar_t *)&unk_1802DE090;
          break;
        case 0xFC76u:
          result = (const wchar_t *)&unk_1802DE388;
          break;
        case 0xFC77u:
          result = (const wchar_t *)&unk_1802DE380;
          break;
        case 0xFC78u:
        case 0xFCA6u:
        case 0xFCE5u:
LABEL_598:
          result = (const wchar_t *)&unk_1802DE0A0;
          break;
        case 0xFC79u:
          result = (const wchar_t *)&unk_1802DE398;
          break;
        case 0xFC7Au:
LABEL_517:
          result = (const wchar_t *)&unk_1802DE0B8;
          break;
        case 0xFC7Bu:
LABEL_518:
          result = (const wchar_t *)&unk_1802DE0B0;
          break;
        case 0xFC7Cu:
LABEL_519:
          result = (const wchar_t *)&unk_1802DE1A8;
          break;
        case 0xFC7Du:
LABEL_520:
          result = (const wchar_t *)&unk_1802DE1A0;
          break;
        case 0xFC7Eu:
LABEL_521:
          result = (const wchar_t *)&unk_1802DE1C8;
          break;
        case 0xFC7Fu:
LABEL_522:
          result = (const wchar_t *)&unk_1802DE1C0;
          break;
        case 0xFC80u:
LABEL_523:
          result = (const wchar_t *)&unk_1802DE1D8;
          break;
        case 0xFC81u:
        case 0xFCC7u:
        case 0xFCEBu:
LABEL_601:
          result = (const wchar_t *)&unk_1802DE1F8;
          break;
        case 0xFC82u:
        case 0xFCC8u:
        case 0xFCECu:
LABEL_602:
          result = (const wchar_t *)&unk_1802DE1F0;
          break;
        case 0xFC83u:
LABEL_524:
          result = (const wchar_t *)&unk_1802DE208;
          break;
        case 0xFC84u:
LABEL_525:
          result = (const wchar_t *)&unk_1802DE200;
          break;
        case 0xFC85u:
        case 0xFCCCu:
        case 0xFCEDu:
LABEL_603:
          result = (const wchar_t *)&unk_1802DE220;
          break;
        case 0xFC86u:
LABEL_526:
          result = (const wchar_t *)&unk_1802DE238;
          break;
        case 0xFC87u:
LABEL_527:
          result = (const wchar_t *)&unk_1802DE230;
          break;
        case 0xFC88u:
          result = (const wchar_t *)&unk_1802DE390;
          break;
        case 0xFC89u:
        case 0xFCD1u:
LABEL_583:
          result = (const wchar_t *)&unk_1802DE250;
          break;
        case 0xFC8Au:
          result = (const wchar_t *)&unk_1802DE3A8;
          break;
        case 0xFC8Bu:
          result = (const wchar_t *)&unk_1802DE3A0;
          break;
        case 0xFC8Cu:
        case 0xFCD5u:
        case 0xFCEEu:
LABEL_604:
          result = (const wchar_t *)&unk_1802DE280;
          break;
        case 0xFC8Du:
          result = (const wchar_t *)&unk_1802DE3B8;
          break;
        case 0xFC8Eu:
LABEL_532:
          result = (const wchar_t *)&unk_1802DE298;
          break;
        case 0xFC8Fu:
LABEL_533:
          result = (const wchar_t *)&unk_1802DE290;
          break;
        case 0xFC90u:
LABEL_534:
          result = (const wchar_t *)&unk_1802DE308;
          break;
        case 0xFC91u:
          result = (const wchar_t *)&unk_1802DE3B0;
          break;
        case 0xFC92u:
          result = (const wchar_t *)&unk_1802DE3C8;
          break;
        case 0xFC93u:
        case 0xFCDDu:
        case 0xFCF0u:
LABEL_606:
          result = (const wchar_t *)&unk_1802DE2D0;
          break;
        case 0xFC94u:
          result = (const wchar_t *)&unk_1802DE3C0;
          break;
        case 0xFC95u:
LABEL_538:
          result = (const wchar_t *)&unk_1802DE2E8;
          break;
        case 0xFC96u:
LABEL_539:
          result = (const wchar_t *)&unk_1802DE2E0;
          break;
        case 0xFC97u:
          return (const wchar_t *)&unk_1802DE028;
        case 0xFC98u:
          return (const wchar_t *)&unk_1802DE020;
        case 0xFC99u:
          result = (const wchar_t *)&unk_1802DE3D8;
          break;
        case 0xFC9Au:
        case 0xFCDFu:
          return (const wchar_t *)&unk_1802DE038;
        case 0xFC9Bu:
        case 0xFCE0u:
          result = (const wchar_t *)&unk_1802DE3D0;
          break;
        case 0xFC9Cu:
          return (const wchar_t *)&unk_1802DE048;
        case 0xFC9Du:
          return (const wchar_t *)&unk_1802DE040;
        case 0xFC9Eu:
          return (const wchar_t *)&unk_1802DE058;
        case 0xFCA0u:
        case 0xFCE2u:
          result = (const wchar_t *)&unk_1802DE3E8;
          break;
        case 0xFCA1u:
          return (const wchar_t *)&unk_1802DE078;
        case 0xFCA2u:
          return (const wchar_t *)&unk_1802DE070;
        case 0xFCA3u:
          return (const wchar_t *)&unk_1802DE088;
        case 0xFCA5u:
        case 0xFCE4u:
          result = (const wchar_t *)&unk_1802DE3E0;
          break;
        case 0xFCA7u:
LABEL_549:
          result = (const wchar_t *)&unk_1802DE0C8;
          break;
        case 0xFCA8u:
LABEL_550:
          result = (const wchar_t *)&unk_1802DE0C0;
          break;
        case 0xFCA9u:
LABEL_551:
          result = (const wchar_t *)&unk_1802DE0D8;
          break;
        case 0xFCAAu:
LABEL_552:
          result = (const wchar_t *)&unk_1802DE0D0;
          break;
        case 0xFCABu:
LABEL_553:
          result = (const wchar_t *)&unk_1802DE0E8;
          break;
        case 0xFCACu:
LABEL_554:
          result = (const wchar_t *)&unk_1802DE0F8;
          break;
        case 0xFCADu:
        case 0xFD34u:
LABEL_638:
          result = (const wchar_t *)&unk_1802DE0F0;
          break;
        case 0xFCAEu:
        case 0xFD35u:
LABEL_639:
          result = (const wchar_t *)&unk_1802DE108;
          break;
        case 0xFCAFu:
        case 0xFD36u:
LABEL_640:
          result = (const wchar_t *)&unk_1802DE100;
          break;
        case 0xFCB0u:
        case 0xFCE7u:
LABEL_600:
          result = (const wchar_t *)&unk_1802DE118;
          break;
        case 0xFCB1u:
LABEL_555:
          result = (const wchar_t *)&unk_1802DE110;
          break;
        case 0xFCB2u:
          result = (const wchar_t *)&unk_1802DE3F8;
          break;
        case 0xFCB3u:
LABEL_557:
          result = (const wchar_t *)&unk_1802DE128;
          break;
        case 0xFCB4u:
LABEL_558:
          result = (const wchar_t *)&unk_1802DE120;
          break;
        case 0xFCB5u:
LABEL_559:
          result = (const wchar_t *)&unk_1802DE138;
          break;
        case 0xFCB6u:
LABEL_560:
          result = (const wchar_t *)&unk_1802DE130;
          break;
        case 0xFCB7u:
LABEL_561:
          result = (const wchar_t *)&unk_1802DE148;
          break;
        case 0xFCB8u:
LABEL_562:
          result = (const wchar_t *)&unk_1802DE140;
          break;
        case 0xFCB9u:
        case 0xFD3Bu:
LABEL_645:
          result = (const wchar_t *)&unk_1802DE150;
          break;
        case 0xFCBAu:
LABEL_563:
          result = (const wchar_t *)&unk_1802DE168;
          break;
        case 0xFCBBu:
LABEL_564:
          result = (const wchar_t *)&unk_1802DE160;
          break;
        case 0xFCBCu:
LABEL_565:
          result = (const wchar_t *)&unk_1802DE178;
          break;
        case 0xFCBDu:
LABEL_566:
          result = (const wchar_t *)&unk_1802DE170;
          break;
        case 0xFCBEu:
LABEL_567:
          result = (const wchar_t *)&unk_1802DE188;
          break;
        case 0xFCBFu:
LABEL_568:
          result = (const wchar_t *)&unk_1802DE180;
          break;
        case 0xFCC0u:
LABEL_569:
          result = (const wchar_t *)&unk_1802DE198;
          break;
        case 0xFCC1u:
LABEL_570:
          result = (const wchar_t *)&unk_1802DE190;
          break;
        case 0xFCC2u:
LABEL_571:
          result = (const wchar_t *)&unk_1802DE1B8;
          break;
        case 0xFCC3u:
LABEL_572:
          result = (const wchar_t *)&unk_1802DE1B0;
          break;
        case 0xFCC4u:
LABEL_573:
          result = (const wchar_t *)&unk_1802DE1D0;
          break;
        case 0xFCC5u:
LABEL_574:
          result = (const wchar_t *)&unk_1802DE1E8;
          break;
        case 0xFCC6u:
LABEL_575:
          result = (const wchar_t *)&unk_1802DE1E0;
          break;
        case 0xFCC9u:
LABEL_576:
          result = (const wchar_t *)&unk_1802DE218;
          break;
        case 0xFCCAu:
LABEL_577:
          result = (const wchar_t *)&unk_1802DE210;
          break;
        case 0xFCCBu:
LABEL_578:
          result = (const wchar_t *)&unk_1802DE228;
          break;
        case 0xFCCDu:
          result = (const wchar_t *)&unk_1802DE3F0;
          break;
        case 0xFCCEu:
LABEL_580:
          result = (const wchar_t *)&unk_1802DE248;
          break;
        case 0xFCCFu:
LABEL_581:
          result = (const wchar_t *)&unk_1802DE240;
          break;
        case 0xFCD0u:
LABEL_582:
          result = (const wchar_t *)&unk_1802DE258;
          break;
        case 0xFCD2u:
LABEL_584:
          result = (const wchar_t *)&unk_1802DE278;
          break;
        case 0xFCD3u:
LABEL_585:
          result = (const wchar_t *)&unk_1802DE270;
          break;
        case 0xFCD4u:
LABEL_586:
          result = (const wchar_t *)&unk_1802DE288;
          break;
        case 0xFCD6u:
        case 0xFCEFu:
          result = (const wchar_t *)&unk_1802DE408;
          break;
        case 0xFCD7u:
LABEL_587:
          result = (const wchar_t *)&unk_1802DE2A8;
          break;
        case 0xFCD8u:
LABEL_588:
          result = (const wchar_t *)&unk_1802DE2A0;
          break;
        case 0xFCD9u:
          result = (const wchar_t *)&unk_1802DE400;
          break;
        case 0xFCDAu:
LABEL_590:
          result = (const wchar_t *)&unk_1802DE2C8;
          break;
        case 0xFCDBu:
LABEL_591:
          result = (const wchar_t *)&unk_1802DE2C0;
          break;
        case 0xFCDCu:
LABEL_592:
          result = (const wchar_t *)&unk_1802DE2D8;
          break;
        case 0xFCDEu:
        case 0xFCF1u:
          result = (const wchar_t *)&unk_1802DE418;
          break;
        case 0xFCE6u:
          result = (const wchar_t *)&unk_1802DE410;
          break;
        case 0xFCE8u:
        case 0xFD31u:
          result = (const wchar_t *)&unk_1802DE428;
          break;
        case 0xFCE9u:
        case 0xFD0Cu:
        case 0xFD28u:
        case 0xFD30u:
          result = (const wchar_t *)&unk_1802DE420;
          break;
        case 0xFCEAu:
        case 0xFD32u:
          result = (const wchar_t *)&unk_1802DE438;
          break;
        case 0xFCF2u:
          result = (const wchar_t *)&unk_1802DE430;
          break;
        case 0xFCF3u:
          result = (const wchar_t *)&unk_1802DE448;
          break;
        case 0xFCF4u:
          result = (const wchar_t *)&unk_1802DE440;
          break;
        case 0xFCF5u:
        case 0xFD11u:
          result = (const wchar_t *)&unk_1802DE458;
          break;
        case 0xFCF6u:
        case 0xFD12u:
          result = (const wchar_t *)&unk_1802DE450;
          break;
        case 0xFCF7u:
        case 0xFD13u:
          result = (const wchar_t *)&unk_1802DE468;
          break;
        case 0xFCF8u:
        case 0xFD14u:
          result = (const wchar_t *)&unk_1802DE460;
          break;
        case 0xFCF9u:
        case 0xFD15u:
          result = (const wchar_t *)&unk_1802DE478;
          break;
        case 0xFCFAu:
        case 0xFD16u:
          result = (const wchar_t *)&unk_1802DE470;
          break;
        case 0xFCFBu:
        case 0xFD17u:
          result = (const wchar_t *)&unk_1802DE488;
          break;
        case 0xFCFCu:
        case 0xFD18u:
          result = (const wchar_t *)&unk_1802DE480;
          break;
        case 0xFCFDu:
        case 0xFD19u:
          result = (const wchar_t *)&unk_1802DE498;
          break;
        case 0xFCFEu:
        case 0xFD1Au:
          result = (const wchar_t *)&unk_1802DE490;
          break;
        case 0xFCFFu:
        case 0xFD1Bu:
          result = (const wchar_t *)&unk_1802DE4A8;
          break;
        case 0xFD00u:
        case 0xFD1Cu:
          result = (const wchar_t *)&unk_1802DE4A0;
          break;
        case 0xFD01u:
        case 0xFD1Du:
          result = (const wchar_t *)&unk_1802DE4B8;
          break;
        case 0xFD02u:
        case 0xFD1Eu:
          result = (const wchar_t *)&unk_1802DE4B0;
          break;
        case 0xFD03u:
        case 0xFD1Fu:
          result = (const wchar_t *)&unk_1802DE4C8;
          break;
        case 0xFD04u:
        case 0xFD20u:
          result = (const wchar_t *)&unk_1802DE4C0;
          break;
        case 0xFD05u:
        case 0xFD21u:
          result = (const wchar_t *)&unk_1802DE4D8;
          break;
        case 0xFD06u:
        case 0xFD22u:
          result = (const wchar_t *)&unk_1802DE4D0;
          break;
        case 0xFD07u:
        case 0xFD23u:
          result = (const wchar_t *)&unk_1802DE4E8;
          break;
        case 0xFD08u:
        case 0xFD24u:
          result = (const wchar_t *)&unk_1802DE4E0;
          break;
        case 0xFD09u:
        case 0xFD25u:
        case 0xFD2Du:
        case 0xFD37u:
          result = (const wchar_t *)&unk_1802DE4F8;
          break;
        case 0xFD0Au:
        case 0xFD26u:
        case 0xFD2Eu:
        case 0xFD38u:
          result = (const wchar_t *)&unk_1802DE4F0;
          break;
        case 0xFD0Bu:
        case 0xFD27u:
        case 0xFD2Fu:
        case 0xFD39u:
          result = (const wchar_t *)&unk_1802DE508;
          break;
        case 0xFD0Du:
        case 0xFD29u:
          result = (const wchar_t *)&unk_1802DE500;
          break;
        case 0xFD0Eu:
        case 0xFD2Au:
          result = (const wchar_t *)&unk_1802DE518;
          break;
        case 0xFD0Fu:
        case 0xFD2Bu:
          result = (const wchar_t *)&unk_1802DE510;
          break;
        case 0xFD10u:
        case 0xFD2Cu:
          result = (const wchar_t *)&unk_1802DE528;
          break;
        case 0xFD33u:
        case 0xFD3Au:
LABEL_644:
          result = (const wchar_t *)&unk_1802DE158;
          break;
        case 0xFD3Cu:
        case 0xFD3Du:
          result = (const wchar_t *)&unk_1802DE520;
          break;
        case 0xFD50u:
          result = (const wchar_t *)&unk_1802DE538;
          break;
        case 0xFD51u:
        case 0xFD52u:
          result = (const wchar_t *)&unk_1802DE530;
          break;
        case 0xFD53u:
          result = (const wchar_t *)&unk_1802DE548;
          break;
        case 0xFD54u:
          result = (const wchar_t *)&unk_1802DE540;
          break;
        case 0xFD55u:
          result = (const wchar_t *)&unk_1802DE558;
          break;
        case 0xFD56u:
          result = (const wchar_t *)&unk_1802DE550;
          break;
        case 0xFD57u:
          result = (const wchar_t *)&unk_1802DE568;
          break;
        case 0xFD58u:
        case 0xFD59u:
          result = (const wchar_t *)&unk_1802DE560;
          break;
        case 0xFD5Au:
          result = (const wchar_t *)&unk_1802DE578;
          break;
        case 0xFD5Bu:
          result = (const wchar_t *)&unk_1802DE570;
          break;
        case 0xFD5Cu:
          result = (const wchar_t *)&unk_1802DE588;
          break;
        case 0xFD5Du:
          result = (const wchar_t *)&unk_1802DE580;
          break;
        case 0xFD5Eu:
          result = (const wchar_t *)&unk_1802DE598;
          break;
        case 0xFD5Fu:
        case 0xFD60u:
          result = (const wchar_t *)&unk_1802DE590;
          break;
        case 0xFD61u:
          result = (const wchar_t *)&unk_1802DE5A8;
          break;
        case 0xFD62u:
        case 0xFD63u:
          result = (const wchar_t *)&unk_1802DE5A0;
          break;
        case 0xFD64u:
        case 0xFD65u:
          result = (const wchar_t *)&unk_1802DE5B8;
          break;
        case 0xFD66u:
          result = (const wchar_t *)&unk_1802DE5B0;
          break;
        case 0xFD67u:
        case 0xFD68u:
          result = (const wchar_t *)&unk_1802DE5C8;
          break;
        case 0xFD69u:
          result = (const wchar_t *)&unk_1802DE5C0;
          break;
        case 0xFD6Au:
        case 0xFD6Bu:
          result = (const wchar_t *)&unk_1802DE5D8;
          break;
        case 0xFD6Cu:
        case 0xFD6Du:
          result = (const wchar_t *)&unk_1802DE5D0;
          break;
        case 0xFD6Eu:
          result = (const wchar_t *)&unk_1802DE5E8;
          break;
        case 0xFD6Fu:
        case 0xFD70u:
          result = (const wchar_t *)&unk_1802DE5E0;
          break;
        case 0xFD71u:
        case 0xFD72u:
          result = (const wchar_t *)&unk_1802DE5F8;
          break;
        case 0xFD73u:
          result = (const wchar_t *)&unk_1802DE5F0;
          break;
        case 0xFD74u:
          result = (const wchar_t *)&unk_1802DE608;
          break;
        case 0xFD75u:
          result = (const wchar_t *)&unk_1802DE600;
          break;
        case 0xFD76u:
        case 0xFD77u:
          result = (const wchar_t *)&unk_1802DE618;
          break;
        case 0xFD78u:
          result = (const wchar_t *)&unk_1802DE610;
          break;
        case 0xFD79u:
          result = (const wchar_t *)&unk_1802DE628;
          break;
        case 0xFD7Au:
          result = (const wchar_t *)&unk_1802DE620;
          break;
        case 0xFD7Bu:
          result = (const wchar_t *)&unk_1802DE638;
          break;
        case 0xFD7Cu:
        case 0xFD7Du:
          result = (const wchar_t *)&unk_1802DE630;
          break;
        case 0xFD7Eu:
          result = (const wchar_t *)&unk_1802DE648;
          break;
        case 0xFD7Fu:
          result = (const wchar_t *)&unk_1802DE640;
          break;
        case 0xFD80u:
        case 0xFDB5u:
          result = (const wchar_t *)&unk_1802DE658;
          break;
        case 0xFD81u:
          result = (const wchar_t *)&unk_1802DE650;
          break;
        case 0xFD82u:
          result = (const wchar_t *)&unk_1802DE668;
          break;
        case 0xFD83u:
        case 0xFD84u:
          result = (const wchar_t *)&unk_1802DE660;
          break;
        case 0xFD85u:
        case 0xFD86u:
          result = (const wchar_t *)&unk_1802DE678;
          break;
        case 0xFD87u:
        case 0xFD88u:
          result = (const wchar_t *)&unk_1802DE670;
          break;
        case 0xFD89u:
          result = (const wchar_t *)&unk_1802DE688;
          break;
        case 0xFD8Au:
          result = (const wchar_t *)&unk_1802DE680;
          break;
        case 0xFD8Bu:
          result = (const wchar_t *)&unk_1802DE698;
          break;
        case 0xFD8Cu:
          result = (const wchar_t *)&unk_1802DE690;
          break;
        case 0xFD8Du:
          result = (const wchar_t *)&unk_1802DE6A8;
          break;
        case 0xFD8Eu:
          result = (const wchar_t *)&unk_1802DE6A0;
          break;
        case 0xFD8Fu:
          result = (const wchar_t *)&unk_1802DE6B8;
          break;
        case 0xFD92u:
          result = (const wchar_t *)&unk_1802DE6B0;
          break;
        case 0xFD93u:
          result = (const wchar_t *)&unk_1802DE6C8;
          break;
        case 0xFD94u:
          result = (const wchar_t *)&unk_1802DE6C0;
          break;
        case 0xFD95u:
          result = (const wchar_t *)&unk_1802DE6D8;
          break;
        case 0xFD96u:
          result = (const wchar_t *)&unk_1802DE6D0;
          break;
        case 0xFD97u:
        case 0xFD98u:
          result = (const wchar_t *)&unk_1802DE6E8;
          break;
        case 0xFD99u:
          result = (const wchar_t *)&unk_1802DE6E0;
          break;
        case 0xFD9Au:
          result = (const wchar_t *)&unk_1802DE6F8;
          break;
        case 0xFD9Bu:
          result = (const wchar_t *)&unk_1802DE6F0;
          break;
        case 0xFD9Cu:
        case 0xFD9Du:
          result = (const wchar_t *)&unk_1802DE708;
          break;
        case 0xFD9Eu:
          result = (const wchar_t *)&unk_1802DE700;
          break;
        case 0xFD9Fu:
          result = (const wchar_t *)&unk_1802DE718;
          break;
        case 0xFDA0u:
          result = (const wchar_t *)&unk_1802DE710;
          break;
        case 0xFDA1u:
          result = (const wchar_t *)&unk_1802DE728;
          break;
        case 0xFDA2u:
          result = (const wchar_t *)&unk_1802DE720;
          break;
        case 0xFDA3u:
          result = (const wchar_t *)&unk_1802DE738;
          break;
        case 0xFDA4u:
          result = (const wchar_t *)&unk_1802DE730;
          break;
        case 0xFDA5u:
          result = (const wchar_t *)&unk_1802DE748;
          break;
        case 0xFDA6u:
          result = (const wchar_t *)&unk_1802DE740;
          break;
        case 0xFDA7u:
          result = (const wchar_t *)&unk_1802DE758;
          break;
        case 0xFDA8u:
          result = (const wchar_t *)&unk_1802DE750;
          break;
        case 0xFDA9u:
          result = (const wchar_t *)&unk_1802DE768;
          break;
        case 0xFDAAu:
          result = (const wchar_t *)&unk_1802DE760;
          break;
        case 0xFDABu:
          result = (const wchar_t *)&unk_1802DE778;
          break;
        case 0xFDACu:
          result = (const wchar_t *)&unk_1802DE770;
          break;
        case 0xFDADu:
          result = (const wchar_t *)&unk_1802DE788;
          break;
        case 0xFDAEu:
          result = (const wchar_t *)&unk_1802DE780;
          break;
        case 0xFDAFu:
          result = (const wchar_t *)&unk_1802DE798;
          break;
        case 0xFDB0u:
          result = (const wchar_t *)&unk_1802DE790;
          break;
        case 0xFDB1u:
          result = (const wchar_t *)&unk_1802DE7A8;
          break;
        case 0xFDB2u:
          result = (const wchar_t *)&unk_1802DE7A0;
          break;
        case 0xFDB3u:
          result = (const wchar_t *)&unk_1802DE7B8;
          break;
        case 0xFDB4u:
          result = (const wchar_t *)&unk_1802DE7B0;
          break;
        case 0xFDB6u:
          result = (const wchar_t *)&unk_1802DE7C8;
          break;
        case 0xFDB7u:
          result = (const wchar_t *)&unk_1802DE7C0;
          break;
        case 0xFDB8u:
        case 0xFDBDu:
          result = (const wchar_t *)&unk_1802DE7D8;
          break;
        case 0xFDB9u:
          result = (const wchar_t *)&unk_1802DE7D0;
          break;
        case 0xFDBAu:
        case 0xFDBCu:
          result = (const wchar_t *)&unk_1802DE7E8;
          break;
        case 0xFDBBu:
        case 0xFDC3u:
          result = (const wchar_t *)&unk_1802DE7E0;
          break;
        case 0xFDBEu:
          result = (const wchar_t *)&unk_1802DE7F8;
          break;
        case 0xFDBFu:
          result = (const wchar_t *)&unk_1802DE7F0;
          break;
        case 0xFDC0u:
          result = (const wchar_t *)&unk_1802DE808;
          break;
        case 0xFDC1u:
          result = (const wchar_t *)&unk_1802DE800;
          break;
        case 0xFDC2u:
          result = (const wchar_t *)&unk_1802DE818;
          break;
        case 0xFDC4u:
          result = (const wchar_t *)&unk_1802DE810;
          break;
        case 0xFDC5u:
          result = (const wchar_t *)&unk_1802DE828;
          break;
        case 0xFDC6u:
          result = (const wchar_t *)&unk_1802DE820;
          break;
        case 0xFDC7u:
          result = (const wchar_t *)&unk_1802DE838;
          break;
        default:
          return 0LL;
      }
      return result;
    }
    if ( a1 > 0xFEF5u )
    {
      if ( a1 != 65270 )
      {
        if ( a1 == 65271 || a1 == 65272 )
          return (const wchar_t *)&unk_1802DE8B8;
        if ( a1 == 65273 || a1 == 65274 )
          return (const wchar_t *)&unk_1802DE8B0;
        if ( (unsigned int)a1 - 65275 >= 2 )
          return 0LL;
        return (const wchar_t *)&unk_1802DE8C0;
      }
    }
    else if ( a1 != 65269 )
    {
      if ( a1 > 0xFE79u )
      {
        switch ( a1 )
        {
          case 0xFE7Au:
            return asc_1802DE870;
          case 0xFE7Bu:
            return (const wchar_t *)&unk_1802DE888;
          case 0xFE7Cu:
            return asc_1802DE880;
          case 0xFE7Du:
            return (const wchar_t *)&unk_1802DE898;
          case 0xFE7Eu:
            return asc_1802DE890;
          case 0xFE7Fu:
            return (const wchar_t *)&unk_1802DE8A8;
        }
      }
      else
      {
        switch ( a1 )
        {
          case 0xFE79u:
            return (const wchar_t *)&unk_1802DE878;
          case 0xFE70u:
            return asc_1802DE830;
          case 0xFE71u:
            return (const wchar_t *)&unk_1802DE848;
          case 0xFE72u:
            return asc_1802DE840;
          case 0xFE74u:
            return asc_1802DE858;
          case 0xFE76u:
            return asc_1802DE850;
          case 0xFE77u:
            return (const wchar_t *)&unk_1802DE868;
          case 0xFE78u:
            return asc_1802DE860;
        }
      }
      return 0LL;
    }
    return (const wchar_t *)&unk_1802DE8A0;
  }
  if ( a1 == 64616 )
    return (const wchar_t *)&unk_1802DE010;
  if ( a1 > 0x33D0u )
  {
    if ( a1 > 0xFC0Fu )
    {
      switch ( a1 )
      {
        case 0xFC10u:
          goto LABEL_513;
        case 0xFC11u:
          result = (const wchar_t *)&unk_1802DE0A8;
          break;
        case 0xFC12u:
          goto LABEL_598;
        case 0xFC13u:
          goto LABEL_517;
        case 0xFC14u:
          goto LABEL_518;
        case 0xFC15u:
          goto LABEL_549;
        case 0xFC16u:
          goto LABEL_550;
        case 0xFC17u:
          goto LABEL_551;
        case 0xFC18u:
          goto LABEL_552;
        case 0xFC19u:
          goto LABEL_553;
        case 0xFC1Au:
          result = (const wchar_t *)&unk_1802DE0E0;
          break;
        case 0xFC1Bu:
          goto LABEL_554;
        case 0xFC1Cu:
          goto LABEL_638;
        case 0xFC1Du:
          goto LABEL_639;
        case 0xFC1Eu:
          goto LABEL_640;
        case 0xFC1Fu:
          goto LABEL_600;
        case 0xFC20u:
          goto LABEL_555;
        case 0xFC21u:
          goto LABEL_557;
        case 0xFC22u:
          goto LABEL_558;
        case 0xFC23u:
          goto LABEL_559;
        case 0xFC24u:
          goto LABEL_560;
        case 0xFC25u:
          goto LABEL_561;
        case 0xFC26u:
          goto LABEL_562;
        case 0xFC27u:
          goto LABEL_644;
        case 0xFC28u:
          goto LABEL_645;
        case 0xFC29u:
          goto LABEL_563;
        case 0xFC2Au:
          goto LABEL_564;
        case 0xFC2Bu:
          goto LABEL_565;
        case 0xFC2Cu:
          goto LABEL_566;
        case 0xFC2Du:
          goto LABEL_567;
        case 0xFC2Eu:
          goto LABEL_568;
        case 0xFC2Fu:
          goto LABEL_569;
        case 0xFC30u:
          goto LABEL_570;
        case 0xFC31u:
          goto LABEL_519;
        case 0xFC32u:
          goto LABEL_520;
        case 0xFC33u:
          goto LABEL_571;
        case 0xFC34u:
          goto LABEL_572;
        case 0xFC35u:
          goto LABEL_521;
        case 0xFC36u:
          goto LABEL_522;
        case 0xFC37u:
          goto LABEL_523;
        case 0xFC38u:
          goto LABEL_573;
        case 0xFC39u:
          goto LABEL_574;
        case 0xFC3Au:
          goto LABEL_575;
        case 0xFC3Bu:
          goto LABEL_601;
        case 0xFC3Cu:
          goto LABEL_602;
        case 0xFC3Du:
          goto LABEL_524;
        case 0xFC3Eu:
          goto LABEL_525;
        case 0xFC3Fu:
          goto LABEL_576;
        case 0xFC40u:
          goto LABEL_577;
        case 0xFC41u:
          goto LABEL_578;
        case 0xFC42u:
          goto LABEL_603;
        case 0xFC43u:
          goto LABEL_526;
        case 0xFC44u:
          goto LABEL_527;
        case 0xFC45u:
          goto LABEL_580;
        case 0xFC46u:
          goto LABEL_581;
        case 0xFC47u:
          goto LABEL_582;
        case 0xFC48u:
          goto LABEL_583;
        case 0xFC49u:
          result = (const wchar_t *)&unk_1802DE268;
          break;
        case 0xFC4Au:
          result = (const wchar_t *)&unk_1802DE260;
          break;
        case 0xFC4Bu:
          goto LABEL_584;
        case 0xFC4Cu:
          goto LABEL_585;
        case 0xFC4Du:
          goto LABEL_586;
        case 0xFC4Eu:
          goto LABEL_604;
        case 0xFC4Fu:
          goto LABEL_532;
        case 0xFC50u:
          goto LABEL_533;
        case 0xFC51u:
          goto LABEL_587;
        case 0xFC52u:
          goto LABEL_588;
        case 0xFC53u:
          result = (const wchar_t *)&unk_1802DE2B8;
          break;
        case 0xFC54u:
          result = (const wchar_t *)&unk_1802DE2B0;
          break;
        case 0xFC55u:
          goto LABEL_590;
        case 0xFC56u:
          goto LABEL_591;
        case 0xFC57u:
          goto LABEL_592;
        case 0xFC58u:
          goto LABEL_606;
        case 0xFC59u:
          goto LABEL_538;
        case 0xFC5Au:
          goto LABEL_539;
        case 0xFC5Bu:
          result = (const wchar_t *)&unk_1802DE2F8;
          break;
        case 0xFC5Cu:
          result = (const wchar_t *)&unk_1802DE2F0;
          break;
        case 0xFC5Du:
          goto LABEL_534;
        case 0xFC5Eu:
          result = (const wchar_t *)&unk_1802DE300;
          break;
        case 0xFC5Fu:
          result = (const wchar_t *)&unk_1802DE318;
          break;
        case 0xFC60u:
          result = (const wchar_t *)&unk_1802DE310;
          break;
        case 0xFC61u:
          result = (const wchar_t *)&unk_1802DE328;
          break;
        case 0xFC62u:
          result = (const wchar_t *)&unk_1802DE320;
          break;
        case 0xFC63u:
          result = (const wchar_t *)&unk_1802DE338;
          break;
        case 0xFC64u:
          result = (const wchar_t *)&unk_1802DE330;
          break;
        case 0xFC65u:
          result = (const wchar_t *)&unk_1802DE348;
          break;
        case 0xFC66u:
          return (const wchar_t *)&unk_1802DE038;
        case 0xFC67u:
          result = (const wchar_t *)&unk_1802DE340;
          break;
        default:
          return 0LL;
      }
      return result;
    }
    if ( a1 == 64527 )
      return (const wchar_t *)&unk_1802DE098;
    if ( a1 <= 0xFB44u )
    {
      if ( a1 == 64324 )
        return (const wchar_t *)&unk_1802DDF80;
      if ( a1 <= 0xFB2Au )
      {
        if ( a1 == 64298 )
          return (const wchar_t *)&unk_1802DDED0;
        if ( a1 > 0xFB03u )
        {
          if ( a1 > 0xFB15u )
          {
            switch ( a1 )
            {
              case 0xFB16u:
                return (const wchar_t *)&unk_1802DDEB0;
              case 0xFB17u:
                return (const wchar_t *)&unk_1802DDEC8;
              case 0xFB1Du:
                return (const wchar_t *)&unk_1802DDEC0;
              case 0xFB1Fu:
                return (const wchar_t *)&unk_1802DDED8;
            }
          }
          else
          {
            switch ( a1 )
            {
              case 0xFB15u:
                return (const wchar_t *)&unk_1802DDEB8;
              case 0xFB04u:
                return L"ffl";
              case 0xFB05u:
                return (const wchar_t *)&unk_1802DDE98;
              case 0xFB06u:
                return L"st";
              case 0xFB13u:
                return (const wchar_t *)&unk_1802DDEA8;
              case 0xFB14u:
                return (const wchar_t *)&unk_1802DDEA0;
            }
          }
        }
        else
        {
          if ( a1 == 64259 )
            return L"ffi";
          if ( a1 > 0x33DBu )
          {
            switch ( a1 )
            {
              case 0x33DCu:
                return L"Sv";
              case 0x33DDu:
                return L"Wb";
              case 0xFB00u:
                return L"ff";
              case 0xFB01u:
                return L"fi";
              case 0xFB02u:
                return L"fl";
            }
          }
          else
          {
            switch ( a1 )
            {
              case 0x33DBu:
                return L"sr";
              case 0x33D1u:
                return L"ln";
              case 0x33D3u:
                return L"lx";
              case 0x33D4u:
                return L"mb";
              case 0x33D7u:
                return L"PH";
              case 0x33DAu:
                return L"PR";
            }
          }
        }
        return 0LL;
      }
      switch ( a1 )
      {
        case 0xFB2Bu:
          result = (const wchar_t *)&unk_1802DDEE8;
          break;
        case 0xFB2Cu:
          result = (const wchar_t *)&unk_1802DDEE0;
          break;
        case 0xFB2Du:
          result = (const wchar_t *)&unk_1802DDEF8;
          break;
        case 0xFB2Eu:
          result = (const wchar_t *)&unk_1802DDEF0;
          break;
        case 0xFB2Fu:
          result = (const wchar_t *)&unk_1802DDF08;
          break;
        case 0xFB30u:
          result = (const wchar_t *)&unk_1802DDF00;
          break;
        case 0xFB31u:
          result = (const wchar_t *)&unk_1802DDF18;
          break;
        case 0xFB32u:
          result = (const wchar_t *)&unk_1802DDF10;
          break;
        case 0xFB33u:
          result = (const wchar_t *)&unk_1802DDF28;
          break;
        case 0xFB34u:
          result = (const wchar_t *)&unk_1802DDF20;
          break;
        case 0xFB35u:
          result = (const wchar_t *)&unk_1802DDF38;
          break;
        case 0xFB36u:
          result = (const wchar_t *)&unk_1802DDF30;
          break;
        case 0xFB38u:
          result = (const wchar_t *)&unk_1802DDF48;
          break;
        case 0xFB39u:
          result = (const wchar_t *)&unk_1802DDF40;
          break;
        case 0xFB3Au:
          result = (const wchar_t *)&unk_1802DDF58;
          break;
        case 0xFB3Bu:
          result = (const wchar_t *)&unk_1802DDF50;
          break;
        case 0xFB3Cu:
          result = (const wchar_t *)&unk_1802DDF68;
          break;
        case 0xFB3Eu:
          result = (const wchar_t *)&unk_1802DDF60;
          break;
        case 0xFB40u:
          result = (const wchar_t *)&unk_1802DDF78;
          break;
        case 0xFB41u:
          result = (const wchar_t *)&unk_1802DDF70;
          break;
        case 0xFB43u:
          result = (const wchar_t *)&unk_1802DDF88;
          break;
        default:
          return 0LL;
      }
      return result;
    }
    if ( a1 <= 0xFBF5u )
    {
      if ( a1 != 64501 )
      {
        if ( a1 <= 0xFBEAu )
        {
          if ( a1 != 64490 )
          {
            if ( a1 > 0xFB4Bu )
            {
              switch ( a1 )
              {
                case 0xFB4Cu:
                  return (const wchar_t *)&unk_1802DDFC8;
                case 0xFB4Du:
                  return (const wchar_t *)&unk_1802DDFC0;
                case 0xFB4Eu:
                  return (const wchar_t *)&unk_1802DDFD8;
                case 0xFB4Fu:
                  return (const wchar_t *)&unk_1802DDFD0;
              }
            }
            else
            {
              switch ( a1 )
              {
                case 0xFB4Bu:
                  return (const wchar_t *)&unk_1802DDFB0;
                case 0xFB46u:
                  return (const wchar_t *)&unk_1802DDF98;
                case 0xFB47u:
                  return (const wchar_t *)&unk_1802DDF90;
                case 0xFB48u:
                  return (const wchar_t *)&unk_1802DDFA8;
                case 0xFB49u:
                  return (const wchar_t *)&unk_1802DDFA0;
                case 0xFB4Au:
                  return (const wchar_t *)&unk_1802DDFB8;
              }
            }
            return 0LL;
          }
          return (const wchar_t *)&unk_1802DDFE8;
        }
        if ( a1 <= 0xFBF0u )
        {
          if ( a1 != 64496 )
          {
            if ( a1 != 64491 )
            {
              if ( a1 == 64492 || a1 == 64493 )
                return (const wchar_t *)&unk_1802DDFE0;
              if ( (unsigned int)a1 - 64494 <= 1 )
                return (const wchar_t *)&unk_1802DDFF8;
              return 0LL;
            }
            return (const wchar_t *)&unk_1802DDFE8;
          }
          return (const wchar_t *)&unk_1802DDFF0;
        }
        if ( a1 == 64497 )
          return (const wchar_t *)&unk_1802DDFF0;
        if ( a1 == 64498 || a1 == 64499 )
          return (const wchar_t *)&unk_1802DE008;
        if ( a1 != 64500 )
          return 0LL;
      }
      return (const wchar_t *)&unk_1802DE000;
    }
    if ( a1 > 0xFC04u )
    {
      if ( a1 > 0xFC0Au )
      {
        switch ( a1 )
        {
          case 0xFC0Bu:
            return (const wchar_t *)&unk_1802DE078;
          case 0xFC0Cu:
            return (const wchar_t *)&unk_1802DE070;
          case 0xFC0Du:
            return (const wchar_t *)&unk_1802DE088;
          case 0xFC0Eu:
            return (const wchar_t *)&unk_1802DE080;
        }
      }
      else
      {
        switch ( a1 )
        {
          case 0xFC0Au:
            return (const wchar_t *)&unk_1802DE060;
          case 0xFC05u:
            return (const wchar_t *)&unk_1802DE048;
          case 0xFC06u:
            return (const wchar_t *)&unk_1802DE040;
          case 0xFC07u:
            return (const wchar_t *)&unk_1802DE058;
          case 0xFC08u:
            return (const wchar_t *)&unk_1802DE050;
          case 0xFC09u:
            return (const wchar_t *)&unk_1802DE068;
        }
      }
      return 0LL;
    }
    if ( a1 == 64516 )
      return (const wchar_t *)&unk_1802DE030;
    if ( a1 > 0xFBFBu )
    {
      if ( a1 == 64512 )
        return (const wchar_t *)&unk_1802DE028;
      if ( a1 == 64513 )
        return (const wchar_t *)&unk_1802DE020;
      v2 = a1 - 64514;
      if ( a1 == 64514 )
        return (const wchar_t *)&unk_1802DE038;
    }
    else
    {
      if ( a1 == 64507 )
        return (const wchar_t *)&unk_1802DE010;
      if ( a1 == 64502 || a1 == 64503 || a1 == 64504 )
        return (const wchar_t *)&unk_1802DE018;
      v2 = a1 - 64505;
      if ( a1 == 64505 )
        return (const wchar_t *)&unk_1802DE010;
    }
    if ( v2 != 1 )
      return 0LL;
    return (const wchar_t *)&unk_1802DE010;
  }
  if ( a1 == 13264 )
    return L"lm";
  if ( a1 <= 0x1B08u )
  {
    if ( a1 == 6920 )
      return (const wchar_t *)"\a\x1B5\x1B";
    if ( a1 > 0xF5Cu )
    {
      if ( a1 > 0x146Cu )
      {
        if ( a1 > 0x1526u )
        {
          if ( a1 > 0x157Eu )
          {
            switch ( a1 )
            {
              case 0x158Eu:
                return (const wchar_t *)&unk_1802DDB60;
              case 0x166Fu:
                return (const wchar_t *)&unk_1802DDB78;
              case 0x1670u:
                return (const wchar_t *)&unk_1802DDB70;
              case 0x1B06u:
                return (const wchar_t *)&unk_1802DDB88;
            }
          }
          else
          {
            switch ( a1 )
            {
              case 0x157Eu:
                return (const wchar_t *)&unk_1802DDB68;
              case 0x1527u:
                return (const wchar_t *)&unk_1802DDB30;
              case 0x1542u:
                return (const wchar_t *)&unk_1802DDB48;
              case 0x1545u:
                return (const wchar_t *)&unk_1802DDB40;
              case 0x1553u:
                return (const wchar_t *)&unk_1802DDB58;
              case 0x1554u:
                return (const wchar_t *)&unk_1802DDB50;
            }
          }
        }
        else
        {
          if ( a1 == 5414 )
            return (const wchar_t *)&unk_1802DDB38;
          if ( a1 > 0x14C1u )
          {
            switch ( a1 )
            {
              case 0x14D3u:
                return (const wchar_t *)&unk_1802DDB18;
              case 0x14D4u:
                return (const wchar_t *)&unk_1802DDB10;
              case 0x14EDu:
                return (const wchar_t *)&unk_1802DDB28;
              case 0x14EEu:
                return (const wchar_t *)&unk_1802DDB20;
            }
          }
          else
          {
            switch ( a1 )
            {
              case 0x14C1u:
                return (const wchar_t *)&unk_1802DDB00;
              case 0x1489u:
                return (const wchar_t *)&unk_1802DDAE8;
              case 0x148Au:
                return (const wchar_t *)&unk_1802DDAE0;
              case 0x14A3u:
                return (const wchar_t *)&unk_1802DDAF8;
              case 0x14A4u:
                return (const wchar_t *)&unk_1802DDAF0;
              case 0x14C0u:
                return (const wchar_t *)&unk_1802DDB08;
            }
          }
        }
      }
      else
      {
        if ( a1 == 5228 )
          return (const wchar_t *)&unk_1802DDAD0;
        if ( a1 > 0xFA2u )
        {
          if ( a1 > 0x142Fu )
          {
            switch ( a1 )
            {
              case 0x1430u:
                return (const wchar_t *)&unk_1802DDAB0;
              case 0x144Cu:
                return (const wchar_t *)&unk_1802DDAC8;
              case 0x144Du:
                return (const wchar_t *)&unk_1802DDAC0;
              case 0x146Bu:
                return (const wchar_t *)&unk_1802DDAD8;
            }
          }
          else
          {
            switch ( a1 )
            {
              case 0x142Fu:
                return (const wchar_t *)&unk_1802DDAB8;
              case 0xFA7u:
                return (const wchar_t *)&unk_1802DDA80;
              case 0xFACu:
                return (const wchar_t *)&unk_1802DDA98;
              case 0xFB9u:
                return (const wchar_t *)&unk_1802DDA90;
              case 0x1401u:
                return (const wchar_t *)&unk_1802DDAA8;
              case 0x1402u:
                return (const wchar_t *)&unk_1802DDAA0;
            }
          }
        }
        else
        {
          if ( a1 == 4002 )
            return (const wchar_t *)&unk_1802DDA88;
          if ( a1 > 0xF78u )
          {
            switch ( a1 )
            {
              case 0xF79u:
                return (const wchar_t *)&unk_1802DDA68;
              case 0xF81u:
                return (const wchar_t *)&unk_1802DDA60;
              case 0xF93u:
                return (const wchar_t *)&unk_1802DDA78;
              case 0xF9Du:
                return (const wchar_t *)&unk_1802DDA70;
            }
          }
          else
          {
            switch ( a1 )
            {
              case 0xF78u:
                return (const wchar_t *)&unk_1802DDA50;
              case 0xF69u:
                return (const wchar_t *)&unk_1802DDA38;
              case 0xF73u:
                return (const wchar_t *)&unk_1802DDA30;
              case 0xF75u:
                return (const wchar_t *)&unk_1802DDA48;
              case 0xF76u:
                return (const wchar_t *)&unk_1802DDA40;
              case 0xF77u:
                return (const wchar_t *)&unk_1802DDA58;
            }
          }
        }
      }
      return 0LL;
    }
    if ( a1 == 3932 )
      return (const wchar_t *)&unk_1802DDA20;
    if ( a1 <= 0x1F3u )
    {
      if ( a1 == 499 )
        return L"dz";
      if ( a1 > 0x1C6u )
      {
        if ( a1 > 0x1CCu )
        {
          switch ( a1 )
          {
            case 0x1E2u:
              return (const wchar_t *)&unk_1802DD94C;
            case 0x1E3u:
              return (const wchar_t *)&unk_1802DD964;
            case 0x1F1u:
              return L"DZ";
            case 0x1F2u:
              return L"Dz";
          }
        }
        else
        {
          switch ( a1 )
          {
            case 0x1CCu:
              return L"nj";
            case 0x1C7u:
              return L"LJ";
            case 0x1C8u:
              return L"Lj";
            case 0x1C9u:
              return L"lj";
            case 0x1CAu:
              return L"NJ";
            case 0x1CBu:
              return L"Nj";
          }
        }
        return 0LL;
      }
      if ( a1 == 454 )
        return aD_1;
      if ( a1 > 0x132u )
      {
        switch ( a1 )
        {
          case 0x133u:
            return L"ij";
          case 0x152u:
            return L"OE";
          case 0x153u:
            return L"oe";
          case 0x1C4u:
            return aD_4;
          case 0x1C5u:
            return aD_2;
        }
        return 0LL;
      }
      if ( a1 == 306 )
        return L"IJ";
      if ( a1 != 198 )
      {
        if ( a1 == 222 )
          return L"TH";
        if ( a1 == 223 )
          return L"ss";
        if ( a1 != 230 )
        {
          if ( a1 == 254 )
            return L"th";
          return 0LL;
        }
        return L"ae";
      }
      return L"AE";
    }
    if ( a1 <= 0x5F1u )
    {
      if ( a1 == 1521 )
        return (const wchar_t *)&unk_1802DD9D4;
      if ( a1 <= 0x2AAu )
      {
        switch ( a1 )
        {
          case 0x2AAu:
            return L"ls";
          case 0x1FCu:
            return (const wchar_t *)&unk_1802DD984;
          case 0x1FDu:
            return (const wchar_t *)&unk_1802DD97C;
          case 0x238u:
            return L"Db";
          case 0x239u:
            return L"Qp";
          case 0x2A9u:
            return L"fn";
        }
        return 0LL;
      }
      if ( a1 == 683 )
        return L"lz";
      if ( a1 != 901 )
      {
        if ( a1 == 1415 )
          return (const wchar_t *)&unk_1802DD9C4;
        if ( a1 == 1520 )
          return (const wchar_t *)&unk_1802DD9BC;
        return 0LL;
      }
      return (const wchar_t *)&unk_1802DD9AC;
    }
    if ( a1 > 0x6D7u )
    {
      switch ( a1 )
      {
        case 0xF43u:
          return (const wchar_t *)&unk_1802DDA00;
        case 0xF4Du:
          return (const wchar_t *)&unk_1802DDA18;
        case 0xF52u:
          return (const wchar_t *)&unk_1802DDA10;
        case 0xF57u:
          return (const wchar_t *)&unk_1802DDA28;
      }
      return 0LL;
    }
    switch ( a1 )
    {
      case 0x6D7u:
        return (const wchar_t *)&unk_1802DDA08;
      case 0x5F2u:
        return (const wchar_t *)&unk_1802DD9CC;
      case 0x675u:
        return (const wchar_t *)&unk_1802DD9E4;
      case 0x676u:
        return (const wchar_t *)&unk_1802DD9DC;
      case 0x678u:
        return (const wchar_t *)&unk_1802DD9F8;
      case 0x6D6u:
        return (const wchar_t *)&unk_1802DD9F0;
    }
    return 0LL;
  }
  if ( a1 <= 0x3399u )
  {
    if ( a1 == 13209 )
      return L"fm";
    if ( a1 > 0x3378u )
    {
      if ( a1 > 0x338Au )
      {
        if ( a1 > 0x3390u )
        {
          switch ( a1 )
          {
            case 0x3395u:
              return (const wchar_t *)&unk_1802DDCA0;
            case 0x3396u:
              return aM;
            case 0x3397u:
              return aD_0;
            case 0x3398u:
              return aK_0;
          }
        }
        else
        {
          switch ( a1 )
          {
            case 0x3390u:
              return L"Hz";
            case 0x338Bu:
              return L"nF";
            case 0x338Cu:
              return (const wchar_t *)&unk_1802DDC88;
            case 0x338Du:
              return (const wchar_t *)&unk_1802DDC80;
            case 0x338Eu:
              return L"mg";
            case 0x338Fu:
              return L"kg";
          }
        }
      }
      else
      {
        if ( a1 == 13194 )
          return L"pF";
        if ( a1 > 0x3383u )
        {
          switch ( a1 )
          {
            case 0x3384u:
              return L"kA";
            case 0x3385u:
              return L"KB";
            case 0x3386u:
              return L"MB";
            case 0x3387u:
              return L"GB";
          }
        }
        else
        {
          switch ( a1 )
          {
            case 0x3383u:
              return L"mA";
            case 0x3379u:
              return aDm_0;
            case 0x337Au:
              return L"IU";
            case 0x3380u:
              return L"pA";
            case 0x3381u:
              return L"nA";
            case 0x3382u:
              return (const wchar_t *)&unk_1802DDC48;
          }
        }
      }
      return 0LL;
    }
    if ( a1 == 13176 )
      return aDm;
    if ( a1 > 0x1D46u )
    {
      if ( a1 > 0x3372u )
      {
        switch ( a1 )
        {
          case 0x3373u:
            return L"AU";
          case 0x3375u:
            return L"oV";
          case 0x3376u:
            return L"pc";
          case 0x3377u:
            return L"dm";
        }
        return 0LL;
      }
      if ( a1 == 13170 )
        return L"da";
      if ( a1 != 8174 )
      {
        switch ( a1 )
        {
          case 0x309Fu:
            return (const wchar_t *)&unk_1802DDBD8;
          case 0x30FFu:
            return (const wchar_t *)&unk_1802DDBD0;
          case 0x32CCu:
            return L"Hg";
          case 0x32CEu:
            return L"eV";
        }
        return 0LL;
      }
      return (const wchar_t *)&unk_1802DD9AC;
    }
    if ( a1 == 7494 )
      return L"ae";
    if ( a1 <= 0x1B40u )
    {
      switch ( a1 )
      {
        case 0x1B40u:
          return (const wchar_t *)">\x1B5\x1B";
        case 0x1B0Au:
          return (const wchar_t *)"\t\x1B5\x1B";
        case 0x1B0Cu:
          return (const wchar_t *)"\v\x1B5\x1B";
        case 0x1B12u:
          return (const wchar_t *)&unk_1802DDBA8;
        case 0x1B3Bu:
          return (const wchar_t *)":\x1B5\x1B";
        case 0x1B3Du:
          return (const wchar_t *)"<\x1B5\x1B";
      }
      return 0LL;
    }
    switch ( a1 )
    {
      case 0x1B41u:
        return (const wchar_t *)"?\x1B5\x1B";
      case 0x1B43u:
        return (const wchar_t *)"B\x1B5\x1B";
      case 0x1D01u:
        return L"AE";
      case 0x1D02u:
        return L"ae";
      case 0x1D2Du:
        return L"AE";
    }
    return 0LL;
  }
  switch ( a1 )
  {
    case 0x339Au:
      result = L"nm";
      break;
    case 0x339Bu:
      result = (const wchar_t *)&unk_1802DDCD0;
      break;
    case 0x339Cu:
      result = L"mm";
      break;
    case 0x339Du:
      result = L"cm";
      break;
    case 0x339Eu:
      result = L"km";
      break;
    case 0x339Fu:
      result = aMm;
      break;
    case 0x33A0u:
      result = aCm_0;
      break;
    case 0x33A1u:
      result = aM_2;
      break;
    case 0x33A2u:
      result = aKm_0;
      break;
    case 0x33A3u:
      result = aMm_1;
      break;
    case 0x33A4u:
      result = aCm;
      break;
    case 0x33A5u:
      result = aM_0;
      break;
    case 0x33A6u:
      result = aKm_2;
      break;
    case 0x33A9u:
      result = L"Pa";
      break;
    case 0x33B0u:
      result = L"ps";
      break;
    case 0x33B1u:
      result = L"ns";
      break;
    case 0x33B2u:
      result = (const wchar_t *)&unk_1802DDD40;
      break;
    case 0x33B3u:
      result = L"ms";
      break;
    case 0x33B4u:
      result = L"pV";
      break;
    case 0x33B5u:
      result = L"nV";
      break;
    case 0x33B6u:
      result = (const wchar_t *)&unk_1802DDD60;
      break;
    case 0x33B7u:
      result = L"mV";
      break;
    case 0x33B8u:
      result = L"kV";
      break;
    case 0x33B9u:
      result = L"MV";
      break;
    case 0x33BAu:
      result = L"pW";
      break;
    case 0x33BBu:
      result = L"nW";
      break;
    case 0x33BCu:
      result = (const wchar_t *)&unk_1802DDD90;
      break;
    case 0x33BDu:
      result = L"mW";
      break;
    case 0x33BEu:
      result = L"kW";
      break;
    case 0x33BFu:
      result = L"MW";
      break;
    case 0x33C0u:
      result = aK;
      break;
    case 0x33C1u:
      result = aM_1;
      break;
    case 0x33C3u:
      result = L"Bq";
      break;
    case 0x33C4u:
      result = L"cc";
      break;
    case 0x33C5u:
      result = L"cd";
      break;
    case 0x33C8u:
      result = L"dB";
      break;
    case 0x33C9u:
      result = L"Gy";
      break;
    case 0x33CAu:
      result = L"ha";
      break;
    case 0x33CBu:
      result = L"HP";
      break;
    case 0x33CCu:
      result = L"in";
      break;
    case 0x33CDu:
      result = L"KK";
      break;
    case 0x33CEu:
      result = L"KM";
      break;
    case 0x33CFu:
      result = L"kt";
      break;
    default:
      return 0LL;
  }
  return result;
}
