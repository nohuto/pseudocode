/*
 * XREFs of StartLoadingFonts @ 0x140064E04
 * Callers:
 *     WinMain @ 0x14005AAA0 (WinMain.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 */

__int64 StartLoadingFonts()
{
  ULONG v0; // ebx
  int v1; // eax
  int v2; // edi

  v0 = 0;
  v1 = TpSimpleTryPost((PTP_SIMPLE_CALLBACK)FontLoaderWorkerCallback, 0LL, 0LL);
  v2 = v1;
  if ( v1 < 0 )
  {
    v0 = RtlNtStatusToDosError(v1);
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, (__int64)&WPP_dee1fec175ed3bc1a62ebb36f32fb4e0_Traceguids, v2);
    }
  }
  return v0;
}
