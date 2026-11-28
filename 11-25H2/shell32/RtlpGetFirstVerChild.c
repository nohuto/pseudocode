/*
 * XREFs of RtlpGetFirstVerChild @ 0x18029443C
 * Callers:
 *     ?RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z @ 0x180293B48 (-RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z.c)
 *     RtlpFindNamedVerChild @ 0x18029412C (RtlpFindNamedVerChild.c)
 * Callees:
 *     RtlpCheckBounds @ 0x180294078 (RtlpCheckBounds.c)
 *     RtlpDetermineVersionResourceValueLengthInBytes @ 0x1802940B4 (RtlpDetermineVersionResourceValueLengthInBytes.c)
 *     RtlpUntrustedStringLengthW @ 0x180294544 (RtlpUntrustedStringLengthW.c)
 */

__int64 __fastcall RtlpGetFirstVerChild(unsigned __int16 *a1, unsigned __int64 a2)
{
  unsigned int v2; // ebp
  __int64 v5; // r11
  __int64 v6; // rax
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rax
  BOOL v9; // eax
  __int64 v10; // rcx

  v2 = *a1;
  if ( RtlpCheckBounds(a2, 8uLL, (unsigned __int64)a1, *a1) )
  {
    v6 = RtlpUntrustedStringLengthW(a2 + 6, a1, v2);
    if ( v6 )
    {
      v7 = (a2 + 11 + 2 * v6) & 0xFFFFFFFFFFFFFFFCuLL;
      v8 = RtlpDetermineVersionResourceValueLengthInBytes(a1, a2, v7);
      v9 = RtlpCheckBounds((v8 + v7 + 3) & 0xFFFFFFFFFFFFFFFCuLL, 8uLL, (unsigned __int64)a1, v2);
      return v10 & -(__int64)v9;
    }
  }
  return v5;
}
