/*
 * XREFs of USBPORT_DoesEndpointRequireClearTtBufferRequestOnTransferCancel @ 0x1800270D0
 * Callers:
 *     USBPORT_OpenEndpoint @ 0x18000E62C (USBPORT_OpenEndpoint.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 */

bool __fastcall USBPORT_DoesEndpointRequireClearTtBufferRequestOnTransferCancel(__int64 a1, __int64 a2, __int64 a3)
{
  int *v3; // rsi
  int v6; // eax
  bool result; // al
  __int64 v8; // rax

  v3 = *(int **)(a1 + 64);
  USBPORT_AssertSig((ULONG_PTR)v3, *v3, 0x4F444648u);
  result = 0;
  if ( (*(_DWORD *)(a3 + 32) & 2) == 0 && (v3[330] & 0x10) != 0 )
  {
    v6 = *(_DWORD *)(a3 + 444);
    if ( v6 )
    {
      if ( v6 != 3 )
      {
        v8 = *(_QWORD *)(a3 + 64);
        if ( v8 )
        {
          if ( (*(_DWORD *)(v8 + 84) & 2) == 0 && (*(_WORD *)(a2 + 140) != 1102 || *(_WORD *)(a2 + 142) != 12304) )
            return 1;
        }
      }
    }
  }
  return result;
}
