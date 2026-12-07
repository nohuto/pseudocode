/*
 * XREFs of ?get_pscnTail@REGION_CORE@@IEAAPEAVSCAN@@XZ
 * Callers:
 *     ?bFindFirstScan@XCLIPOBJ@@IEAAHXZ
 *     ?cEnumStart@XCLIPOBJ@@QEAAKHKKK@Z
 * Callees:
 *     ??$IsBaseRustExportsEnabled@$00@@YA_NXZ
 *     ?RegionCore_get_pscnTail_mut@Win32kRS@@YAPEAVSCAN@@PEAVREGION_CORE@@@Z
 */

struct SCAN *__fastcall REGION_CORE::get_pscnTail(REGION_CORE *this)
{
  struct REGION_CORE *v2; // rdx

  if ( IsBaseRustExportsEnabled<1>() )
  {
    return Win32kRS::RegionCore_get_pscnTail_mut(this, v2);
  }
  else
  {
    return (struct SCAN *)(*(_QWORD *)this + *((_QWORD *)this + 2));
  }
}
