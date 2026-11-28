/*
 * XREFs of ExpressUpdateReceiveLaneExitLatency @ 0x14007F550
 * Callers:
 *     ExpressBridgeInitializeLinkPowerManagement @ 0x140050CF8 (ExpressBridgeInitializeLinkPowerManagement.c)
 *     ExpressBridgeProcessLinkForPowerManagement @ 0x140078BA4 (ExpressBridgeProcessLinkForPowerManagement.c)
 *     ExpressPortInitializeLinkPowerManagement @ 0x14007F448 (ExpressPortInitializeLinkPowerManagement.c)
 * Callees:
 *     <none>
 */

void __fastcall ExpressUpdateReceiveLaneExitLatency(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 32) )
  {
    if ( ((*(_DWORD *)(a1 + 12) >> 12) & 7) != 0 )
    {
      switch ( (*(_DWORD *)(a1 + 12) >> 12) & 7 )
      {
        case 1:
          *(_DWORD *)(a1 + 36) = 64;
          *(_DWORD *)(a1 + 40) = 128;
          break;
        case 2:
          *(_DWORD *)(a1 + 36) = 128;
          *(_DWORD *)(a1 + 40) = 256;
          break;
        case 3:
          *(_DWORD *)(a1 + 36) = 256;
          *(_DWORD *)(a1 + 40) = 512;
          break;
        case 4:
          *(_DWORD *)(a1 + 36) = 512;
          *(_DWORD *)(a1 + 40) = 1000;
          break;
        case 5:
          *(_DWORD *)(a1 + 36) = 1000;
          *(_DWORD *)(a1 + 40) = 2000;
          break;
        case 6:
          *(_DWORD *)(a1 + 36) = 2000;
          *(_DWORD *)(a1 + 40) = 4000;
          break;
        case 7:
          *(_DWORD *)(a1 + 36) = 4000;
          *(_DWORD *)(a1 + 40) = 8000;
          break;
      }
    }
    else
    {
      *(_DWORD *)(a1 + 36) = 0;
      *(_DWORD *)(a1 + 40) = 64;
    }
  }
  if ( *(_BYTE *)(a1 + 33) )
  {
    if ( ((*(_DWORD *)(a1 + 12) >> 15) & 7) != 0 )
    {
      switch ( (*(_DWORD *)(a1 + 12) >> 15) & 7 )
      {
        case 1:
          *(_DWORD *)(a1 + 44) = 1000;
          *(_DWORD *)(a1 + 48) = 2000;
          break;
        case 2:
          *(_DWORD *)(a1 + 44) = 2000;
          *(_DWORD *)(a1 + 48) = 4000;
          break;
        case 3:
          *(_DWORD *)(a1 + 44) = 4000;
          *(_DWORD *)(a1 + 48) = 8000;
          break;
        case 4:
          *(_DWORD *)(a1 + 44) = 8000;
          *(_DWORD *)(a1 + 48) = 16000;
          break;
        case 5:
          *(_DWORD *)(a1 + 44) = 16000;
          *(_DWORD *)(a1 + 48) = 32000;
          break;
        case 6:
          *(_DWORD *)(a1 + 44) = 32000;
          *(_DWORD *)(a1 + 48) = 64000;
          break;
        case 7:
          *(_DWORD *)(a1 + 44) = 64000;
          *(_DWORD *)(a1 + 48) = 128000;
          break;
      }
    }
    else
    {
      *(_DWORD *)(a1 + 44) = 0;
      *(_DWORD *)(a1 + 48) = 1000;
    }
  }
}
