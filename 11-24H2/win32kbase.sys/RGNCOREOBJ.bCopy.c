/*
 * XREFs of ?bCopy@RGNCOREOBJ@@QEAA_NAEBV1@@Z
 * Callers:
 *     CddEngCombineRgn
 *     RGNCOREOBJ::iCombine_RGNCOREOBJ__RGNCOREOBJ::iCombine_::_2_::_lambda_1___
 * Callees:
 *     ?bIsResizeRequiredBeforeCopyingRegion@RGNCOREOBJ@@QEBA_NAEBV1@PEAK@Z
 *     ?get_pScan@REGION_CORE@@IEAAPEAVSCAN@@XZ
 *     ?RegionCore_bCopy@Win32kRS@@YA_NPEAVREGION_CORE@@PEBV2@@Z
 *     ?set_sizeScanAlloc@REGION_CORE@@IEAAXK@Z
 *     ?vCopy@RGNCOREOBJ@@QEBAXAEBV1@@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 */

bool __fastcall RGNCOREOBJ::bCopy(REGION_CORE **this, REGION_CORE **a2, const struct REGION_CORE *a3)
{
  __int64 v5; // rax
  struct REGION_CORE *v6; // rdx
  __int64 v7; // rsi
  char *pScan; // rax
  unsigned int v9; // edx
  unsigned int v11; // [rsp+40h] [rbp+18h] BYREF

  if ( !qword_1402ADA58 )
  {
    v11 = 0;
    if ( RGNCOREOBJ::bIsResizeRequiredBeforeCopyingRegion(this, a2, &v11) )
    {
      v5 = Win32AllocPoolZInitImpl(256LL, v11, 1852011335LL);
      v7 = v5;
      if ( !v5 )
      {
        return v5;
      }
      pScan = (char *)REGION_CORE::get_pScan(*this, v6);
      GreDeleteFastMutex(pScan);
      v9 = v11;
      *(_QWORD *)*this = v7;
      REGION_CORE::set_sizeScanAlloc(*this, v9);
    }
    RGNCOREOBJ::vCopy(this, a2);
    LOBYTE(v5) = 1;
    return v5;
  }
  LOBYTE(v5) = Win32kRS::RegionCore_bCopy(*this, *a2, a3);
  return v5;
}
