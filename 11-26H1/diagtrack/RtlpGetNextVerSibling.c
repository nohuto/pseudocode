/*
 * XREFs of RtlpGetNextVerSibling @ 0x180020170
 * Callers:
 *     ?RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z @ 0x18001FBB8 (-RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z.c)
 * Callees:
 *     RtlpCheckBounds @ 0x1800201D0 (RtlpCheckBounds.c)
 */

__int64 __fastcall RtlpGetNextVerSibling(__int64 a1, unsigned __int16 *a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r11
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // r11
  unsigned __int16 *v9; // r8

  if ( (unsigned int)RtlpCheckBounds(a2, 8LL, a1) )
  {
    v6 = RtlpCheckBounds(((unsigned __int64)a2 + *a2 + 3) & 0xFFFFFFFFFFFFFFFCuLL, v3, v4);
    if ( a2 == v9 )
    {
      if ( v6 )
        return v8;
      return v7;
    }
    else
    {
      return v7 & -(__int64)(v6 != 0);
    }
  }
  return v5;
}
