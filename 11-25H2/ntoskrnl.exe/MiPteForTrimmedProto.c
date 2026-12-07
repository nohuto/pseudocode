/*
 * XREFs of MiPteForTrimmedProto
 * Callers:
 *     MiWsleFlush
 * Callees:
 *     MiClonePteReadonly
 *     MiGetWsleContents
 *     MiGetWsleProtection
 *     MiMakePrototypePteDirect
 *     MiMakePrototypePteVadLookup
 */

unsigned __int64 __fastcall MiPteForTrimmedProto(__int64 a1, unsigned __int64 a2, char a3)
{
  unsigned __int8 WsleContents; // al
  unsigned __int64 v6; // r11
  int WsleProtection; // eax
  unsigned __int64 v8; // r11
  __int64 v9; // rdx
  __int64 PrototypePteDirect; // r8
  __int64 v11; // r9
  unsigned __int64 v12; // r10

  WsleContents = MiGetWsleContents(a1, a2);
  WsleProtection = MiGetWsleProtection(v6, WsleContents);
  if ( WsleProtection )
  {
    return MiMakePrototypePteVadLookup(WsleProtection);
  }
  PrototypePteDirect = MiMakePrototypePteDirect(*(_QWORD *)(48
                                                          * ((*(_QWORD *)(((v8 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) >> 12) & 0xFFFFFFFFFFLL)
                                                          - 0x220000000000LL
                                                          + 8) | 0x8000000000000000uLL);
  if ( (v9 & 0x800) == 0 && (v9 & 0x200) == 0 && v9 < 0 && (*(_DWORD *)(a1 + 184) & 0xF) != 0 )
  {
    PrototypePteDirect |= 8uLL;
  }
  if ( (*(_QWORD *)(v11 + 40) & 0x10000000000LL) == 0 && *(__int64 *)(v11 + 8) > 0 )
  {
    return PrototypePteDirect | 0x800;
  }
  if ( (a3 & 2) != 0 && MiClonePteReadonly(v12) )
  {
    return PrototypePteDirect | 8;
  }
  return PrototypePteDirect;
}
