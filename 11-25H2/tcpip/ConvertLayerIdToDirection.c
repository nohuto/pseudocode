/*
 * XREFs of ConvertLayerIdToDirection @ 0x1400E0AC0
 * Callers:
 *     IndicateAleSuccessAudit @ 0x1400DF5D4 (IndicateAleSuccessAudit.c)
 * Callees:
 *     <none>
 */

void __fastcall ConvertLayerIdToDirection(__int64 a1, _DWORD *a2)
{
  if ( a1 != 84 )
  {
    switch ( a1 )
    {
      case 0LL:
      case 1LL:
      case 2LL:
      case 3LL:
      case 12LL:
      case 13LL:
      case 14LL:
      case 15LL:
      case 28LL:
      case 30LL:
      case 40LL:
      case 42LL:
      case 44LL:
      case 46LL:
      case 56LL:
      case 58LL:
      case 78LL:
      case 80LL:
      case 83LL:
        break;
      case 4LL:
      case 6LL:
      case 16LL:
      case 18LL:
      case 32LL:
      case 34LL:
      case 48LL:
      case 50LL:
      case 57LL:
      case 59LL:
      case 79LL:
      case 81LL:
      case 85LL:
      case 86LL:
        *a2 = 14593;
        return;
      case 8LL:
      case 9LL:
      case 10LL:
      case 11LL:
        *a2 = 14594;
        return;
      case 20LL:
      case 22LL:
      case 24LL:
      case 26LL:
      case 36LL:
      case 38LL:
      case 52LL:
      case 54LL:
      case 62LL:
      case 63LL:
      case 64LL:
      case 65LL:
      case 66LL:
      case 67LL:
      case 68LL:
      case 69LL:
      case 70LL:
      case 71LL:
        *a2 = 14595;
        return;
      case 72LL:
      case 74LL:
      case 75LL:
        *a2 = 14641;
        return;
      case 73LL:
      case 76LL:
      case 77LL:
        *a2 = 14642;
        return;
      default:
        __fastfail(0x25u);
    }
  }
  *a2 = 14592;
}
