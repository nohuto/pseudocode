/*
 * XREFs of ?bExpand@RGNCOREOBJ@@QEAA_NK@Z
 * Callers:
 *     ?bUpload@RGNCOREOBJ@@QEAAHPEBJK@Z
 *     ?UploadForFloodFill@RGNCOREOBJ@@QEAAJPEBJKPEAJK@Z
 *     RGNCOREOBJ::bMerge__RGNCOREOBJ::bMerge_::_2_::_lambda_1___
 * Callees:
 *     ?get_pScan@REGION_CORE@@IEAAPEAVSCAN@@XZ
 *     ?get_sizeScan@REGION_CORE@@IEBAKXZ
 *     ?get_sizeScanAlloc@REGION_CORE@@IEBAKXZ
 *     ?RustOnZeroSizedScanCallback@@YAXXZ
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     memmove
 */

bool __fastcall RGNCOREOBJ::bExpand(REGION_CORE **this, unsigned int a2)
{
  unsigned __int64 v3; // rbx
  unsigned int sizeScanAlloc; // ebp
  unsigned int sizeScan; // r15d
  __int64 v6; // rax
  struct REGION_CORE *v7; // rdx
  void *v8; // r14
  struct SCAN *pScan; // rax
  struct REGION_CORE *v10; // rdx
  char *v11; // rax
  bool v12; // zf
  REGION_CORE *v13; // rax

  v3 = a2;
  sizeScanAlloc = REGION_CORE::get_sizeScanAlloc(*this);
  if ( (unsigned int)v3 <= sizeScanAlloc )
  {
LABEL_8:
    LOBYTE(v6) = 1;
    return v6;
  }
  sizeScan = REGION_CORE::get_sizeScan(*this);
  v6 = Win32AllocPoolZInitImpl(256LL, (unsigned int)v3, 1852011335LL);
  v8 = (void *)v6;
  if ( v6 )
  {
    if ( sizeScanAlloc < sizeScan )
    {
      sizeScan = sizeScanAlloc;
    }
    pScan = REGION_CORE::get_pScan(*this, v7);
    memmove(v8, pScan, sizeScan);
    v11 = (char *)REGION_CORE::get_pScan(*this, v10);
    GreDeleteFastMutex(v11);
    v12 = qword_1402ADA58 == 0LL;
    *(_QWORD *)*this = v8;
    v13 = *this;
    if ( v12 )
    {
      *((_QWORD *)v13 + 1) = v3;
      if ( v3 < *((_QWORD *)v13 + 2) )
      {
        *((_QWORD *)v13 + 2) = v3;
        RustOnZeroSizedScanCallback();
      }
    }
    goto LABEL_8;
  }
  return v6;
}
