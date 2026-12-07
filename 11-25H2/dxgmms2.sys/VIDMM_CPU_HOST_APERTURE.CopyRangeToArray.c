/*
 * XREFs of ?CopyRangeToArray@VIDMM_CPU_HOST_APERTURE@@AEBAXPEAI_KPEBUVIDMM_CPU_HOST_APERTURE_RANGE@@@Z
 * Callers:
 *     ?MapRange@VIDMM_CPU_HOST_APERTURE@@QEAAJPEAUVIDMM_CPU_HOST_APERTURE_RANGE@@PEAUVIDMM_PHYSICAL_ALLOC@@_K2@Z
 * Callees:
 *     <none>
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_CPU_HOST_APERTURE::CopyRangeToArray(
        VIDMM_CPU_HOST_APERTURE *this,
        unsigned int *a2,
        __int64 a3,
        const struct VIDMM_CPU_HOST_APERTURE_RANGE *a4)
{
  const struct VIDMM_CPU_HOST_APERTURE_RANGE *v4; // r10
  unsigned int *v5; // r11
  VIDMM_CPU_HOST_APERTURE *v6; // r9
  unsigned int v7; // eax
  int v8; // r8d

  v4 = a4;
  v5 = &a2[a3];
  v6 = this;
  v7 = *((_DWORD *)v4 + 6);
  v8 = *((_DWORD *)v4 + 7);
  while ( 1 )
  {
    if ( a2 == v5 )
    {
      g_DxgMmsBugcheckExportIndex = 1;
      v7 = WdLogSingleEntry5(0LL, 270LL, 47LL, (__int64)v6, (__int64)v4, 0LL);
      WdLogGlobalForLineNumber = 195;
    }
    *a2 = v7;
    if ( v7 == v8 )
    {
      break;
    }
    ++a2;
    v7 = *(_DWORD *)(*((_QWORD *)v6 + 5) + 4LL * v7);
  }
}
