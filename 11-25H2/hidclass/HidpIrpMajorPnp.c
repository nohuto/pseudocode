/*
 * XREFs of HidpIrpMajorPnp @ 0x18003CB34
 * Callers:
 *     HidpMajorHandler @ 0x180005EE0 (HidpMajorHandler.c)
 * Callees:
 *     HidpPdoPnp @ 0x18003CB58 (HidpPdoPnp.c)
 *     HidpFdoPnp @ 0x18003D678 (HidpFdoPnp.c)
 */

__int64 __fastcall HidpIrpMajorPnp(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 24) )
    return HidpPdoPnp();
  else
    return HidpFdoPnp();
}
