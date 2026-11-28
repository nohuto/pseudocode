/*
 * XREFs of ?CalculateHashKey@@YA_K_KPEBEI@Z @ 0x1800BC578
 * Callers:
 *     ?GetIcon@CIconCache@@QEAAJHHPEAPEAUHBITMAP__@@@Z @ 0x1800BD0D0 (-GetIcon@CIconCache@@QEAAJHHPEAPEAUHBITMAP__@@@Z.c)
 *     ?_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z @ 0x1800BD5F8 (-_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z.c)
 *     ?GetIconLocation@CPropertyThumbnailHandler@@UEAAJIPEAGIPEAHPEAI@Z @ 0x180347220 (-GetIconLocation@CPropertyThumbnailHandler@@UEAAJIPEAGIPEAHPEAI@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall CalculateHashKey(unsigned __int64 a1, const unsigned __int8 *a2, unsigned int a3)
{
  __int64 v3; // r9
  __int64 v4; // r8

  if ( a3 )
  {
    v3 = a3;
    do
    {
      v4 = *a2++ + (a1 >> 2) + 2080 * a1;
      a1 ^= v4;
      --v3;
    }
    while ( v3 );
  }
  return a1;
}
