/*
 * XREFs of ExpressProcessAriCapability @ 0x14005C6FC
 * Callers:
 *     ExpressProcessExtendedPortCapabilities @ 0x1400506D0 (ExpressProcessExtendedPortCapabilities.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 *     ExpressBridgeRequestAriEnable @ 0x14005B498 (ExpressBridgeRequestAriEnable.c)
 */

char __fastcall ExpressProcessAriCapability(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0LL;
  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 )
  {
    if ( *(_BYTE *)(v2 + 86) )
    {
      v3 = *(_QWORD *)(a1 + 8);
      if ( !_bittest64((const signed __int64 *)(v3 + 1712), 0x31u) )
      {
        PciReadDeviceConfig(v3, (unsigned __int8 *)&v5, *(unsigned __int16 *)(a1 + 260), 8u);
        LOBYTE(v2) = ExpressBridgeRequestAriEnable(*(_QWORD *)(a1 + 32), 1);
        if ( (_BYTE)v2 )
        {
          _InterlockedOr64((volatile signed __int64 *)(*(_QWORD *)(a1 + 8) + 1688LL), 0x400000uLL);
          v2 = *(_QWORD *)(a1 + 8);
          *(_DWORD *)(v2 + 2312) = HIBYTE(WORD2(v5));
        }
      }
    }
  }
  return v2;
}
