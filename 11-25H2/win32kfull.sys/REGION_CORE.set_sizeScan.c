/*
 * XREFs of ?set_sizeScan@REGION_CORE@@IEAAXK@Z
 * Callers:
 *     ?bSubtract@RGNOBJAPI@@QEAAHPEAU_RECTL@@0H@Z
 *     ?bSubtractComplex@RGNOBJ@@QEAAHPEAU_RECTL@@0H@Z
 * Callees:
 *     ??$IsBaseRustExportsEnabled@$00@@YA_NXZ
 *     ?RegionCore_set_sizeScan@Win32kRS@@YAXPEAVREGION_CORE@@K@Z
 */

void __fastcall REGION_CORE::set_sizeScan(REGION_CORE *this, struct REGION_CORE *a2)
{
  unsigned __int64 v2; // rdi
  unsigned __int64 v4; // rcx

  v2 = (unsigned int)a2;
  if ( IsBaseRustExportsEnabled<1>() )
  {
    Win32kRS::RegionCore_set_sizeScan(this, (struct REGION_CORE *)(unsigned int)v2);
  }
  else
  {
    v4 = *((_QWORD *)this + 1);
    *((_QWORD *)this + 2) = v2;
    if ( v4 < v2 )
    {
      *((_QWORD *)this + 2) = v4;
      RgnCaptureLiveMemoryDumpOnInvalidSizedScan();
    }
  }
}
