/*
 * XREFs of RtlpGetNextVerSibling @ 0x180294E84
 * Callers:
 *     ?RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z @ 0x1802944E8 (-RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z.c)
 *     RtlpFindNamedVerChild @ 0x180294ACC (RtlpFindNamedVerChild.c)
 * Callees:
 *     RtlpCheckBounds @ 0x180294A18 (RtlpCheckBounds.c)
 */

__int64 __fastcall RtlpGetNextVerSibling(unsigned __int16 *a1, unsigned __int16 *a2)
{
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // r9
  __int64 v6; // r11
  BOOL v7; // eax
  __int64 v8; // rcx
  __int64 v9; // r11
  unsigned __int16 *v10; // r8

  if ( RtlpCheckBounds((unsigned __int64)a2, 8uLL, (unsigned __int64)a1, *a1) )
  {
    v7 = RtlpCheckBounds(((unsigned __int64)a2 + *a2 + 3) & 0xFFFFFFFFFFFFFFFCuLL, v3, v4, v5);
    if ( a2 == v10 )
    {
      if ( v7 )
        return v9;
      return v8;
    }
    else
    {
      return v8 & -(__int64)v7;
    }
  }
  return v6;
}
