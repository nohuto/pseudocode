/*
 * XREFs of ?set_sizeScan@REGION_CORE@@IEAAXK@Z
 * Callers:
 *     ?AllocateRegion@RGNMEMOBJ@@SAPEAVREGION@@AEBVRustAutoHotpatchLockSH@@K@Z
 *     ?bAddNullScan@RGNMEMOBJ@@AEAAHJJ@Z
 *     ?bAddScans@RGNMEMOBJ@@AEAAHJPEAVEDGE@@K@Z
 *     ?bFastFill@RGNMEMOBJ@@AEAAHAEAVEPATHOBJ@@JPEAU_POINTFIX@@@Z
 *     ?bUpload@RGNCOREOBJ@@QEAAHPEBJK@Z
 *     ?UploadForFloodFill@RGNCOREOBJ@@QEAAJPEBJKPEAJK@Z
 *     ?vCreate@RGNMEMOBJ@@QEAAXAEAVEPATHOBJ@@KPEAU_RECTL@@@Z
 * Callees:
 *     ?RegionCore_set_sizeScan@Win32kRS@@YAXPEAVREGION_CORE@@K@Z
 *     ?RustOnZeroSizedScanCallback@@YAXXZ
 */

void __fastcall REGION_CORE::set_sizeScan(REGION_CORE *this, struct REGION_CORE *a2)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v3; // rdx

  if ( qword_1402ADA58 )
  {
    Win32kRS::RegionCore_set_sizeScan(this, a2);
  }
  else
  {
    v2 = (unsigned int)a2;
    v3 = *((_QWORD *)this + 1);
    *((_QWORD *)this + 2) = v2;
    if ( v3 < v2 )
    {
      *((_QWORD *)this + 2) = v3;
      RustOnZeroSizedScanCallback();
    }
  }
}
