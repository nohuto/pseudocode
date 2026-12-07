/*
 * XREFs of ??0RGNCOREMEMOBJ@@QEAA@XZ
 * Callers:
 *     ?AddRect@CRegion@@UEAAJAEBUtagRECT@@@Z
 *     ?Combine@CRegion@@UEAAJAEBUIRegion@@W4CombineMode@2@@Z
 *     CddEngCreateRectRgn
 * Callees:
 *     ?AllocateRegionCore@RGNCOREMEMOBJ@@SAPEAVREGION_CORE@@K@Z
 *     ?RegionCore_get_pScan_mut@Win32kRS@@YAPEAVSCAN@@PEAVREGION_CORE@@@Z
 *     ?RegionCore_set_to_null_scan@Win32kRS@@YAXPEAVREGION_CORE@@@Z
 *     ?RustOnZeroSizedScanCallback@@YAXXZ
 */

RGNCOREMEMOBJ *__fastcall RGNCOREMEMOBJ::RGNCOREMEMOBJ(RGNCOREMEMOBJ *this, __int64 a2)
{
  struct REGION_CORE *RegionCore; // rax
  struct REGION_CORE *v4; // rdx
  struct REGION_CORE *v5; // rbx
  _QWORD *v6; // rax
  unsigned __int64 v7; // rcx
  struct SCAN *pScan_mut; // rax

  RegionCore = RGNCOREMEMOBJ::AllocateRegionCore((__int64)this, a2);
  *(_QWORD *)this = RegionCore;
  v5 = RegionCore;
  if ( RegionCore )
  {
    v6 = qword_1402ADA58;
    if ( qword_1402ADA58 )
    {
      Win32kRS::RegionCore_set_to_null_scan(v5, v4);
    }
    else
    {
      v7 = *((_QWORD *)v5 + 1);
      *((_QWORD *)v5 + 2) = 16LL;
      if ( v7 < 0x10 )
      {
        *((_QWORD *)v5 + 2) = v7;
        RustOnZeroSizedScanCallback();
        v6 = qword_1402ADA58;
      }
      *((_DWORD *)v5 + 6) = 1;
      *(_OWORD *)((char *)v5 + 28) = 0LL;
      if ( v6 )
      {
        pScan_mut = Win32kRS::RegionCore_get_pScan_mut(v5, v4);
      }
      else
      {
        pScan_mut = *(struct SCAN **)v5;
      }
      *(_DWORD *)pScan_mut = 0;
      *((_DWORD *)pScan_mut + 3) = 0;
      *((_DWORD *)pScan_mut + 1) = 0x80000000;
      *((_DWORD *)pScan_mut + 2) = 0x7FFFFFFF;
    }
  }
  return this;
}
