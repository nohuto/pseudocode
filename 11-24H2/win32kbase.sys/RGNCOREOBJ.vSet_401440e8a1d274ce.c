/*
 * XREFs of ?vSet@RGNCOREOBJ@@QEAAXXZ
 * Callers:
 *     ?bUpload@RGNCOREOBJ@@QEAAHPEBJK@Z
 *     RGNCOREOBJ::iCombine_RGNCOREOBJ__RGNCOREOBJ::iCombine_::_2_::_lambda_1___
 * Callees:
 *     ?RegionCore_get_pScan_mut@Win32kRS@@YAPEAVSCAN@@PEAVREGION_CORE@@@Z
 *     ?RegionCore_set_to_null_scan@Win32kRS@@YAXPEAVREGION_CORE@@@Z
 *     ?RustOnZeroSizedScanCallback@@YAXXZ
 */

void __fastcall RGNCOREOBJ::vSet(Win32kRS **this, struct REGION_CORE *a2)
{
  _QWORD *v2; // rax
  Win32kRS *v3; // rbx
  unsigned __int64 v4; // rcx
  struct SCAN *pScan_mut; // rax

  v2 = qword_1402ADA58;
  v3 = *this;
  if ( qword_1402ADA58 )
  {
    Win32kRS::RegionCore_set_to_null_scan(*this, a2);
  }
  else
  {
    v4 = *((_QWORD *)v3 + 1);
    *((_QWORD *)v3 + 2) = 16LL;
    if ( v4 < 0x10 )
    {
      *((_QWORD *)v3 + 2) = v4;
      RustOnZeroSizedScanCallback();
      v2 = qword_1402ADA58;
    }
    *((_DWORD *)v3 + 6) = 1;
    *(_OWORD *)((char *)v3 + 28) = 0LL;
    if ( v2 )
    {
      pScan_mut = Win32kRS::RegionCore_get_pScan_mut(v3, a2);
    }
    else
    {
      pScan_mut = *(struct SCAN **)v3;
    }
    *((_DWORD *)pScan_mut + 1) = 0x80000000;
    *(_DWORD *)pScan_mut = 0;
    *((_QWORD *)pScan_mut + 1) = 0x7FFFFFFFLL;
  }
}
